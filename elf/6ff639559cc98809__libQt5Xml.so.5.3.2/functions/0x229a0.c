// 功能：实现 feature：处理相关业务逻辑；调用 QXmlSimpleReader::feature、FUN_00021b1a、QString::toLatin1_helper、QByteArray::data、QMessageLogger::warning，使用字符串 "http://xml.org/sax/features/namespaces"，根据条件分支处理，读写参数对象字段。
// 名称：feature
// 地址：0x229a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::feature(QString const&, bool*) const */

undefined1 __thiscall
QXmlSimpleReader::feature(QXmlSimpleReader *this,QString *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar4 = *(int *)(this + 4);
  if (param_2 != (bool *)0x0) {
    *param_2 = true;
  }
  FUN_00021b1a(&local_34,"http://xml.org/sax/features/namespaces");
  iVar1 = QString::operator==(param_1,local_34,uStack_30);
  if (iVar1 == 0) {
    FUN_00021b1a(&local_34,"http://xml.org/sax/features/namespace-prefixes");
    iVar1 = QString::operator==(param_1,local_34,uStack_30);
    if (iVar1 == 0) {
      FUN_00021b1a((QString *)&local_3c,
                   "http://trolltech.com/xml/features/report-whitespace-only-CharData");
      iVar1 = QString::operator==(param_1,local_3c,uStack_38);
      if (iVar1 == 0) {
        FUN_00021b1a(&local_34,"http://qt-project.org/xml/features/report-whitespace-only-CharData")
        ;
        iVar1 = QString::operator==(param_1,local_34,uStack_30);
        if (iVar1 == 0) {
          FUN_00021b1a((QString *)&local_3c,
                       "http://trolltech.com/xml/features/report-start-end-entity");
          iVar1 = QString::operator==(param_1,local_3c,uStack_38);
          if (iVar1 == 0) {
            FUN_00021b1a(&local_34,"http://qt-project.org/xml/features/report-start-end-entity");
            iVar1 = QString::operator==(param_1,local_34,uStack_30);
            if (iVar1 == 0) {
              local_34 = 1;
              uStack_30 = 0xb7a;
              local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/xml/sax/qxml.cpp";
              local_28 = "virtual bool QXmlSimpleReader::feature(const QString&, bool*) const";
              local_24 = "default";
              QString::toLatin1_helper((QString *)&local_3c);
              uVar2 = QByteArray::data((QByteArray *)&local_3c);
              QMessageLogger::warning((char *)&local_34,"Unknown feature %s",uVar2);
              FUN_00021e38((QString *)&local_3c);
              if (param_2 == (bool *)0x0) {
                return 0;
              }
              *param_2 = false;
              return 0;
            }
          }
          return *(undefined1 *)(iVar4 + 0x43);
        }
      }
      uVar3 = *(undefined1 *)(iVar4 + 0x42);
    }
    else {
      uVar3 = *(undefined1 *)(iVar4 + 0x41);
    }
  }
  else {
    uVar3 = *(undefined1 *)(iVar4 + 0x40);
  }
  return uVar3;
}
