// 功能：内部函数：设置、写入或发送数据；调用 FUN_41ad6ab4、QListData::dispose，根据条件分支处理，返回处理结果。
// 名称：FUN_41add18c
// 地址：0x41add18c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41add18c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  return param_1;
}
