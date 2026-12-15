// 功能：QObject：设置 Parent。
// 名称：setParent
// 地址：0x415adb2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::setParent(QObject*) */

void QObject::setParent(QObject *param_1)

{
  QObject *in_r1;

  QObjectPrivate::setParent_helper(*(QObjectPrivate **)(param_1 + 4),in_r1);
  return;
}
