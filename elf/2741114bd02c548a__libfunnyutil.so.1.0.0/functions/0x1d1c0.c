// 功能：析构 QFunnyPlayerSessionPrivate 对象。
// 名称：~QFunnyPlayerSessionPrivate
// 地址：0x1d1c0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::~QFunnyPlayerSessionPrivate() */

QFunnyPlayerSessionPrivate * __thiscall
QFunnyPlayerSessionPrivate::~QFunnyPlayerSessionPrivate(QFunnyPlayerSessionPrivate *this)

{
  int iVar1;
  QDebug *this_00;
  QDebug aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_1c = "qfunnyplayersession.cpp";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x42;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_18 = "QFunnyPlayerSessionPrivate::~QFunnyPlayerSessionPrivate()";
  local_14 = "default";
  QMessageLogger::debug(local_24,"V/FPSession %s(%d) called","~QFunnyPlayerSessionPrivate");
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x40))();
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 0x10))();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x20))();
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x3b;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "qfunnyplayersession.cpp";
  local_18 = "QFunnyPlayerSessionPrivate::~QFunnyPlayerSessionPrivate()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"stop::");
  QDebug::operator<<(this_00,iVar1);
  QDebug::~QDebug(aQStack_28);
  playback::SPPlayer::destroy(*(SPPlayer **)(this + 0x1c));
  playback::SPMetaData::destroy(*(SPMetaData **)(this + 0x28));
  if (*(void **)(this + 0x44) != (void *)0x0) {
    free(*(void **)(this + 0x44));
    *(undefined4 *)(this + 0x44) = 0;
  }
  if (*(void **)(this + 0x4c) != (void *)0x0) {
    free(*(void **)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (*(void **)(this + 0x48) != (void *)0x0) {
    free(*(void **)(this + 0x48));
    *(undefined4 *)(this + 0x48) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  QString::~QString((QString *)(this + 0x74));
  QMediaTimeRange::~QMediaTimeRange((QMediaTimeRange *)(this + 0x68));
  QSemaphore::~QSemaphore((QSemaphore *)(this + 0x60));
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)(this + 0x50));
  QMutex::~QMutex((QMutex *)(this + 0x10));
  QMutex::~QMutex((QMutex *)(this + 0xc));
  QMutex::~QMutex((QMutex *)(this + 8));
  QMutex::~QMutex((QMutex *)(this + 4));
  return this;
}
