// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_000204c8、FUN_000d6b9e、FUN_00024f92、FUN_000256e6，使用字符串 "bgscan simple: Request a background scan"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5c68
// 地址：0xc5c68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5c68(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [120];
  undefined4 local_60;
  undefined4 local_54;

  uVar2 = *param_1;
  memset(auStack_d8,0,200);
  local_60 = 1;
  iVar1 = param_1[1];
  local_e0 = *(undefined4 *)(iVar1 + 0x10);
  local_dc = *(undefined4 *)(iVar1 + 0x14);
  local_54 = *(undefined4 *)(iVar1 + 0x298);
  FUN_000204c8(2,"bgscan simple: Request a background scan");
  iVar1 = FUN_000d6b9e(uVar2,&local_e0);
  if (iVar1 == 0) {
    iVar1 = param_1[4];
    if (param_1[2] == param_1[6]) {
      param_1[4] = iVar1 + 1;
      if ((int)param_1[5] <= iVar1 + 1) {
        param_1[2] = param_1[7];
        FUN_000204c8(2,"bgscan simple: Backing off to long scan interval");
      }
    }
    else if (0 < iVar1) {
      param_1[4] = iVar1 + -1;
    }
    FUN_00024f92(param_1 + 8);
  }
  else {
    FUN_000204c8(2,"bgscan simple: Failed to trigger scan");
    FUN_000256e6(param_1[2],0,0xc5c69,param_1,0);
  }
  return;
}
