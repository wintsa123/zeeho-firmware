// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157c540、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2fileChanged(QString,bool)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415720a0
// 地址：0x415720a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415720a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  Connection aCStack_1c [8];

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_4157c540(uVar2);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 != 0) {
    QObject::connect((QObject *)aCStack_1c,iVar1,"2fileChanged(QString,bool)",uVar2,
                     "1_q_fileChanged(QString,bool)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect((QObject *)aCStack_1c,*(undefined4 *)(param_1 + 0x40),
                     "2directoryChanged(QString,bool)",uVar2,"1_q_directoryChanged(QString,bool)",0)
    ;
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  return;
}
