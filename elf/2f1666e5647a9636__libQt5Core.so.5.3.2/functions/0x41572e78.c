// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QTimer::QTimer、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2timeout()"，并访问全局量 PTR_LAB_415da4f4_1_41788ad8，读写参数对象字段。
// 名称：FUN_41572e78
// 地址：0x41572e78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41572e78(QObject *param_1,QObject *param_2)

{
  Connection aCStack_1c [8];

  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_415da4f4_1_41788ad8;
  *(undefined1 **)(param_1 + 8) = QHashData::shared_null;
  *(undefined1 **)(param_1 + 0xc) = QHashData::shared_null;
  QTimer::QTimer((QTimer *)(param_1 + 0x10),param_1);
  QObject::connect((QObject *)aCStack_1c,(QTimer *)(param_1 + 0x10),"2timeout()",param_1,
                   "1timeout()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return param_1;
}
