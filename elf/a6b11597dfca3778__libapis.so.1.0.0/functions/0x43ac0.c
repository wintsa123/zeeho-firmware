// 功能：AudioControlPrivate：读取 AlterNumber。
// 名称：getAlterNumber
// 地址：0x43ac0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getAlterNumber(QString&) */

undefined4 AudioControlPrivate::getAlterNumber(QString *param_1)

{
  Source *pSVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  code *pcVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pSVar1 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar1 == (Source *)0x0) {
    local_2c = 1;
    uStack_28 = 0x2e4;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControlPrivate::getAlterNumber(QString&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2e4);
    QDebug::operator<<(pQVar3,"Create audio source failed.");
    uVar2 = 0xffffffff;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    pcVar4 = *(code **)(*(int *)pSVar1 + 0x54);
    QString::toLocal8Bit();
    uVar2 = QByteArray::data((QByteArray *)&local_2c);
    uVar2 = (*pcVar4)(pSVar1,uVar2);
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    audio::SPAudioSetting::destroy(pSVar1);
  }
  return uVar2;
}
