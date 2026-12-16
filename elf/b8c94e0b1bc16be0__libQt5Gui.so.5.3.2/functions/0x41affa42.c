// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41affba0、FUN_41ad6ab4、QListData::dispose，操作全局量 DAT_41bfab2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41affa42
// 地址：0x41affa42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41affa42(undefined4 *param_1)

{
  int iVar1;

  FUN_41affba0(param_1 + 2);
  FUN_41affba0(param_1 + 1);
  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  if (DAT_41bfab2c == -1) {
    DAT_41bfab2c = -2;
  }
  return param_1;
}
