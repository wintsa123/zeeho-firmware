// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、memcpy、FUN_0007404c、FUN_00054626、FUN_0005913e，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051064
// 地址：0x51064
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051064(int *param_1,uint param_2,char *param_3,size_t param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_f0 [2];
  char *local_e8;
  size_t local_e4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint *local_5c;
  byte local_4c;

  local_f0[0] = 0;
  local_f0[1] = 0;
  memset(&local_e8,0,0xd0);
  local_68 = 1;
  if ((param_3 == (char *)0x0) || (param_4 == 0)) {
    local_e8 = "DIRECT-";
    local_e4 = 7;
    param_1[0x2f0] = 0;
  }
  else {
    local_e8 = param_3;
    local_e4 = param_4;
    memcpy(param_1 + 0x2e8,param_3,param_4);
    param_1[0x2f0] = param_4;
  }
  iVar3 = param_1[0xce];
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  iVar3 = FUN_0007404c(0,iVar3 + 0x44,iVar3 + 0x10,1,0,0);
  if (iVar3 != 0) {
    if (param_2 == 0) {
      param_2 = FUN_00054626(*(undefined4 *)(*param_1 + 0x60),param_1 + 0x2e4);
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
    }
    if ((int)param_2 < 1) {
      if ((*(int *)(param_1[0x33] + 0x10c) != 0) ||
         (iVar1 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60)), iVar1 == 0)) {
        FUN_000204c8(2,"P2P: 6 GHz disabled - update the scan frequency list");
        FUN_000d570a(param_1,1,&local_e8,0);
        FUN_000d570a(param_1,2,&local_e8,0);
      }
    }
    else {
      local_5c = local_f0;
      local_f0[0] = param_2;
    }
    iVar1 = FUN_00054160(*(undefined4 *)(*param_1 + 0x60));
    iVar1 = FUN_00020e90(iVar1 + *(int *)(iVar3 + 4));
    if (iVar1 != 0) {
      FUN_00049b58(iVar1,iVar3);
      FUN_00020f40(iVar3);
      uVar2 = FUN_000ca80e(param_1,local_f0);
      FUN_000540b4(*(undefined4 *)(*param_1 + 0x60),iVar1,0,uVar2);
      local_4c = local_4c | 1;
      local_64 = *(undefined4 *)(iVar1 + 8);
      local_60 = *(undefined4 *)(iVar1 + 4);
      if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1a) < 0) {
        FUN_000204c8(2,"Request driver to clear scan cache due to local BSS flush");
        local_4c = local_4c | 2;
      }
      if (*(code **)(param_1[0x6a] + 0x7c) == (code *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = (**(code **)(param_1[0x6a] + 0x7c))(param_1[0x4a],&local_e8);
      }
      if (local_5c != local_f0) {
        free(local_5c);
      }
      if (iVar3 == 0) {
        FUN_00024f92(param_1 + 0x8c);
        param_1[0x5c] = 0x50a61;
        *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) & 0xd7 | 8;
      }
      FUN_00020f40(iVar1);
      if (iVar3 == 0) {
        return;
      }
      FUN_000204c8(2,"P2P: Failed to start scan for join - try again later");
      FUN_000257a0(0x51de5,param_1,0);
      FUN_000256e6(1,0,0x51de5,param_1,0);
      FUN_00051ab8(param_1);
      return;
    }
    FUN_00020f40(iVar3);
  }
  FUN_00050a60(param_1,0);
  return;
}
