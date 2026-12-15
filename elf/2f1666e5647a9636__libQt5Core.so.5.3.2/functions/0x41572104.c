// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41572e78、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2fileChanged(QString,bool)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41572104
// 地址：0x41572104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572104(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  Connection aCStack_1c [8];

  if (*(int *)(param_1 + 0x44) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    pvVar1 = operator_new(0x28);
    FUN_41572e78(pvVar1,uVar2);
    *(void **)(param_1 + 0x44) = pvVar1;
    QObject::connect((QObject *)aCStack_1c,pvVar1,"2fileChanged(QString,bool)",uVar2,
                     "1_q_fileChanged(QString,bool)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect((QObject *)aCStack_1c,*(undefined4 *)(param_1 + 0x44),
                     "2directoryChanged(QString,bool)",uVar2,"1_q_directoryChanged(QString,bool)",0)
    ;
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  return;
}
