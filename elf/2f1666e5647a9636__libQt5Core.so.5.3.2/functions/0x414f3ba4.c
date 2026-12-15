// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f54e2、QDateTime::offsetFromUtc、QString::arg、FUN_414d7bdc，使用字符串 "Qt::OffsetFromUTC %1s"，并访问全局量 DAT_415e1994，按多分支选择处理路径。
// 名称：operator<<
// 地址：0x414f3ba4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDateTime const&) */

int * operator<<(int *param_1,int *param_2,QDateTime *param_3)

{
  QString *pQVar1;
  QString *pQVar2;
  undefined4 uVar3;
  QTextStream *this;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *__s;
  QString *local_48;
  undefined *local_44;
  QTimeZone aQStack_40 [4];
  int local_3c;
  undefined *local_38;
  QString *local_34;
  QString *local_30;
  QString **local_2c;

  local_48 = (QString *)QArrayData::shared_null;
  switch(*(undefined4 *)(*(int *)param_3 + 0x10)) {
  case 0:
    local_48 = (QString *)&DAT_415e1994;
    goto LAB_414f3bd4;
  case 1:
    local_48 = (QString *)&DAT_415e1940;
LAB_414f3bd4:
    pQVar2 = (QString *)&local_30;
    local_30 = (QString *)QArrayData::shared_null;
    break;
  case 2:
    pQVar2 = (QString *)&local_34;
    FUN_414f54e2(pQVar2," Qt::OffsetFromUTC %1s",0xffffffff);
    uVar3 = QDateTime::offsetFromUtc(param_3);
    QString::arg(&local_30,pQVar2,uVar3,0,10,0x20);
    pQVar1 = local_30;
    local_30 = local_48;
    local_48 = pQVar1;
    FUN_414d7bdc(&local_30);
    break;
  case 3:
    local_44 = &DAT_415e1964;
    QDateTime::timeZone();
    QTimeZone::id();
    __s = (char *)(local_3c + *(int *)(local_3c + 0xc));
    if (__s == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      for (sVar4 = 0; (*(size_t *)(local_3c + 4) != sVar4 && (__s[sVar4] != '\0'));
          sVar4 = sVar4 + 1) {
      }
    }
    if ((__s != (char *)0x0) && (sVar4 == 0xffffffff)) {
      sVar4 = strlen(__s);
    }
    local_38 = (undefined *)QString::fromLatin1_helper(__s,sVar4);
    pQVar2 = (QString *)&local_44;
    local_30 = pQVar2;
    local_2c = (QString **)&local_38;
    FUN_414f5626(&local_34,&local_30);
    pQVar1 = local_34;
    local_34 = local_48;
    local_48 = pQVar1;
    FUN_414d7bdc(&local_34);
    FUN_414d7bdc(&local_38);
    FUN_414d7bbc(&local_3c);
    QTimeZone::~QTimeZone(aQStack_40);
    break;
  default:
    goto switchD_414f3bc4_default;
  }
  FUN_414d7bdc(pQVar2);
switchD_414f3bc4_default:
  local_38 = &DAT_415e19c4;
  QDateTime::toString((QString *)&local_34);
  local_30 = (QString *)&local_34;
  local_2c = &local_48;
  FUN_414f5626(&local_3c,&local_30);
  FUN_414d7bdc((QString *)&local_34);
  FUN_414d7bdc(&local_38);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar3 = FUN_414f55f2(param_2,"QDateTime(");
  uVar3 = FUN_414f5592(uVar3,&local_3c);
  FUN_414e29cc(uVar3,0x29);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar6 = *param_2;
  iVar5 = *(int *)(iVar6 + 0xc);
  *param_1 = iVar6;
  *(int *)(iVar6 + 0xc) = iVar5 + 1;
  FUN_414d7bdc(&local_3c);
  FUN_414d7bdc(&local_48);
  return param_1;
}
