// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a96a8、FUN_415a9c06、FUN_415a99ba，读写参数对象字段。
// 名称：FUN_415a971a
// 地址：0x415a971a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a971a(int param_1,QString *param_2,QVariant *param_3)

{
  undefined1 *local_30 [2];
  undefined4 local_28 [2];
  undefined4 local_20;

  FUN_415a96a8();
  local_30[0] = QArrayData::shared_null;
  local_20 = 0x80000000;
  local_28[0] = 0;
  QString::operator=((QString *)local_30,param_2);
  QVariant::operator=((QVariant *)local_28,param_3);
  FUN_415a9c06(param_1 + 0x40,local_30);
  FUN_415a99ba(local_30);
  return;
}
