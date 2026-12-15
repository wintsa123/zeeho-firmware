// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QMagicsoundAudioInput::open、QAudioFormat::isValid、QAudioFormat::channelCount、QAudioFormat::sampleSize、QAudioFormat::sampleRate，使用字符串 "default"，并访问全局量 LAB_00019e5e，根据条件分支处理。
// 名称：open
// 地址：0x19dac
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::open() */

uint __thiscall QMagicsoundAudioInput::open(QMagicsoundAudioInput *this)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *__s;
  uint uVar8;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  char *local_2c;

  if ((byte)this[0x24] != 0) {
    return (uint)(byte)this[0x24];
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
  __s = (char *)(*(int *)(this + 0x54) + *(int *)(*(int *)(this + 0x54) + 0xc));
  if (__s == (char *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = strlen(__s);
  }
  local_3c = QString::fromLatin1_helper(__s,sVar3);
  local_38 = 7;
  local_34 = "default";
  iVar2 = QString::compare((QString *)&local_3c,7,"default",1);
  uVar8 = 0;
  if (iVar2 != 0) {
    local_30 = 10;
    local_2c = "magicsound";
    iVar2 = QString::compare((QString *)&local_3c,10,"magicsound",1);
    if (iVar2 != 0) goto LAB_00019e5e;
  }
  QAudioFormat::QAudioFormat((QAudioFormat *)&local_38,(QAudioFormat *)(this + 0xc));
  QAudioDeviceInfo::defaultOutputDevice();
  iVar2 = QAudioDeviceInfo::isFormatSupported((QAudioFormat *)&local_30);
  if (iVar2 == 0) {
LAB_00019ec8:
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
        if (iVar4 != 0x20) goto LAB_00019ec8;
        iVar2 = 2;
      }
    }
    else if ((iVar2 != 3) || (iVar4 != 0x20)) goto LAB_00019ec8;
  }
  QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)&local_30);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&local_38);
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
    piVar6 = (int *)audio::SPAudioRecord::create("QtInput","input0",iVar4,iVar2,iVar5,0x60);
    if (*(SPAudioRecord **)(this + 100) != (SPAudioRecord *)0x0) {
      audio::SPAudioRecord::destroy(*(SPAudioRecord **)(this + 100));
    }
    *(int **)(this + 100) = piVar6;
    if (piVar6 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar6 + 0x18))(piVar6);
      *(undefined4 *)(this + 0x2c) = uVar7;
      iVar2 = (**(code **)(**(int **)(this + 100) + 0x14))();
      *(int *)(this + 0x30) = iVar2;
      if ((*(int *)(this + 0x2c) != 0) && (iVar2 != 0)) {
        RingBuffer::resize((int)(this + 0x18));
        iVar2 = (**(code **)(**(int **)(this + 100) + 4))();
        if (iVar2 == 0) {
          uVar7 = checkBytesReady(this);
          *(undefined4 *)(this + 0x28) = uVar7;
          if (this[0x25] != (QMagicsoundAudioInput)0x0) {
            QObject::connect((QAudioFormat *)&local_30,*(undefined4 *)(this + 8),"2readyRead()",this
                             ,"1userFeed()",0);
            QMetaObject::Connection::~Connection((Connection *)&local_30);
          }
          QTimer::start(*(int *)(this + 0x50));
          QTime::restart();
          QTime::restart();
          this[0x24] = (QMagicsoundAudioInput)0x1;
          *(undefined8 *)(this + 0x48) = 0;
          *(undefined8 *)(this + 0x40) = 0;
          uVar8 = uVar1;
        }
      }
    }
  }
LAB_00019e5e:
  QString::~QString((QString *)&local_3c);
  return uVar8;
}
