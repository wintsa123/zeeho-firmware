// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00017050、QAudioInput::resume、QAudioDeviceInfo::isNull、FUN_00015ec4、QAudioDeviceInfo::nearestFormat，使用字符串 "2stateChanged(QAudio::State)"，并访问全局量 DAT_000179a8，根据条件分支处理。
// 名称：FUN_00016744
// 地址：0x16744
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00016744(int param_1,int param_2)

{
  undefined2 uVar1;
  QAudioInput *this;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined *puVar5;
  int iVar6;
  QIODevice *pQVar7;
  char *pcVar8;
  QAudioFormat *this_00;
  QString *pQVar9;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined *local_24 [2];

  if (*(int *)(param_1 + 0x28) != param_2) {
    *(int *)(param_1 + 0x28) = param_2;
    FUN_00017050();
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x2c) == 6) {
        QAudioInput::resume();
      }
      else {
        iVar6 = QAudioDeviceInfo::isNull();
        if (iVar6 == 0) {
          this_00 = (QAudioFormat *)(param_1 + 0x38);
          FUN_00015ec4(param_1,2);
          QAudioDeviceInfo::nearestFormat((QAudioFormat *)local_24);
          QAudioFormat::operator=(this_00,(QAudioFormat *)local_24);
          QAudioFormat::~QAudioFormat((QAudioFormat *)local_24);
          this = operator_new(0xc);
          QAudioInput::QAudioInput(this,(QAudioDeviceInfo *)(param_1 + 0x34),this_00,(QObject *)0x0)
          ;
          *(QAudioInput **)(param_1 + 0x30) = this;
          QObject::connect((QAudioFormat *)local_24,this,"2stateChanged(QAudio::State)",param_1,
                           "1audioInputStateChanged(QAudio::State)",0);
          QMetaObject::Connection::~Connection((Connection *)local_24);
          QObject::connect((QAudioFormat *)local_24,*(undefined4 *)(param_1 + 0x30),"2notify()",
                           param_1,"1notify()",0);
          QMetaObject::Connection::~Connection((Connection *)local_24);
          iVar6 = QUrl::isLocalFile();
          if (iVar6 == 0) {
            QUrl::toString(auStack_28,(QUrl *)(param_1 + 0x20));
          }
          else {
            QUrl::toLocalFile();
          }
          if (*(char *)(param_1 + 0x3c) == '\0') {
            pcVar8 = "audio/x-raw";
          }
          else {
            pcVar8 = "audio/x-wav";
          }
          local_24[0] = (undefined *)QString::fromLatin1_helper(pcVar8 + 8,3);
          FUN_00016344(auStack_2c,param_1,auStack_28,(QAudioFormat *)local_24);
          FUN_000150d4((QAudioFormat *)local_24);
          FUN_000150d4(auStack_28);
          QUrl::fromLocalFile((QString *)local_24);
          puVar5 = *(undefined **)(param_1 + 0x24);
          *(undefined **)(param_1 + 0x24) = local_24[0];
          local_24[0] = puVar5;
          QUrl::~QUrl((QUrl *)local_24);
          iVar6 = QUrl::operator!=((QUrl *)(param_1 + 0x24),(QUrl *)(param_1 + 0x20));
          if (iVar6 != 0) {
            FUN_000170b8(param_1,(QUrl *)(param_1 + 0x24));
          }
          pQVar9 = (QString *)(param_1 + 8);
          QFile::setFileName(pQVar9);
          FUN_00015ec4(param_1,3);
          FUN_00015ec4(param_1,4);
          iVar6 = QFile::open(pQVar9,2);
          if (iVar6 == 0) {
            if (*(int **)(param_1 + 0x30) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x30) + 0x10))();
            }
            *(undefined4 *)(param_1 + 0x30) = 0;
            local_24[0] = &DAT_000179a8;
            FUN_000170d8(param_1,1,(QAudioFormat *)local_24);
            FUN_000150d4((QAudioFormat *)local_24);
            *(undefined4 *)(param_1 + 0x28) = 0;
            FUN_00017050(param_1,0);
            FUN_00015ec4(param_1,1);
          }
          else {
            if (*(char *)(param_1 + 0x3c) != '\0') {
              *(undefined4 *)(param_1 + 0x54) = 0;
              *(undefined4 *)(param_1 + 0x58) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(param_1 + 0x5c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(param_1 + 0x60) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)(param_1 + 100) = 0;
              *(undefined4 *)(param_1 + 0x68) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(param_1 + 0x40) = 0x46464952;
              *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x48) = 0x45564157;
              *(undefined4 *)(param_1 + 0x4c) = 0x20746d66;
              *(undefined4 *)(param_1 + 0x50) = 0x10;
              *(undefined2 *)(param_1 + 0x54) = 1;
              uVar1 = QAudioFormat::channelCount();
              *(undefined2 *)(param_1 + 0x56) = uVar1;
              uVar2 = QAudioFormat::sampleRate();
              *(undefined4 *)(param_1 + 0x58) = uVar2;
              iVar6 = QAudioFormat::sampleRate();
              iVar3 = QAudioFormat::channelCount();
              iVar4 = QAudioFormat::sampleSize();
              iVar4 = iVar3 * iVar6 * iVar4;
              if (iVar4 < 0) {
                iVar4 = iVar4 + 7;
              }
              *(int *)(param_1 + 0x5c) = iVar4 >> 3;
              iVar3 = QAudioFormat::channelCount();
              iVar6 = QAudioFormat::sampleSize();
              iVar3 = iVar3 * iVar6;
              if (iVar3 < 0) {
                iVar3 = iVar3 + 7;
              }
              *(short *)(param_1 + 0x60) = (short)(iVar3 >> 3);
              uVar1 = QAudioFormat::sampleSize();
              builtin_strncpy((char *)(param_1 + 100),"data",4);
              *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
              *(undefined2 *)(param_1 + 0x62) = uVar1;
              QIODevice::write((char *)pQVar9,0x2c);
            }
            QAudioFormat::operator=((QAudioFormat *)(param_1 + 0x10),this_00);
            pQVar7 = *(QIODevice **)(param_1 + 0x30);
            QMetaObject::cast((QObject *)&QIODevice::staticMetaObject);
            QAudioInput::start(pQVar7);
          }
          FUN_000150d4(auStack_2c);
        }
        else {
          local_24[0] = &DAT_00017960;
          FUN_000170d8(param_1,1,(QAudioFormat *)local_24);
          FUN_000150d4((QAudioFormat *)local_24);
          *(undefined4 *)(param_1 + 0x28) = 0;
          FUN_00017050(param_1,0);
          FUN_00015ec4(param_1,0);
        }
      }
      return;
    }
    if (iVar6 == 2) {
      QAudioInput::suspend();
      return;
    }
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x30) == 0) {
        return;
      }
      pcVar8 = (char *)(param_1 + 8);
      QAudioInput::stop();
      FUN_00015cdc(pcVar8);
      QFileDevice::close();
      if (*(char *)(param_1 + 0x3c) != '\0') {
        iVar6 = QFile::size();
        QFile::open(pcVar8,0x23);
        QIODevice::read(pcVar8,0x2c);
        *(int *)(param_1 + 0x44) = iVar6 + -8;
        *(int *)(param_1 + 0x68) = iVar6 + -0x34;
        QFileDevice::seek(CONCAT44(extraout_r1,pcVar8));
        QIODevice::write(pcVar8,0x2c);
        QFileDevice::close();
      }
      if (*(int **)(param_1 + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x30) + 0x10))();
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_00015ec4(param_1,1);
      return;
    }
  }
  return;
}
