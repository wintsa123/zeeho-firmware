// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfMethod，操作全局量 DAT_00058fd8、PTR_staticMetaObject_00057b60，根据条件分支处理，返回处理结果。
// 名称：FUN_00032a50
// 地址：0x32a50
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00032a50(void)

{
  if (DAT_00058fd8 == -1) {
    DAT_00058fd8 = QMetaObject::indexOfMethod((char *)&PTR_staticMetaObject_00057b60);
  }
  return DAT_00058fd8;
}
