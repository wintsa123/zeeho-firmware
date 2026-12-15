// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e500，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e5dc
// 地址：0x1e5dc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e5dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_0001e500(*(undefined4 *)(param_1 + 0x28));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
  uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 8))();
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))(*(int **)(param_1 + 0x2c),iVar1);
  return 1;
}
