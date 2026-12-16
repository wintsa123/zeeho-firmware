// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QThread::QThread、QMutex::QMutex、QWaitCondition::QWaitCondition、QFileIconProvider::QFileIconProvider、operator_new，使用字符串 "2directoryChanged(QString)"，并访问全局量 PTR_LAB_4199626c_1_41a33120，读写参数对象字段。
// 名称：FUN_41921b7a
// 地址：0x41921b7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_41921b7a(QThread *param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  QFileSystemWatcher *this;
  undefined4 uStack_14;

  uStack_14 = param_4;
  QThread::QThread(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_4199626c_1_41a33120;
  QMutex::QMutex((QMutex *)(param_1 + 8),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(QFileIconProvider **)(param_1 + 0x20) = (QFileIconProvider *)(param_1 + 0x24);
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x14) = &QArrayData::shared_null;
  QFileIconProvider::QFileIconProvider((QFileIconProvider *)(param_1 + 0x24));
  this = operator_new(8);
  QFileSystemWatcher::QFileSystemWatcher(this,(QObject *)param_1);
  *(QFileSystemWatcher **)(param_1 + 0x1c) = this;
  QObject::connect((Connection *)&uStack_14,this,"2directoryChanged(QString)",param_1,
                   "1list(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  QObject::connect((Connection *)&uStack_14,*(undefined4 *)(param_1 + 0x1c),"2fileChanged(QString)",
                   param_1,"1updateFile(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  QThread::start(param_1,2);
  return param_1;
}
