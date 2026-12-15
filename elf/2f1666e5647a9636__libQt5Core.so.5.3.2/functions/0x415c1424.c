// 功能：QStateMachinePrivate：判断是否为 DescendantOf。
// 名称：isDescendantOf
// 地址：0x415c1424
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isDescendantOf(QAbstractState const*, QAbstractState const*) */

undefined4 QStateMachinePrivate::isDescendantOf(QAbstractState *param_1,QAbstractState *param_2)

{
  do {
    param_1 = (QAbstractState *)QAbstractState::parentState(param_1);
    if (param_1 == (QAbstractState *)0x0) {
      return 0;
    }
  } while (param_1 != param_2);
  return 1;
}
