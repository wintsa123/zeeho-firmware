// 功能：QFunnyPlayerSessionPrivate：设置 Media。
// 名称：setMedia
// 地址：0x1d340
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setMedia(QString) */

void __thiscall
QFunnyPlayerSessionPrivate::setMedia(QFunnyPlayerSessionPrivate *this,QString *param_2)

{
  bool bVar1;
  char *__s1;
  QDebug *pQVar2;
  QTextStream *pQVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  char *__s;
  int iVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  QMutexLocker aQStack_70 [4];
  QDebug aQStack_6c [4];
  undefined4 local_68 [4];
  undefined4 local_58;
  RefCount *local_54;
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_30 = "default";
  local_40 = (char *)0x1;
  local_3c = 0xe2;
  local_38 = "qfunnyplayersession.cpp";
  local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
  QMessageLogger::debug((char *)&local_40,"V/FPSession %s(%d) called","setMedia");
  iVar6 = *(int *)this;
  QMutexLocker::QMutexLocker(aQStack_70,(QBasicMutex *)(this + 4));
  local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
  local_30 = "default";
  local_40 = (char *)0x1;
  local_3c = 0xe7;
  local_38 = "qfunnyplayersession.cpp";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"setmedia::");
  pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,param_2);
  QTextStream::operator<<(pQVar3,'\"');
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug((QDebug *)&local_54);
  if ((2 < *(int *)(this + 0x2c)) && (*(int **)(this + 0x1c) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(this + 0x1c) + 0x20))();
    local_3c = 0xed;
    local_38 = "qfunnyplayersession.cpp";
    local_40 = (char *)0x1;
    local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"stop::");
    QDebug::operator<<(pQVar2,iVar4);
    QDebug::~QDebug((QDebug *)&local_54);
    iVar4 = (**(code **)(**(int **)(this + 0x1c) + 0x24))();
    local_3c = 0xef;
    local_38 = "qfunnyplayersession.cpp";
    local_40 = (char *)0x1;
    local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"reset::");
    QDebug::operator<<(pQVar2,iVar4);
    QDebug::~QDebug((QDebug *)&local_54);
  }
  QMediaTimeRange::QMediaTimeRange((QMediaTimeRange *)&local_40);
  QMediaTimeRange::operator=((QMediaTimeRange *)(this + 0x68),(QMediaTimeRange *)&local_40);
  QMediaTimeRange::~QMediaTimeRange((QMediaTimeRange *)&local_40);
  QString::operator=((QString *)(this + 0x74),param_2);
  QString::toStdString_abi_cxx11_();
  __s1 = local_40;
  local_68[0] = DAT_0003553c;
  local_68[1] = DAT_00035540;
  local_68[2] = DAT_00035544;
  local_68[3] = DAT_00035548;
  local_58 = DAT_0003554c;
  puVar7 = local_68;
  while( true ) {
    puVar8 = puVar7 + 1;
    __s = (char *)*puVar7;
    if (__s == (char *)0x0) break;
    __n = strlen(__s);
    puVar7 = puVar8;
    if ((__n != 0) && (iVar4 = strncmp(__s1,__s,__n), iVar4 == 0)) {
      this[0x6d] = (QFunnyPlayerSessionPrivate)0x1;
    }
  }
  if (this[0x6d] == (QFunnyPlayerSessionPrivate)0x0) {
    local_54 = (RefCount *)0x1;
    local_50 = 0x105;
    local_4c = "qfunnyplayersession.cpp";
    local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_44 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_6c,"mSPMetaData:");
    QDebug::~QDebug(aQStack_6c);
    iVar4 = (**(code **)**(undefined4 **)(this + 0x28))(*(undefined4 **)(this + 0x28),__s1);
    local_54 = (RefCount *)0x1;
    local_50 = 0x107;
    local_4c = "qfunnyplayersession.cpp";
    local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_44 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_6c,"setUrl::");
    QDebug::operator<<(pQVar2,iVar4);
    QDebug::~QDebug(aQStack_6c);
  }
  if (this[0x14] != (QFunnyPlayerSessionPrivate)0x0) {
    local_54 = (RefCount *)0x1;
    local_50 = 0x10c;
    local_4c = "qfunnyplayersession.cpp";
    local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_44 = "default";
    QMessageLogger::debug((char *)&local_54,"D/FPSession %s(%d):stop process is doing","setMedia");
    std::__cxx11::string::_M_dispose();
    FUN_0001994a(aQStack_70);
    return;
  }
  if (*(int *)(this + 100) << 0x1c < 0) {
    local_54 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_54);
    openMetadata(this,(QDebug *)&local_54);
  }
  else {
    if (this[0x6d] != (QFunnyPlayerSessionPrivate)0x0) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    iVar5 = (**(code **)**(undefined4 **)(this + 0x1c))(*(undefined4 **)(this + 0x1c),__s1);
    (**(code **)(**(int **)(this + 0x1c) + 4))(*(int **)(this + 0x1c),__s1);
    local_4c = "qfunnyplayersession.cpp";
    local_54 = (RefCount *)0x1;
    local_50 = 0x123;
    local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_44 = "default";
    iVar4 = iVar5;
    QMessageLogger::debug
              ((char *)&local_54,"D/FPSession %s(%d):open file %s return value %d ","setMedia",0x123
               ,__s1,iVar5);
    if (iVar5 == 0) {
      setState(this,3);
      iVar5 = (**(code **)(**(int **)(this + 0x1c) + 8))(*(int **)(this + 0x1c),1,1);
      if (iVar5 == 0) {
        bVar1 = true;
        goto LAB_0001d6e4;
      }
      local_4c = "qfunnyplayersession.cpp";
      local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
      local_54 = (RefCount *)0x1;
      local_44 = "default";
      local_50 = 300;
      QMessageLogger::debug
                ((char *)&local_54,"E/FPSession %s(%d):open file fail %d","setMedia",300,iVar5,iVar4
                );
      *(undefined4 *)(this + 0x2c) = 2;
      local_54 = *(RefCount **)(this + 0x74);
      *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
      QString::~QString((QString *)&local_54);
      QString::QString((QString *)&local_54,"video format not support");
      QFunnyPlayerSession::error(iVar6,(QString *)0x1);
    }
    else {
      local_4c = "qfunnyplayersession.cpp";
      local_48 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
      local_54 = (RefCount *)0x1;
      local_44 = "default";
      local_50 = 0x133;
      QMessageLogger::debug
                ((char *)&local_54,"E/FPSession %s(%d):open file fail %d","setMedia",0x133,iVar5,
                 iVar4);
      *(undefined4 *)(this + 0x2c) = 2;
      local_54 = *(RefCount **)(this + 0x74);
      *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
      QString::~QString((QString *)&local_54);
      QString::QString((QString *)&local_54,"video format not support");
      QFunnyPlayerSession::error(iVar6,(QString *)0x2);
    }
  }
  QString::~QString((QString *)&local_54);
  bVar1 = false;
LAB_0001d6e4:
  std::__cxx11::string::_M_dispose();
  FUN_0001994a(aQStack_70);
  if (bVar1) {
    local_40 = (char *)0x1;
    local_3c = 0x13e;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_30 = "default";
    QMessageLogger::debug
              ((char *)&local_40,"D/FPSession %s(%d):wait for prepare done!\n","setMedia");
    QSemaphore::acquire((int)(this + 0x60));
    local_40 = (char *)0x1;
    local_3c = 0x140;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "void QFunnyPlayerSessionPrivate::setMedia(QString)";
    local_30 = "default";
    QMessageLogger::debug((char *)&local_40,"D/FPSession %s(%d):prepare finish\n","setMedia");
  }
  return;
}
