// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00032a50、QMetaObject::disconnect。
// 名称：FUN_00032bfc
// 地址：0x32bfc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032bfc(QObject *param_1,QObject *param_2)

{
  int iVar1;

  iVar1 = FUN_00032a50();
  QMetaObject::disconnect(param_2,-1,param_1,iVar1);
  return;
}
