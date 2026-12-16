// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QSocketNotifier::QSocketNotifier、fcntl、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2activated(int)"，并访问全局量 PTR_LAB_415da5cc_1_41788b48，读写参数对象字段。
// 名称：FUN_4157c498
// 地址：0x4157c498
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4157c498(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  Connection aCStack_1c [8];

  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_415da5cc_1_41788b48;
  *(undefined1 **)(param_1 + 0xc) = QHashData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QHashData::shared_null;
  QSocketNotifier::QSocketNotifier((QSocketNotifier *)(param_1 + 0x14),param_2,0,param_1);
  fcntl(*(int *)(param_1 + 8),2,1);
  QObject::connect((QObject *)aCStack_1c,(QSocketNotifier *)(param_1 + 0x14),"2activated(int)",
                   param_1,"1readFromInotify()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return param_1;
}
