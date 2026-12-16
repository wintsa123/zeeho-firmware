// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000204c8、FUN_000d40fe、FUN_000262c0，使用字符串 "TRANSITION-DISABLE %02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d424c
// 地址：0xd424c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d424c(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

  FUN_00020a34(param_1,3,"TRANSITION-DISABLE %02x",param_2);
  iVar2 = *(int *)(param_1 + 0xf4);
  if (iVar2 != 0) {
    bVar1 = false;
    if (((((param_2 & 1) != 0) && (bVar1 = false, (*(uint *)(param_1 + 0x11c) & 0xc00) != 0)) &&
        (bVar1 = false, (*(uint *)(iVar2 + 0x90) & 0xc00) != 0)) &&
       ((*(int *)(iVar2 + 0x244) != 2 || (bVar1 = false, (*(uint *)(iVar2 + 0x88) & 8) != 0)))) {
      FUN_000204c8(2,"WPA3-Personal transition mode disabled based on AP notification");
      FUN_000d40fe(iVar2);
      bVar1 = true;
    }
    if (((((int)(param_2 << 0x1e) < 0) && ((*(uint *)(param_1 + 0x11c) & 0xc00) != 0)) &&
        ((*(int *)(param_1 + 0x9e8) == 3 &&
         (((int)((uint)*(byte *)(param_1 + 0xa32) << 0x1e) < 0 &&
          ((*(uint *)(iVar2 + 0x90) & 0xc00) != 0)))))) &&
       ((*(int *)(iVar2 + 0x3b4) != 1 ||
        ((*(int *)(iVar2 + 0x244) != 2 || (*(int *)(iVar2 + 0x88) << 0x1c < 0)))))) {
      FUN_000204c8(2,"SAE-PK: SAE authentication without PK disabled based on AP notification");
      FUN_000d40fe(iVar2);
      bVar1 = true;
      *(undefined4 *)(iVar2 + 0x3b4) = 1;
    }
    if (((((int)(param_2 << 0x1d) < 0) && ((*(uint *)(param_1 + 0x11c) & 0x13fc0a1) != 0)) &&
        ((*(uint *)(iVar2 + 0x90) & 0xa1) != 0)) &&
       ((*(int *)(iVar2 + 0x244) != 2 || (*(int *)(iVar2 + 0x88) << 0x1c < 0)))) {
      FUN_000d40fe(iVar2);
      bVar1 = true;
    }
    if ((((int)(param_2 << 0x1c) < 0) && (*(int *)(param_1 + 0x11c) == 0x400000)) &&
       ((*(int *)(iVar2 + 0x90) << 9 < 0 && (*(int *)(iVar2 + 0x398) == 0)))) {
      *(undefined4 *)(iVar2 + 0x398) = 1;
    }
    else if (!bVar1) {
      return;
    }
    if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x58) != 0) &&
       (iVar2 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar2 != 0)) {
      FUN_000204c8(2,"Failed to update configuration");
      return;
    }
  }
  return;
}
