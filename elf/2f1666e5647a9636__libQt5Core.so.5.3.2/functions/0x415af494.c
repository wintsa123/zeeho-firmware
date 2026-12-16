// 功能：QSignalMapper：设置 Mapping。
// 名称：setMapping
// 地址：0x415af494
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::setMapping(QObject*, QString const&) */

void QSignalMapper::setMapping(QObject *param_1,QString *param_2)

{
  QString *local_14 [2];
  Connection aCStack_c [4];

  local_14[0] = param_2;
  FUN_415afc20(*(int *)(param_1 + 4) + 0x44,local_14);
  QObject::connect((QObject *)aCStack_c,local_14[0],"2destroyed()",param_1,"1_q_senderDestroyed()",0
                  );
  QMetaObject::Connection::~Connection(aCStack_c);
  return;
}
