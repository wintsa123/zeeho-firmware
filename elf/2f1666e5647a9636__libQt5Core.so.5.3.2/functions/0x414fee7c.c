// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QLocale、QLocale::language、QLocale::languageToString，使用字符串 "QLocale("，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x414fee7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QLocale const&) */

int * operator<<(int *param_1,int *param_2,QLocale *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QTextStream *this;
  int iVar4;
  QLocale aQStack_40 [4];
  int local_3c;
  QLocale aQStack_38 [4];
  int local_34;
  QLocale aQStack_30 [4];
  int local_2c [2];

  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = FUN_414f55f2(param_2,"QLocale(");
  uVar2 = QLocale::language(param_3);
  QLocale::languageToString(aQStack_40,uVar2);
  FUN_414d7b6e(&local_3c,aQStack_40);
  uVar1 = FUN_414f55f2(uVar1,*(int *)(local_3c + 0xc) + local_3c);
  uVar1 = FUN_414f55f2(uVar1,", ");
  uVar2 = QLocale::script(param_3);
  QLocale::scriptToString(aQStack_38,uVar2);
  FUN_414d7b6e(&local_34,aQStack_38);
  uVar1 = FUN_414f55f2(uVar1,*(int *)(local_34 + 0xc) + local_34);
  uVar1 = FUN_414f55f2(uVar1,", ");
  uVar2 = QLocale::country(param_3);
  QLocale::countryToString(aQStack_30,uVar2);
  FUN_414d7b6e(local_2c,aQStack_30);
  puVar3 = (undefined4 *)FUN_414f55f2(uVar1,*(int *)(local_2c[0] + 0xc) + local_2c[0]);
  QTextStream::operator<<((QTextStream *)*puVar3,')');
  if (((QTextStream *)*puVar3)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*puVar3,' ');
  }
  FUN_414d7bbc(local_2c);
  FUN_414d7bdc(aQStack_30);
  FUN_414d7bbc(&local_34);
  FUN_414d7bdc(aQStack_38);
  FUN_414d7bbc(&local_3c);
  FUN_414d7bdc(aQStack_40);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  return param_1;
}
