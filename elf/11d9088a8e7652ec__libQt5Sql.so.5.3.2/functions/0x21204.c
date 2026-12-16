// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_000209cc、QSqlField、QSqlField::name、FUN_00020912，使用字符串 "QSqlField("，并访问全局量 DAT_0002b673，根据条件分支处理。
// 名称：operator<<
// 地址：0x21204
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSqlField const&) */

int * operator<<(int *param_1,int *param_2,QSqlField *param_3)

{
  undefined4 *puVar1;
  QTextStream *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  int local_38;
  QTextStream *local_34;
  QString aQStack_30 [20];

  *(undefined1 *)(*param_2 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_000209cc(param_2,"QSqlField(");
  QSqlField::name();
  pQVar2 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,aQStack_30);
  QTextStream::operator<<(pQVar2,'\"');
  uVar3 = FUN_00020912(puVar1);
  uVar3 = FUN_000209cc(uVar3,&DAT_0002b673);
  iVar4 = QSqlField::type(param_3);
  uVar5 = QMetaType::typeName(iVar4);
  FUN_000209cc(uVar3,uVar5);
  FUN_0001f4a6(aQStack_30);
  iVar4 = QSqlField::length(param_3);
  if (-1 < iVar4) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar3 = FUN_000209cc(param_2,", length: ");
    uVar5 = QSqlField::length(param_3);
    FUN_0002141c(uVar3,uVar5);
  }
  iVar4 = QSqlField::precision(param_3);
  if (-1 < iVar4) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar3 = FUN_000209cc(param_2,", precision: ");
    uVar5 = QSqlField::precision(param_3);
    FUN_0002141c(uVar3,uVar5);
  }
  iVar4 = QSqlField::requiredStatus(param_3);
  if (iVar4 != -1) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar3 = FUN_000209cc(param_2,", required: ");
    iVar4 = QSqlField::requiredStatus(param_3);
    if (iVar4 == 1) {
      puVar7 = &DAT_0002b661;
    }
    else {
      puVar7 = &DAT_0002b665;
    }
    FUN_000209cc(uVar3,puVar7);
  }
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar3 = FUN_000209cc(param_2,", generated: ");
  iVar4 = QSqlField::isGenerated(param_3);
  if (iVar4 == 0) {
    puVar7 = &DAT_0002b665;
  }
  else {
    puVar7 = &DAT_0002b661;
  }
  FUN_000209cc(uVar3,puVar7);
  iVar4 = QSqlField::typeID(param_3);
  if (-1 < iVar4) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar3 = FUN_000209cc(param_2,", typeID: ");
    uVar5 = QSqlField::typeID(param_3);
    FUN_0002141c(uVar3,uVar5);
  }
  QSqlField::defaultValue();
  iVar4 = QVariant::isNull();
  QVariant::~QVariant((QVariant *)aQStack_30);
  if (iVar4 == 0) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    piVar6 = (int *)FUN_000209cc(param_2,", auto-value: \"");
    local_38 = *piVar6;
    *(int *)(local_38 + 0xc) = *(int *)(local_38 + 0xc) + 1;
    QSqlField::defaultValue();
    operator<<(&local_34,&local_38,aQStack_30);
    QTextStream::operator<<(local_34,'\"');
    FUN_00020912(&local_34);
    FUN_00020e7e(&local_34);
    QVariant::~QVariant((QVariant *)aQStack_30);
    FUN_00020e7e(&local_38);
  }
  pQVar2 = (QTextStream *)*param_2;
  pQVar2[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(pQVar2,')');
  FUN_00020912(param_2);
  pQVar2 = (QTextStream *)*param_2;
  pQVar2[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar2,' ');
  iVar8 = *param_2;
  iVar4 = *(int *)(iVar8 + 0xc);
  *param_1 = iVar8;
  *(int *)(iVar8 + 0xc) = iVar4 + 1;
  return param_1;
}
