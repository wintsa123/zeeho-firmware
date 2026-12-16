// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::disconnect、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2aboutToClose()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155fa60
// 地址：0x4155fa60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fa60(QObject *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;

  iVar1 = param_3;
  uStack_14 = param_4;
  QObject::disconnect(param_1,(char *)0x0,(QObject *)0x0,(char *)0x0);
  if (param_3 != 0) {
    QObject::connect((QObject *)&uStack_14,param_3,"2aboutToClose()",param_1,"1flushStream()",0,
                     iVar1);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
