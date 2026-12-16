// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_0002446a、operator_new、QVariant::QVariant、QDBusMessage::createReply，根据条件分支处理，返回处理结果。
// 名称：FUN_00034738
// 地址：0x34738
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_00034738(QDBusMessage *param_1,QList *param_2,QVariant *param_3)

{
  undefined4 *puVar1;
  QVariant *this;
  undefined4 *local_24;
  QVariant *pQStack_20;

  local_24 = &QListData::shared_null;
  pQStack_20 = param_3;
  if (QListData::shared_null < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_0002446a(&local_24,0x7fffffff,1,QListData::shared_null,param_1);
  }
  this = operator_new(0x10);
  QVariant::QVariant(this,param_3);
  *puVar1 = this;
  QDBusMessage::createReply(param_1,param_2);
  FUN_000242b0(&local_24);
  return param_1;
}
