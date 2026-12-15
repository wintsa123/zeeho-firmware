// 功能：QXmlSimpleReader：检查是否具有 Feature。
// 名称：hasFeature
// 地址：0x228e0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::hasFeature(QString const&) const */

undefined4 __thiscall QXmlSimpleReader::hasFeature(QXmlSimpleReader *this,QString *param_1)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  FUN_00021b1a(&local_40,"http://xml.org/sax/features/namespaces");
  iVar1 = QString::operator==(param_1,local_40,uStack_3c);
  if (iVar1 == 0) {
    FUN_00021b1a(&local_38,"http://xml.org/sax/features/namespace-prefixes");
    iVar1 = QString::operator==(param_1,local_38,uStack_34);
    if (iVar1 == 0) {
      FUN_00021b1a(&local_30,"http://trolltech.com/xml/features/report-whitespace-only-CharData");
      iVar1 = QString::operator==(param_1,local_30,uStack_2c);
      if (iVar1 == 0) {
        FUN_00021b1a(&local_28,"http://qt-project.org/xml/features/report-whitespace-only-CharData")
        ;
        iVar1 = QString::operator==(param_1,local_28,uStack_24);
        if (iVar1 == 0) {
          FUN_00021b1a(&local_20,"http://trolltech.com/xml/features/report-start-end-entity");
          iVar1 = QString::operator==(param_1,local_20,uStack_1c);
          if (iVar1 == 0) {
            FUN_00021b1a(&local_18,"http://qt-project.org/xml/features/report-start-end-entity");
            iVar1 = QString::operator==(param_1,local_18,uStack_14);
            if (iVar1 == 0) {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}
