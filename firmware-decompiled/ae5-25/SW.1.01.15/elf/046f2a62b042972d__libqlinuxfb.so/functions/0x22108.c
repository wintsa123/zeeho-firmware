// 功能：功能未能确认；可见对 QEventDispatcherUNIX::QEventDispatcherUNIX 的调用。
// 名称：FUN_00022108
// 地址：0x22108
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00022108(QEventDispatcherUNIX *param_1,QObject *param_2)

{
  QEventDispatcherUNIX::QEventDispatcherUNIX(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_000221aa_1_00033e6c;
  return param_1;
}
