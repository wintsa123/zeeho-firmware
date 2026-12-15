// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::QFileInfo、QIcon::QIcon、FUN_41948180，读写参数对象字段，返回处理结果。
// 名称：FUN_41948200
// 地址：0x41948200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41948200(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 1),(QFileInfo *)(param_2 + 1));
  QIcon::QIcon((QIcon *)(param_1 + 2),(QIcon *)(param_2 + 2));
  FUN_41948180(param_1 + 3,param_2 + 3);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  return param_1;
}
