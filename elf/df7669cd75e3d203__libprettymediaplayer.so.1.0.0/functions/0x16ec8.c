// 功能：构造 QFunnyPlayerControl 对象。
// 名称：QFunnyPlayerControl
// 地址：0x16ec8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::QFunnyPlayerControl(QFunnyPlayerSession*, QObject*) */

QFunnyPlayerControl * __thiscall
QFunnyPlayerControl::QFunnyPlayerControl
          (QFunnyPlayerControl *this,QFunnyPlayerSession *param_1,QObject *param_2)

{
  QTimer *this_00;
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  Connection aCStack_40 [4];
  Connection aCStack_3c [4];
  Connection aCStack_38 [4];
  Connection aCStack_34 [4];
  Connection aCStack_30 [4];
  Connection aCStack_2c [4];
  Connection aCStack_28 [4];
  Connection aCStack_24 [4];
  Connection aCStack_20 [4];
  Connection aCStack_1c [8];

  QMediaPlayerControl::QMediaPlayerControl((QMediaPlayerControl *)this,param_2);
  *(QFunnyPlayerSession **)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR_metaObject_0002bc7c;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  QMediaContent::QMediaContent((QMediaContent *)(this + 0x20));
  QObject::connect(aCStack_50,*(undefined4 *)(this + 0xc),"2positionChanged(qint64)",this,
                   "2positionChanged(qint64)",0);
  QMetaObject::Connection::~Connection(aCStack_50);
  QObject::connect(aCStack_4c,*(undefined4 *)(this + 0xc),"2durationChanged(qint64)",this,
                   "2durationChanged(qint64)",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aCStack_48,*(undefined4 *)(this + 0xc),"2mutedStateChanged(bool)",this,
                   "2mutedChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_48);
  QObject::connect(aCStack_44,*(undefined4 *)(this + 0xc),"2volumeChanged(int)",this,
                   "2volumeChanged(int)",0);
  QMetaObject::Connection::~Connection(aCStack_44);
  QObject::connect(aCStack_40,*(undefined4 *)(this + 0xc),"2audioAvailableChanged(bool)",this,
                   "2audioAvailableChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_40);
  QObject::connect(aCStack_3c,*(undefined4 *)(this + 0xc),"2videoAvailableChanged(bool)",this,
                   "2videoAvailableChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  QObject::connect(aCStack_38,*(undefined4 *)(this + 0xc),"2seekableChanged(bool)",this,
                   "2seekableChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_38);
  QObject::connect(aCStack_34,*(undefined4 *)(this + 0xc),"2error(int,QString)",this,
                   "1handleError(int,QString)",0);
  QMetaObject::Connection::~Connection(aCStack_34);
  QObject::connect(aCStack_30,*(undefined4 *)(this + 0xc),"2playbackRateChanged(qreal)",this,
                   "2playbackRateChanged(qreal)",0);
  QMetaObject::Connection::~Connection(aCStack_30);
  QObject::connect(aCStack_2c,*(undefined4 *)(this + 0xc),"2bufferingProgressChanged(int)",this,
                   "1updateBufferProgress(int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_28,*(undefined4 *)(this + 0xc),
                   "2stateChanged(QFunnyPlayerSession::PlayerState)",this,
                   "1updatePlayerState(QFunnyPlayerSession::PlayerState)",0);
  QMetaObject::Connection::~Connection(aCStack_28);
  QObject::connect(aCStack_24,*(undefined4 *)(this + 0xc),
                   "2mediaMessageChanged(QMediaPlayer::MediaMessage,QVariant)",this,
                   "2mediaMessageChanged(QMediaPlayer::MediaMessage,QVariant)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  QObject::connect(aCStack_20,*(undefined4 *)(this + 0xc),"2playbackComplete()",this,
                   "1handlePlayBackDone()",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x24) = this_00;
  QObject::connect(aCStack_1c,this_00,"2timeout()",this,"1timeUpdate()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QTimer::start(*(int *)(this + 0x24));
  return this;
}
