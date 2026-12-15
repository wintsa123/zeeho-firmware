// 功能：实现 cfg80211_inform_bss_frame_data：处理相关业务逻辑；调用 memset、warn_slowpath_null、FUN_000162e8、__kmalloc、memcpy，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB_00016c86，根据条件分支处理。
// 名称：cfg80211_inform_bss_frame_data
// 地址：0x16b64
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_inform_bss_frame_data
              (int param_1,int *param_2,ushort *param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  undefined1 auStack_90 [32];
  int local_70;
  int iStack_6c;
  int local_58;
  int iStack_54;
  int local_50;
  undefined2 local_4c;
  int *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_30;
  ushort local_2c;
  ushort local_2a;
  undefined4 local_28;
  ushort local_24;

  memset(auStack_90,0,0x70);
  if (param_3 == (ushort *)0x0) {
    warn_slowpath_null("net/wireless/scan.c",0x485);
    return 0;
  }
  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x488);
    return 0;
  }
  if ((*(int *)(param_1 + 0x3c) == 2) && (100 < (uint)param_2[2])) {
    warn_slowpath_null("net/wireless/scan.c",0x48b);
    return 0;
  }
  if (param_4 < 0x24) {
    warn_slowpath_null("net/wireless/scan.c",0x48f);
    return 0;
  }
  __n = param_4 - 0x24;
  piVar2 = (int *)FUN_000162e8(param_1,param_3 + 0x12,__n,*param_2,param_2[1]);
  if ((piVar2 == (int *)0x0) ||
     (local_40 = (undefined4 *)__kmalloc(param_4 - 0xc,param_5 | 0x8000),
     local_40 == (undefined4 *)0x0)) {
    return 0;
  }
  local_40[4] = __n;
  uVar1 = *param_3;
  uVar3 = *(undefined4 *)(param_3 + 0xe);
  *local_40 = *(undefined4 *)(param_3 + 0xc);
  local_40[1] = uVar3;
  *(bool *)(local_40 + 5) = (uVar1 & 0xfc) == 0x80;
  memcpy((void *)((int)local_40 + 0x15),param_3 + 0x12,__n);
  if ((uVar1 & 0xfc) == 0x50) {
    local_38 = local_40;
  }
  else {
    local_3c = local_40;
  }
  local_2a = param_3[0x11];
  local_28 = *(undefined4 *)(param_3 + 8);
  local_30 = param_2[2];
  local_24 = param_3[10];
  local_50 = param_2[8];
  local_2c = param_3[0x10];
  local_44 = param_2[1];
  local_70 = param_2[4];
  iStack_6c = param_2[5];
  local_4c = (undefined2)param_2[9];
  local_58 = param_2[6];
  iStack_54 = param_2[7];
  iVar4 = (uint)*(ushort *)(*param_2 + 4) - (uint)*(ushort *)(piVar2 + 1);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  local_48 = piVar2;
  iVar4 = FUN_0001652c(param_1 + -0x140,auStack_90,iVar4 <= (int)(uint)*(byte *)(param_1 + 0x243));
  if (iVar4 == 0) {
    return 0;
  }
  if (*piVar2 == 2) {
    if (1 < (*(ushort *)(iVar4 + 0x66) & 3) - 2) goto LAB_00016c86;
  }
  else if (-1 < (int)((uint)*(ushort *)(iVar4 + 0x66) << 0x1f)) goto LAB_00016c86;
  regulatory_hint_found_beacon(param_1,piVar2,param_5);
LAB_00016c86:
  return iVar4 + 0x48;
}
