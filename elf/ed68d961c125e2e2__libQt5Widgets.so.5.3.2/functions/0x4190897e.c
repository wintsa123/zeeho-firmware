// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::sender、QMetaObject::cast、QPropertyAnimation::targetObject、FUN_41908930。
// 名称：FUN_4190897e
// 地址：0x4190897e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190897e(undefined4 param_1)

{
  undefined4 uVar1;

  QObject::sender();
  QMetaObject::cast((QObject *)&QPropertyAnimation::staticMetaObject);
  uVar1 = QPropertyAnimation::targetObject();
  FUN_41908930(param_1,uVar1);
  return;
}
