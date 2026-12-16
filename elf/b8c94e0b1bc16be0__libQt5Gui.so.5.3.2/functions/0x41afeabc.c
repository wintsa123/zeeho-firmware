// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap，读写参数对象字段，返回处理结果。
// 名称：FUN_41afeabc
// 地址：0x41afeabc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41afeabc(QPixmap *param_1)

{
  QPixmap::QPixmap(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  param_1[0x1c] = (QPixmap)0x0;
  return param_1;
}
