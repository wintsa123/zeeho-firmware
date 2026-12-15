// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086b24、FUN_0008651c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00086a38
// 地址：0x86a38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00086a38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = FUN_00086b24();
  if (iVar1 != 0) {
    uVar2 = param_2;
    if (**(char **)(param_1 + 4) != ')' && **(char **)(param_1 + 4) != '|') {
      uVar2 = 0;
    }
    iVar1 = FUN_0008651c(param_1,uVar3,uVar2,*(undefined4 *)(param_1 + 0x1c),param_4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar1 = *(int *)(param_1 + 8);
    while ((iVar1 == 0 && (iVar1 = FUN_00086b24(param_1), iVar1 != 0))) {
      uVar2 = param_2;
      if (**(char **)(param_1 + 4) != ')' && **(char **)(param_1 + 4) != '|') {
        uVar2 = 0;
      }
      iVar1 = FUN_0008651c(param_1,uVar3,uVar2,*(undefined4 *)(param_1 + 0x1c),param_4);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return 0;
}
