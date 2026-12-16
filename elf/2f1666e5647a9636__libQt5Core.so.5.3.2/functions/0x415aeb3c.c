// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::Connection::~Connection、operator_delete，根据条件分支处理。
// 名称：FUN_415aeb3c
// 地址：0x415aeb3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aeb3c(Connection *param_1)

{
  if (param_1 == (Connection *)0x0) {
    return;
  }
  QObjectPrivate::Connection::~Connection(param_1);
  operator_delete(param_1);
  return;
}
