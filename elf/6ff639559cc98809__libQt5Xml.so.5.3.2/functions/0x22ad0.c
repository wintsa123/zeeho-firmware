// 功能：QXmlSimpleReader：设置 Feature。
// 名称：setFeature
// 地址：0x22ad0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setFeature(QString const&, bool) */

void __thiscall QXmlSimpleReader::setFeature(QXmlSimpleReader *this,QString *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)(this + 4);
  FUN_00021b1a(&local_2c,"http://xml.org/sax/features/namespaces");
  iVar1 = QString::operator==(param_1,local_2c,uStack_28);
  if (iVar1 == 0) {
    FUN_00021b1a(&local_2c,"http://xml.org/sax/features/namespace-prefixes");
    iVar1 = QString::operator==(param_1,local_2c,uStack_28);
    if (iVar1 == 0) {
      FUN_00021b1a((QString *)&local_34,
                   "http://trolltech.com/xml/features/report-whitespace-only-CharData");
      iVar1 = QString::operator==(param_1,local_34,uStack_30);
      if (iVar1 == 0) {
        FUN_00021b1a(&local_2c,"http://qt-project.org/xml/features/report-whitespace-only-CharData")
        ;
        iVar1 = QString::operator==(param_1,local_2c,uStack_28);
        if (iVar1 == 0) {
          FUN_00021b1a((QString *)&local_34,
                       "http://trolltech.com/xml/features/report-start-end-entity");
          iVar1 = QString::operator==(param_1,local_34,uStack_30);
          if (iVar1 == 0) {
            FUN_00021b1a(&local_2c,"http://qt-project.org/xml/features/report-start-end-entity");
            iVar1 = QString::operator==(param_1,local_2c,uStack_28);
            if (iVar1 == 0) {
              local_2c = 1;
              uStack_28 = 0xbc1;
              local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/xml/sax/qxml.cpp";
              local_20 = "virtual void QXmlSimpleReader::setFeature(const QString&, bool)";
              local_1c = "default";
              QString::toLatin1_helper((QString *)&local_34);
              uVar2 = QByteArray::data((QByteArray *)&local_34);
              QMessageLogger::warning((char *)&local_2c,"Unknown feature %s",uVar2);
              FUN_00021e38((QString *)&local_34);
              return;
            }
          }
          *(bool *)(iVar3 + 0x43) = param_2;
          return;
        }
      }
      *(bool *)(iVar3 + 0x42) = param_2;
    }
    else {
      *(bool *)(iVar3 + 0x41) = param_2;
    }
  }
  else {
    *(bool *)(iVar3 + 0x40) = param_2;
  }
  return;
}
