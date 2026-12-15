// 功能：AudioControlPrivate：读取 RealAlterNumber。
// 名称：getRealAlterNumber
// 地址：0x43bd8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getRealAlterNumber(QString&, QString&) */

int __thiscall
AudioControlPrivate::getRealAlterNumber(AudioControlPrivate *this,QString *param_1,QString *param_2)

{
  QDebug *pQVar1;
  Source *pSVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  QString aQStack_50 [4];
  QDebug aQStack_4c [4];
  char *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2ec;
  local_34 = "audioctrl/audiocontrol.cpp";
  local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ec);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug((QDebug *)&local_48);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    local_3c = 1;
    uStack_38 = 0x308;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x308);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x308);
    QDebug::operator<<(pQVar1,"Create audio source failed.");
    iVar4 = -1;
    QDebug::~QDebug((QDebug *)&local_48);
  }
  else {
    local_48 = (char *)0x0;
    local_44 = (char *)0x0;
    local_40 = 0;
    pcVar6 = *(code **)(*(int *)pSVar2 + 0x54);
    QString::toLocal8Bit();
    uVar3 = QByteArray::data((QByteArray *)&local_3c);
    iVar4 = (*pcVar6)(pSVar2,uVar3);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    local_3c = 1;
    uStack_38 = 0x2f5;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," getActivedSourceNumber ret: ");
    QDebug::operator<<(pQVar1,iVar4);
    QDebug::~QDebug(aQStack_4c);
    if ((0 < iVar4) && (*(int *)(*(int *)param_2 + 4) != 0)) {
      iVar5 = (**(code **)(*(int *)pSVar2 + 0x6c))(pSVar2,2,(QDebug *)&local_48);
      if (iVar5 == 0) {
        for (pcVar7 = local_48; local_44 != pcVar7; pcVar7 = pcVar7 + 0x34) {
          QString::QString(aQStack_50,pcVar7);
          local_3c = 1;
          uStack_38 = 0x2fe;
          local_34 = "audioctrl/audiocontrol.cpp";
          local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2fe);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"track name: ");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar7);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," tag: ");
          QDebug::operator<<(pQVar1,pcVar7 + 0x20);
          QDebug::~QDebug(aQStack_4c);
          iVar5 = QString::indexOf(aQStack_50,param_2,0);
          if (iVar5 != -1) {
            iVar4 = iVar4 + -1;
          }
          QString::~QString(aQStack_50);
        }
        local_3c = 1;
        uStack_38 = 0x303;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x303);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ret: ");
        QDebug::operator<<(pQVar1,iVar4);
      }
      else {
        local_3c = 1;
        uStack_38 = 0x2f8;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 = "int AudioControlPrivate::getRealAlterNumber(QString&, QString&)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f8);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getRealAlterNumber");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f8);
        QDebug::operator<<(pQVar1,"getOutPutSourceInfo failed");
      }
      QDebug::~QDebug(aQStack_4c);
    }
    audio::SPAudioSetting::destroy(pSVar2);
    if (local_48 != (char *)0x0) {
      operator_delete(local_48);
    }
  }
  return iVar4;
}
