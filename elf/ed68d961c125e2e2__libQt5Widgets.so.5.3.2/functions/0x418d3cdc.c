// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::connect、QMetaObject::Connection::~Connection、FUN_418d4800、FUN_418d3a5c，使用字符串 "2clicked()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d3cdc
// 地址：0x418d3cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d3cdc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_2c [2];
  Connection aCStack_24 [8];

  uVar1 = *(undefined4 *)(param_1 + 4);
  local_2c[0] = param_2;
  QObject::connect(aCStack_24,param_2,"2clicked()",uVar1,"1_q_handleButtonClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  QObject::connect(aCStack_24,local_2c[0],"2destroyed()",uVar1,"1_q_handleButtonDestroyed()",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  FUN_418d4800(param_1 + (param_3 + 0x40) * 4,local_2c);
  if (param_4 != 0) {
    FUN_418d3a5c(param_1);
  }
  return;
}
