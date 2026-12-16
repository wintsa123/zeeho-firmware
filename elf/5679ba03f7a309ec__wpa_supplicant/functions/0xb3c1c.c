// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020f5e、FUN_00020e90、FUN_000b0c14、FUN_00020f7a、FUN_000208a8，使用字符串 "DH: private value"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b3c1c
// 地址：0xb3c1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b3c1c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;

  if (param_1 != 0) {
    piVar5 = param_2;
    FUN_00020f5e(*param_2);
    iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 0x10));
    *param_2 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 0x10));
      if (iVar1 == 0) {
        FUN_00020f5e(*param_2);
      }
      else {
        iVar2 = FUN_000b0c14(**(undefined1 **)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*param_2 + 8),
                             *(undefined4 *)(iVar1 + 8),piVar5);
        if (-1 < iVar2) {
          FUN_00020f7a(*param_2,*(undefined4 *)(param_1 + 0x10));
          FUN_00020f7a(iVar1,*(undefined4 *)(param_1 + 0x10));
          iVar2 = *param_2;
          if (iVar2 == 0) {
            uVar3 = 0;
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(iVar2 + 4);
            uVar3 = *(undefined4 *)(iVar2 + 8);
          }
          FUN_000208a8(2,"DH: private value",uVar3,uVar4);
          FUN_00020888(2,"DH: public value",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
          return iVar1;
        }
        FUN_00020f5e(iVar1);
        FUN_000204c8(3,"DH: crypto_dh_init failed");
        FUN_00020f5e(*param_2);
      }
      *param_2 = 0;
      return 0;
    }
  }
  return 0;
}
