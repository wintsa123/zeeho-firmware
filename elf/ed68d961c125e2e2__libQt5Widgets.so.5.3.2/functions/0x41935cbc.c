// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历。
// 名称：FUN_41935cbc
// 地址：0x41935cbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935cbc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  while (puVar2 = param_1, puVar2 != param_2) {
    iVar1 = FUN_4186e0b6(*puVar2);
    param_1 = puVar2 + 1;
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*puVar2,4,4);
    }
  }
  return;
}
