// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：get
// 地址：0x415ca058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransitionPrivate::get(QEventTransition*) */

undefined4 QEventTransitionPrivate::get(QEventTransition *param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
