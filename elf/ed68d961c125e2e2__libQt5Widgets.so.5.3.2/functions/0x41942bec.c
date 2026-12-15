// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，返回处理结果。
// 名称：FUN_41942bec
// 地址：0x41942bec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41942bec(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,0x1c,4);
  }
  return param_1;
}
