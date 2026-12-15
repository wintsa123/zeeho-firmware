// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaRecorderControl::QMediaRecorderControl、QMetaObject::cast、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2positionChanged(qint64)"，并访问全局量 PTR_LAB_00016cfe_1_00028c6c，读写参数对象字段。
// 名称：FUN_000155e8
// 地址：0x155e8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaRecorderControl * FUN_000155e8(QMediaRecorderControl *param_1,QObject *param_2)

{
  undefined4 uVar1;
  Connection aCStack_14 [4];

  QMediaRecorderControl::QMediaRecorderControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016cfe_1_00028c6c;
  uVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00028e18);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  QObject::connect(aCStack_14,uVar1,"2positionChanged(qint64)",param_1,"2durationChanged(qint64)",0)
  ;
  QMetaObject::Connection::~Connection(aCStack_14);
  QObject::connect(aCStack_14,*(undefined4 *)(param_1 + 0xc),"2stateChanged(QMediaRecorder::State)",
                   param_1,"2stateChanged(QMediaRecorder::State)",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  QObject::connect(aCStack_14,*(undefined4 *)(param_1 + 0xc),
                   "2statusChanged(QMediaRecorder::Status)",param_1,
                   "2statusChanged(QMediaRecorder::Status)",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  QObject::connect(aCStack_14,*(undefined4 *)(param_1 + 0xc),"2actualLocationChanged(QUrl)",param_1,
                   "2actualLocationChanged(QUrl)",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  QObject::connect(aCStack_14,*(undefined4 *)(param_1 + 0xc),"2error(int,QString)",param_1,
                   "2error(int,QString)",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  return param_1;
}
