// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x414dca3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnhandledException::clone() const */

void QUnhandledException::clone(void)

{
  undefined4 *puVar1;

  puVar1 = operator_new(4);
  *puVar1 = &PTR_FUN_414dcb9c_1_41786a2c;
  return;
}
