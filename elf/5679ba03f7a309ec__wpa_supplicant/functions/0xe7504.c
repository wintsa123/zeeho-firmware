// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、nla_get_u32、FUN_000dc78e、FUN_000dc63c、memset，使用字符串 "started"，并访问全局量 LAB_000e7670，按多分支选择处理路径。
// 名称：FUN_000e7504
// 地址：0xe7504
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e7504(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 local_d0;
  int iStack_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;

  pcVar4 = "";
  if (param_8 == 0) {
    pcVar4 = " started";
  }
  FUN_000204c8(2,"nl80211: Channel switch%s event",pcVar4);
  if (param_3 == 0) {
    return;
  }
  uVar1 = nla_get_u32(param_2);
  iVar2 = FUN_000dc78e(param_1,uVar1);
  if (iVar2 == 0) {
    FUN_000204c8(4,"nl80211: Unknown ifindex (%d) for channel switch, ignoring",uVar1);
    return;
  }
  if (param_4 == 0) {
    if ((param_5 == 0) || (param_6 == 0)) {
      FUN_000204c8(4,
                   "nl80211: Unknown secondary channel information - following channel definition calculations may fail"
                  );
      goto LAB_000e7670;
    }
    uVar1 = nla_get_u32(param_5);
    iVar6 = nla_get_u32(param_3);
    iVar5 = nla_get_u32(param_6);
    if (param_7 != 0) {
      nla_get_u32(param_7);
    }
    uVar1 = FUN_000dc63c(uVar1);
    switch(uVar1) {
    case 0:
    case 1:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      iVar6 = 0;
      goto LAB_000e7642;
    case 2:
      iVar5 = iVar5 + -10;
      break;
    case 3:
    case 4:
      iVar5 = iVar5 + -0x1e;
      break;
    case 5:
      iVar5 = iVar5 + -0x46;
      break;
    default:
      iVar5 = 0;
    }
    uVar3 = iVar6 - iVar5;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (((ulonglong)uVar3 * 0xcccccccd & 0x1000000000) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = -1;
    }
LAB_000e7642:
    FUN_000204c8(2,"nl80211: Calculated channel offset: %d",iVar6);
  }
  else {
    uVar3 = nla_get_u32(param_4);
    FUN_000204c8(2,"nl80211: Channel type: %d",uVar3);
    if (uVar3 < 4) {
      iVar5 = (int)(char)(&DAT_0015ebf8)[uVar3];
      iVar6 = (int)(char)(&DAT_0015ebfc)[uVar3];
      goto LAB_000e757c;
    }
LAB_000e7670:
    iVar6 = 0;
  }
  iVar5 = 1;
LAB_000e757c:
  memset(&local_d0,0,0xa8);
  local_d0 = nla_get_u32(param_3);
  iStack_cc = iVar5;
  local_c8 = iVar6;
  if (param_5 != 0) {
    nla_get_u32(param_5);
    local_c4 = FUN_000dc63c();
  }
  if (param_6 != 0) {
    local_c0 = nla_get_u32(param_6);
  }
  if (param_7 != 0) {
    local_bc = nla_get_u32(param_7);
  }
  if (param_8 != 0) {
    *(undefined4 *)(iVar2 + 0x44) = local_d0;
  }
  *(undefined4 *)(param_1 + 0x22c) = local_d0;
  FUN_000d2318(*(undefined4 *)(iVar2 + 0x50),0x27 - param_8,&local_d0);
  return;
}
