// 功能：QFunnyPlayerSessionPrivate：打开 Metadata。
// 名称：openMetadata
// 地址：0x1c340
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::openMetadata(QString) */

void QFunnyPlayerSessionPrivate::openMetadata(undefined4 *param_1)

{
  QFunnyPlayerSession *pQVar1;
  undefined4 local_54;
  undefined4 local_50;
  char *pcStack_4c;
  char *local_48;
  char *pcStack_44;
  char local_40 [8];
  char *local_38;
  char *local_34;
  char *local_30;

  local_38 = "qfunnyplayersession.cpp";
  local_40[0] = '\x01';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = 'j';
  local_40[5] = '\x02';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_34 = "void QFunnyPlayerSessionPrivate::openMetadata(QString)";
  local_30 = "default";
  QMessageLogger::debug(local_40,"V/FPSession %s(%d) called");
  pQVar1 = (QFunnyPlayerSession *)*param_1;
  QString::toStdString_abi_cxx11_();
  if (*(char *)(param_1 + 5) == '\0') {
    QFunnyMetaDataSession::updateAVMetadata
              ((QFunnyMetaDataSession *)param_1[8],(PlayerMetaData *)(param_1 + 0xc));
    QFunnyMetaDataSession::fillMetadataMap
              (param_1[8],(QMap *)(param_1 + 0x14),param_1[0xc],param_1[0xd],param_1[0xe],
               param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13]);
    QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_54,(QMap *)(param_1 + 0x14));
    QFunnyPlayerSession::metadataChanged(pQVar1,(QMap<QString,QVariant> *)&local_54);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_54);
  }
  else {
    local_54 = 1;
    local_50 = 0x273;
    pcStack_4c = "qfunnyplayersession.cpp";
    local_48 = "void QFunnyPlayerSessionPrivate::openMetadata(QString)";
    pcStack_44 = "default";
    QMessageLogger::debug
              ((char *)&local_54,"D/FPSession %s(%d):stop process is doing","openMetadata");
  }
  std::__cxx11::string::_M_dispose();
  return;
}
