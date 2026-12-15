// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QMagicsoundAudioOutput::open、QAudioFormat::isValid、QAudioFormat::channelCount、QAudioFormat::sampleSize、QAudioFormat::sampleRate，使用字符串 "default"，并访问全局量 LAB_000195f8，根据条件分支处理。
// 名称：open
// 地址：0x19548
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::open() */

uint __thiscall QMagicsoundAudioOutput::open(QMagicsoundAudioOutput *this)

{
  QTextStream *this_00;
  uint uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  char *__s;
  uint uVar8;
  undefined4 local_4c;
  QTextStream *local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((byte)this[0x1c] != 0) {
    return (uint)(byte)this[0x1c];
  }
  uVar1 = QAudioFormat::isValid();
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = QAudioFormat::channelCount();
  if (iVar2 < 1) {
    return 0;
  }
  iVar2 = QAudioFormat::sampleSize();
  if (iVar2 < 1) {
    return 0;
  }
  iVar2 = QAudioFormat::sampleRate();
  if (iVar2 < 8000) {
    return 0;
  }
  iVar2 = QAudioFormat::sampleRate();
  if (0x2ee00 < iVar2) {
    return 0;
  }
  __s = (char *)(*(int *)(this + 0x50) + *(int *)(*(int *)(this + 0x50) + 0xc));
  if (__s == (char *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = strlen(__s);
  }
  local_4c = QString::fromLatin1_helper(__s,sVar3);
  local_44 = 7;
  local_40 = "default";
  iVar2 = QString::compare((QString *)&local_4c,7,"default",1);
  uVar8 = 0;
  if (iVar2 != 0) {
    local_3c = 10;
    local_38 = "magicsound";
    iVar2 = QString::compare((QString *)&local_4c,10,"magicsound",1);
    if (iVar2 != 0) goto LAB_000195f8;
  }
  QAudioFormat::QAudioFormat((QAudioFormat *)&local_44,(QAudioFormat *)(this + 0xc));
  QAudioDeviceInfo::defaultOutputDevice();
  iVar2 = QAudioDeviceInfo::isFormatSupported((QAudioFormat *)&local_3c);
  if (iVar2 == 0) {
LAB_00019662:
    iVar2 = -1;
  }
  else {
    iVar2 = QAudioFormat::sampleType();
    iVar4 = QAudioFormat::sampleSize();
    if (iVar2 == 2) {
      iVar2 = 0;
      if (iVar4 != 8) {
        iVar2 = -1;
      }
    }
    else if (iVar2 == 1) {
      if (iVar4 != 0x10) {
        if (iVar4 != 0x20) goto LAB_00019662;
        iVar2 = 2;
      }
    }
    else if ((iVar2 != 3) || (iVar4 != 0x20)) goto LAB_00019662;
  }
  QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)&local_3c);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&local_44);
  if (iVar2 != -1) {
    iVar4 = QAudioFormat::sampleRate();
    iVar5 = QAudioFormat::channelCount();
    if (iVar5 == 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = QAudioFormat::channelCount();
      if (iVar5 == 2) {
        iVar5 = 1;
      }
      else {
        iVar5 = QAudioFormat::channelCount();
        if (iVar5 == 6) {
          iVar5 = 0xb;
        }
        else {
          iVar5 = 0x16;
        }
      }
    }
    iVar2 = audio::SPAudioTrack::create("QtOutput","alternative",iVar4,iVar2,iVar5,200);
    QMutexLocker::QMutexLocker((QMutexLocker *)&local_3c,(QBasicMutex *)(this + 0x60));
    if (*(SPAudioTrack **)(this + 100) != (SPAudioTrack *)0x0) {
      audio::SPAudioTrack::destroy(*(SPAudioTrack **)(this + 100));
      *(undefined4 *)(this + 100) = 0;
    }
    if (iVar2 != 0) {
      *(int *)(this + 100) = iVar2;
    }
    FUN_00018cfc((QAudioFormat *)&local_3c);
    if (*(int **)(this + 100) != (int *)0x0) {
      this[0x1e] = (QMagicsoundAudioOutput)0x0;
      uVar6 = (**(code **)(**(int **)(this + 100) + 0x1c))();
      *(undefined4 *)(this + 0x24) = uVar6;
      iVar2 = (**(code **)(**(int **)(this + 100) + 0x18))();
      *(int *)(this + 0x28) = iVar2;
      if ((*(uint *)(this + 0x24) != 0) && (iVar2 != 0)) {
        if (*(int *)(this + 0x18) == 0) {
          pvVar7 = operator_new__(*(uint *)(this + 0x24));
          *(void **)(this + 0x18) = pvVar7;
        }
        local_3c = 1;
        local_38 = (char *)0xf9;
        local_34 = "qmagicsoundaudiooutput.cpp";
        local_30 = "bool QMagicsoundAudioOutput::open()";
        local_2c = "default";
        QMessageLogger::debug();
        this_00 = local_48;
        QString::fromUtf8_helper((char *)&local_44,0x1ab49);
        QTextStream::operator<<(this_00,(QString *)&local_44);
        QString::~QString((QString *)&local_44);
        if (local_48[0x14] != (QTextStream)0x0) {
          QTextStream::operator<<(local_48,' ');
        }
        QTextStream::operator<<(local_48,*(float *)(this + 0x5c));
        if (local_48[0x14] != (QTextStream)0x0) {
          QTextStream::operator<<(local_48,' ');
        }
        QDebug::~QDebug((QDebug *)&local_48);
        (**(code **)(**(int **)(this + 100) + 0x10))
                  (*(int **)(this + 100),(int)(*(float *)(this + 0x5c) * 100.0));
        uVar6 = (**(code **)(*(int *)this + 0x48))(this);
        *(undefined4 *)(this + 0x20) = uVar6;
        timerStart(this,*(int *)(this + 0x34));
        QTime::restart();
        QTime::restart();
        this[0x1c] = (QMagicsoundAudioOutput)0x1;
        *(undefined8 *)(this + 0x40) = 0;
        *(undefined8 *)(this + 0x38) = 0;
        uVar8 = uVar1;
      }
    }
  }
LAB_000195f8:
  QString::~QString((QString *)&local_4c);
  return uVar8;
}
