// 功能：MCUCOMModule：保存 ResumeFestivalEggsInfo。
// 名称：saveResumeFestivalEggsInfo
// 地址：0x56e94
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::saveResumeFestivalEggsInfo() */

void __thiscall MCUCOMModule::saveResumeFestivalEggsInfo(MCUCOMModule *this)

{
  QDebug *pQVar1;
  undefined4 *local_4c;
  RefCount *local_48;
  char local_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = &QHashData::shared_null;
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x239]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::odo1000km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x23a]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::odo3000km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x23b]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::odo5000km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x23c]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::odo10000km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x23d]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::odo15000km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  sprintf(local_44,"%d-%d-%d",(uint)(byte)this[600],(uint)(byte)this[0x259],(uint)(byte)this[0x25a])
  ;
  QVariant::QVariant((QVariant *)&local_30,local_44);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedaypredate,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,*(int *)(this + 0x260));
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedaystartodo,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,*(int *)(this + 0x264));
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedaynowodo,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x26c]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedayover100km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x26d]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedayover200km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x26e]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::onedayover300km,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::QVariant((QVariant *)&local_30,(uint)(byte)this[0x24b]);
  QHash<QString,QVariant>::insert
            ((QHash<QString,QVariant> *)&local_4c,(QString *)&ResumeStrIdConst::ridereverse100times,
             (QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  local_48 = ResumeStrIdConst::festivalEggsGroup;
  QtPrivate::RefCount::ref(ResumeStrIdConst::festivalEggsGroup);
  local_30 = local_4c;
  QtPrivate::RefCount::ref((RefCount *)(local_4c + 2));
  if ((*(byte *)(local_30 + 8) & 1) == 0) {
    QHash<QString,QVariant>::detach((QHash<QString,QVariant> *)&local_30);
  }
  DataSaveControl::saveResumeData((QString *)&local_48,(QVariant *)&local_30);
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)&local_30);
  QString::~QString((QString *)&local_48);
  local_30 = (undefined4 *)0x1;
  uStack_2c = 0x1895;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::saveResumeFestivalEggsInfo()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Resume]save resume info success");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x239]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23a]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23b]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23c]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23d]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[600]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"-");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x259]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"-");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x25a]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x260));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x264));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26c]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26d]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26e]);
  QDebug::operator<<(pQVar1,(uint)(byte)this[0x24b]);
  QDebug::~QDebug((QDebug *)&local_48);
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)&local_4c);
  return;
}
