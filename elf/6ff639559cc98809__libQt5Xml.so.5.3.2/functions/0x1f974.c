// 功能：QDomImplementation：创建 DocumentType。
// 名称：createDocumentType
// 地址：0x1f974
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::createDocumentType(QString const&, QString const&, QString const&) */

QString * QDomImplementation::createDocumentType(QString *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  QDomDocumentTypePrivate *pQVar2;
  QString *in_r3;
  undefined4 *in_stack_00000000;
  char local_39;
  QString aQStack_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  FUN_0001f842(aQStack_38,param_3,&local_39,1);
  if (local_39 == '\0') {
    QDomDocumentType::QDomDocumentType((QDomDocumentType *)param_1);
    goto LAB_0001f9a4;
  }
  if (DAT_0003d3e8 == 0) {
    local_34 = *(undefined4 **)in_r3;
    FUN_00021d28();
  }
  else {
    local_2c[0] = &QArrayData::shared_null;
    iVar1 = QXmlUtils::isPublicID(in_r3);
    if (iVar1 == 0) {
      if (DAT_0003d3e8 != 2) goto LAB_0001f9fa;
LAB_0001fa3c:
      local_39 = '\0';
      local_34 = &QArrayData::shared_null;
    }
    else {
      QString::operator=((QString *)local_2c,in_r3);
LAB_0001f9fa:
      iVar1 = QString::indexOf((QString *)local_2c,0x27,0,1);
      if ((iVar1 != -1) && (iVar1 = QString::indexOf((QString *)local_2c,0x22,0,1), iVar1 != -1)) {
        if (DAT_0003d3e8 == 2) goto LAB_0001fa3c;
        QString::remove((QString *)local_2c,0x27,1);
      }
      local_34 = local_2c[0];
      local_39 = '\x01';
      local_2c[0] = &QArrayData::shared_null;
    }
    FUN_00021dbe((QString *)local_2c);
  }
  if (local_39 == '\0') {
    QDomDocumentType::QDomDocumentType((QDomDocumentType *)param_1);
  }
  else {
    local_30 = (undefined4 *)*in_stack_00000000;
    if (DAT_0003d3e8 == 0) {
      FUN_00021d28();
    }
    else {
      local_2c[0] = local_30;
      FUN_00021d28();
      iVar1 = QString::indexOf(local_2c,0x27,0,1);
      if ((iVar1 == -1) || (iVar1 = QString::indexOf(local_2c,0x22,0,1), iVar1 == -1)) {
LAB_0001faea:
        local_39 = '\x01';
        local_30 = local_2c[0];
        local_2c[0] = &QArrayData::shared_null;
      }
      else {
        if (DAT_0003d3e8 != 2) {
          QString::remove(local_2c,0x27,1);
          goto LAB_0001faea;
        }
        local_30 = &QArrayData::shared_null;
        local_39 = '\0';
      }
      FUN_00021dbe(local_2c);
    }
    if (local_39 == '\0') {
      QDomDocumentType::QDomDocumentType((QDomDocumentType *)param_1);
    }
    else {
      pQVar2 = operator_new(0x4c);
      FUN_0001e748(pQVar2,0);
      QString::operator=((QString *)(pQVar2 + 0x1c),aQStack_38);
      if ((undefined4 *)*in_stack_00000000 == &QArrayData::shared_null) {
        QString::clear();
        QString::clear();
      }
      else {
        QString::operator=((QString *)(pQVar2 + 0x40),(QString *)&local_34);
        QString::operator=((QString *)(pQVar2 + 0x44),(QString *)&local_30);
      }
      thunk_FUN_00021d8c(pQVar2 + 4);
      QDomDocumentType::QDomDocumentType((QDomDocumentType *)param_1,pQVar2);
    }
    FUN_00021dbe((QString *)&local_30);
  }
  FUN_00021dbe((QString *)&local_34);
LAB_0001f9a4:
  FUN_00021dbe(aQStack_38);
  return param_1;
}
