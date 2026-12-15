// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000488d8、FUN_00061934，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00048b44
// 地址：0x48b44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00048b44(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = 0;
    iVar3 = *(int *)*param_1;
    while ((iVar3 != 0 &&
           (((uVar4 = FUN_000488d8(iVar3), iVar2 = (int)((ulonglong)uVar4 >> 0x20), (int)uVar4 == 0
             || (*(int *)(*(int *)(iVar3 + 0xf4) + 0x230) != 3)) ||
            (iVar1 = FUN_00061934(*(undefined4 *)(iVar3 + 0xb50)), iVar2 = iVar3, iVar1 == 0))))) {
      iVar3 = *(int *)(iVar3 + 0x18);
    }
  }
  return iVar2;
}
