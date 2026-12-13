// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_0001d186
// 地址：0x1d186
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QChar * FUN_0001d186(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
