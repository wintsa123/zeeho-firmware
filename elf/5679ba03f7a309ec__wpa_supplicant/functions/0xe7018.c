// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000e3500、memset、nla_data、nla_len，使用字符串 "nl80211: Scan results for missing cfg80211 BS…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e7018
// 地址：0xe7018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e7018(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *param0;
  undefined4 local_45c;
  undefined4 local_458;
  int *local_454;
  int aiStack_450 [33];
  int local_3cc;
  int local_3c8;
  undefined4 local_3c4;
  undefined8 local_3c0;
  undefined4 local_3b8;
  undefined2 local_3b4;
  int local_3ac [100];
  char local_21c [500];
  undefined1 auStack_28 [4];

  if ((param_4 == 0) && ((int)((uint)*(byte *)(param_1 + 0x23c) << 0x19) < 0)) {
    *(byte *)(param_1 + 0x23c) = *(byte *)(param_1 + 0x23c) & 0xbf;
    FUN_000204c8(2,"nl80211: Scan results for missing cfg80211 BSS entry");
    FUN_000e3500(param_1);
    return;
  }
  memset(&local_454,0,0xa4);
  local_3c4 = 1;
  local_458 = param_2;
  local_3c8 = param_4;
  if (*(int *)(param_3 + 0xb4) != 0) {
    uVar3 = nla_data();
    local_45c = nla_len(*(undefined4 *)(param_3 + 0xb4));
    while (iVar4 = nla_ok(uVar3,local_45c), iVar6 = local_3cc, iVar4 != 0) {
      iVar4 = nla_data(uVar3);
      iVar6 = iVar6 + 1;
      aiStack_450[iVar6 * 2 + -1] = iVar4;
      iVar4 = nla_len(uVar3);
      aiStack_450[iVar6 * 2] = iVar4;
      uVar2 = FUN_0001fc60(aiStack_450[iVar6 * 2 + -1],iVar4);
      FUN_000204c8(2,"nl80211: Scan probed for SSID \'%s\'",uVar2);
      local_3cc = local_3cc + 1;
      if (local_3cc == 0x10) break;
      uVar3 = nla_next(uVar3,&local_45c);
    }
  }
  if (*(int *)(param_3 + 0xb0) != 0) {
    iVar6 = 0;
    local_21c[0] = '\0';
    uVar3 = nla_data();
    param0 = local_21c;
    local_45c = nla_len(*(undefined4 *)(param_3 + 0xb0));
    while (iVar4 = nla_ok(uVar3,local_45c), iVar4 != 0) {
      iVar4 = nla_get_u32(uVar3);
      local_3ac[iVar6] = iVar4;
      puVar5 = (undefined1 *)snprintf(param0,(size_t)(auStack_28 + -(int)param0)," %d",iVar4);
      if ((-1 < (int)puVar5) && (puVar5 < auStack_28 + -(int)param0)) {
        param0 = param0 + (int)puVar5;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == 99) break;
      uVar3 = nla_next(uVar3,&local_45c);
    }
    local_454 = local_3ac;
    aiStack_450[0] = iVar6;
    FUN_000204c8(2,"nl80211: Scan included frequencies:%s",local_21c);
  }
  local_3c0 = CONCAT44(local_3c0._4_4_,(undefined4)local_3c0);
  if ((*(int *)(param_3 + 0x3a4) != 0) &&
     (local_3c0 = CONCAT44(local_3c0._4_4_,(undefined4)local_3c0), *(int *)(param_3 + 0x3a8) != 0))
  {
    local_3c0 = nla_get_u64();
    puVar1 = (undefined4 *)nla_data(*(undefined4 *)(param_3 + 0x3a8));
    local_3b8 = *puVar1;
    local_3b4 = *(undefined2 *)(puVar1 + 1);
  }
  FUN_000d2318(*(undefined4 *)(param_1 + 0x40),3,&local_458);
  return;
}
