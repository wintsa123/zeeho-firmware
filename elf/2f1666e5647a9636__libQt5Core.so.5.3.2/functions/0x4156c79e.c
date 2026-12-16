// 功能：QSettings：注册 格式。
// 名称：registerFormat
// 地址：0x4156c79e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::registerFormat(QString const&, bool (*)(QIODevice&, QMap<QString, QVariant>&), bool
   (*)(QIODevice&, QMap<QString, QVariant> const&), Qt::CaseSensitivity) */

int QSettings::registerFormat
              (QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  FUN_414de02c(auStack_3c,&DAT_4178d6a4);
  if (DAT_4178d668 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4156c828);
    (*pcVar1)();
  }
  piVar2 = (int *)FUN_4156acf6();
  iVar3 = *(int *)(*piVar2 + 4);
  if (iVar3 != 0x10) {
    local_38 = QArrayData::shared_null;
    QString::operator=((QString *)&local_38,0x2e);
    QString::append((QString *)&local_38,param_1);
    local_34 = param_2;
    uStack_30 = param_3;
    local_2c = param_4;
    FUN_4156fad0(piVar2,(QString *)&local_38);
    iVar3 = iVar3 + 0x11;
    FUN_414d7bdc((QString *)&local_38);
  }
  FUN_4156ad7a(auStack_3c);
  return iVar3;
}
