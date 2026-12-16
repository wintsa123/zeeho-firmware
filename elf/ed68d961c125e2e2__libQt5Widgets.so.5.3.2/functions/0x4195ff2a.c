// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_4195ff1a，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195ff2a
// 地址：0x4195ff2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195ff2a(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_4195fee0(param_1 + 0x44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_4195ff1a(param_1 + 0x44,iVar3);
    (**(code **)(**(int **)(*piVar2 + 4) + 0x14))(*(int **)(*piVar2 + 4),param_2);
  }
  return;
}
