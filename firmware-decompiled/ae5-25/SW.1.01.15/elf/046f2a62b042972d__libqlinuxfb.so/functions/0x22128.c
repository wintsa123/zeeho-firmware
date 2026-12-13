// 功能：功能未能确认；可见对 QEventDispatcherUNIX 的调用。
// 名称：FUN_00022128
// 地址：0x22128
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00022128(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000221aa_1_00033e6c;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
