// 功能：实现 fillMetadataMap：处理相关业务逻辑；调用 QFunnyMetaDataSession::fillMetadataMap、QtPrivate::RefCount::deref、destroy、QVariant::QVariant、insert，使用字符串 "%s%s"，并访问全局量 LAB_0001f004，根据条件分支处理。
// 名称：fillMetadataMap
// 地址：0x1ebb4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::fillMetadataMap(QMap<QString, QVariant>&,
   QFunnyPlayerSession::PlayerMetaData) */

void QFunnyMetaDataSession::fillMetadataMap
               (QFunnyMetaDataSession *param_1,QMap<QString,QVariant> *param_2,undefined4 param_3,
               undefined4 param_4,longlong param_5,undefined4 param_6,int param_7,int *param_8,
               int *param_9)

{
  undefined4 **param3;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r3;
  char *pcVar6;
  RefCount *this;
  char *__s;
  char local_90 [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined1 *local_6c;
  QString *local_68;
  int local_64;
  int *local_60;
  char *local_5c;
  QFunnyMetaDataSession aQStack_54 [4];
  int local_50;
  undefined4 *local_4c;
  undefined4 **local_48;
  undefined4 *local_44;
  undefined4 *local_40 [5];

  this = *(RefCount **)param_2;
  local_64 = param_7;
  local_60 = param_9;
  *(undefined4 **)param_2 = &QMapDataBase::shared_null;
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    QMapData<QString,QVariant>::destroy((QMapData<QString,QVariant> *)this);
  }
  QVariant::QVariant((QVariant *)&local_48,param_5);
  local_5c = (char *)&QMediaMetaData::Duration;
  QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Duration,(QVariant *)&local_48)
  ;
  QVariant::~QVariant((QVariant *)&local_48);
  if (param_8 == (int *)0x0) goto LAB_0001f004;
  QString::QString((QString *)&local_4c,(char *)(param_8 + 6));
  QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
  local_5c = (char *)&QMediaMetaData::Language;
  QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Language,(QVariant *)&local_48)
  ;
  QVariant::~QVariant((QVariant *)&local_48);
  QString::~QString((QString *)&local_4c);
  QVariant::QVariant((QVariant *)&local_48,param_8[1]);
  local_5c = (char *)&QMediaMetaData::ChannelCount;
  QMap<QString,QVariant>::insert
            (param_2,(QString *)&QMediaMetaData::ChannelCount,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QString::QString((QString *)&local_4c,(char *)(param_8 + 4));
  QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
  local_5c = (char *)&QMediaMetaData::AudioCodec;
  QMap<QString,QVariant>::insert
            (param_2,(QString *)&QMediaMetaData::AudioCodec,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QString::~QString((QString *)&local_4c);
  QVariant::QVariant((QVariant *)&local_48,*param_8);
  local_5c = (char *)&QMediaMetaData::AudioStreamCount;
  QMap<QString,QVariant>::insert
            (param_2,(QString *)&QMediaMetaData::AudioStreamCount,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::QVariant((QVariant *)&local_48,0);
  local_5c = (char *)&QMediaMetaData::AudioStream;
  QMap<QString,QVariant>::insert
            (param_2,(QString *)&QMediaMetaData::AudioStream,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  iVar1 = param_8[8];
  if (iVar1 == 0) goto LAB_0001f004;
  local_5c = (char *)(iVar1 + 0x10);
  local_6c = (undefined1 *)&uStack_78;
  sVar2 = strlen(local_5c);
  if (sVar2 == 0) {
    local_4c = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
    QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Title,(QVariant *)&local_48);
LAB_0001edfc:
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)&local_4c);
  }
  else {
    if (*(int *)(iVar1 + 4) != 2) {
      fromCharToQstring((char *)&local_4c);
      QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
      QMap<QString,QVariant>::insert
                (param_2,(QString *)&QMediaMetaData::Title,(QVariant *)&local_48);
      goto LAB_0001edfc;
    }
    QVariant::QVariant((QVariant *)&local_48,local_5c);
    QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Title,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
  }
  __s = (char *)(iVar1 + 0x110);
  sVar2 = strlen(__s);
  local_5c = (char *)(iVar1 + 0x210);
  sVar3 = strlen(local_5c);
  sVar2 = sVar2 + sVar3 + 1;
  local_68 = malloc(sVar2);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_80 = 0;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  if (local_68 != (QString *)0x0) {
    iVar4 = snprintf((char *)local_68,sVar2,"%s%s",local_5c,__s);
    if (iVar4 != 0) {
      detect(param_1,(char *)local_68,iVar4,local_90,0x20);
      if ((local_90[0] == '\0') || (iVar4 = strcmp(local_90,"unknown"), iVar4 == 0)) {
        getSysCodec(aQStack_54);
        QString::toUtf8_helper((QString *)&local_50);
        local_48 = local_40;
        pcVar6 = (char *)(*(int *)(local_50 + 0xc) + local_50);
        puVar5 = *(undefined4 **)(local_50 + 4);
        local_70 = pcVar6 + (int)puVar5;
        if ((pcVar6 == (char *)0x0) && (local_70 != (char *)0x0)) {
          std::__throw_logic_error("basic_string::_M_construct null not valid");
          QByteArray::~QByteArray((QByteArray *)&local_50);
          QString::~QString((QString *)aQStack_54);
          __cxa_end_cleanup();
          puVar5 = extraout_r3;
        }
        local_4c = puVar5;
        if ((undefined4 *)0xf < puVar5) {
          local_48 = (undefined4 **)
                     std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_4c);
          local_40[0] = local_4c;
        }
        std::__cxx11::string::_S_copy_chars((char *)local_48,pcVar6,local_70);
        local_44 = local_4c;
        *(undefined1 *)((int)local_48 + (int)local_4c) = 0;
        QByteArray::~QByteArray((QByteArray *)&local_50);
        QString::~QString((QString *)aQStack_54);
        param3 = local_48;
        sVar2 = strlen((char *)local_48);
        snprintf(local_90,sVar2 + 1,"%s",(char *)param3);
        std::__cxx11::string::_M_dispose();
      }
    }
  }
  free(local_68);
  sVar2 = strlen(__s);
  local_68 = (QString *)&QMediaMetaData::AlbumArtist;
  if (sVar2 == 0) {
    local_4c = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
    QMap<QString,QVariant>::insert(param_2,local_68,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
LAB_0001eed2:
    QString::~QString((QString *)&local_4c);
  }
  else {
    if (*(int *)(iVar1 + 8) != 2) {
      FUN_0001e3a8((QString *)&local_4c,__s,local_90);
      QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
      QMap<QString,QVariant>::insert(param_2,local_68,(QVariant *)&local_48);
      QVariant::~QVariant((QVariant *)&local_48);
      goto LAB_0001eed2;
    }
    QVariant::QVariant((QVariant *)&local_48,__s);
    QMap<QString,QVariant>::insert(param_2,local_68,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
  }
  sVar2 = strlen(local_5c);
  if (sVar2 == 0) {
    local_4c = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::AlbumTitle,(QVariant *)&local_48);
LAB_0001efac:
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)&local_4c);
  }
  else {
    if (*(int *)(iVar1 + 0xc) != 2) {
      FUN_0001e3a8((QString *)&local_4c,local_5c,local_90);
      QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
      QMap<QString,QVariant>::insert
                (param_2,(QString *)&QMediaMetaData::AlbumTitle,(QVariant *)&local_48);
      goto LAB_0001efac;
    }
    QVariant::QVariant((QVariant *)&local_48,local_5c);
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::AlbumTitle,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
  }
  QVariant::QVariant((QVariant *)&local_48,(char *)(iVar1 + 0x310));
  local_5c = (char *)&QMediaMetaData::Genre;
  QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Genre,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::QVariant((QVariant *)&local_48,(char *)(iVar1 + 0x410));
  local_5c = (char *)&QMediaMetaData::Year;
  QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Year,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::QVariant((QVariant *)&local_48,(char *)(iVar1 + 0x415));
  local_5c = (char *)&QMediaMetaData::Comment;
  QMap<QString,QVariant>::insert(param_2,(QString *)&QMediaMetaData::Comment,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
LAB_0001f004:
  if (local_64 != 0) {
    QVariant::QVariant((QVariant *)&local_48,*(int *)(local_64 + 0x10));
    local_5c = (char *)&QMediaMetaData::VideoFrameRate;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::VideoFrameRate,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::QString((QString *)&local_4c,(char *)(local_64 + 0x18));
    QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
    local_5c = (char *)&QMediaMetaData::VideoCodec;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::VideoCodec,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)&local_4c);
    QVariant::QVariant((QVariant *)&local_48,(QSize *)(local_64 + 4));
    local_5c = (char *)&QMediaMetaData::Resolution;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::Resolution,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
  }
  if (local_60 != (int *)0x0) {
    QVariant::QVariant((QVariant *)&local_48,*local_60);
    local_5c = (char *)&QMediaMetaData::SubtitleCount;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::SubtitleCount,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::QString((QString *)&local_4c,(char *)(local_60 + 6));
    QVariant::QVariant((QVariant *)&local_48,(QString *)&local_4c);
    local_5c = (char *)&QMediaMetaData::SubtitleLanguage;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::SubtitleLanguage,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)&local_4c);
    QVariant::QVariant((QVariant *)&local_48,local_60[1]);
    local_5c = (char *)&QMediaMetaData::SubtitleId;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::SubtitleId,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QVariant::QVariant((QVariant *)&local_48,SUB41(local_60[2],0));
    local_5c = (char *)&QMediaMetaData::SubtitleOnOff;
    QMap<QString,QVariant>::insert
              (param_2,(QString *)&QMediaMetaData::SubtitleOnOff,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
  }
  return;
}
