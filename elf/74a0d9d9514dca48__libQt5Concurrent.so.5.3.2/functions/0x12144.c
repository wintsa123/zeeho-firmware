// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000120d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012144
// 地址：0x12144
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00012144(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_000120d4(param_1,*(undefined4 *)(*param_1 + 4));
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(iVar1 + *(int *)(iVar2 + 4) * 8 + iVar2);
    while ((undefined4 *)(iVar2 + iVar1) != puVar3) {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      puVar3 = puVar3 + -2;
    }
  }
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0x100;
  return;
}
