// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cdba8、FUN_4186e0b6、QArrayData::deallocate、FUN_4193515a、FUN_41930ed0，操作全局量 PTR_FUN_41935174_1_41a27efc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41935174
// 地址：0x41935174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41935174(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41935174_1_41a27efc;
  FUN_418cdba8(param_1 + 0xd);
  iVar1 = FUN_4186e0b6(param_1[0xc]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[0xc],1,4);
  }
  FUN_4193515a(param_1 + 0xb);
  iVar1 = FUN_4186e0b6(param_1[10]);
  if (iVar1 == 0) {
    FUN_41930ed0(param_1[10]);
  }
  iVar1 = FUN_4186e0b6(param_1[9]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[9],8,4);
  }
  return param_1;
}
