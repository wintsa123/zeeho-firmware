// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d552c、QObjectPrivate::Connection::~Connection、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ae7d4
// 地址：0x415ae7d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae7d4(Connection *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c(param_1 + 0x1c);
  if (iVar1 == 0) {
    QObjectPrivate::Connection::~Connection(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}
