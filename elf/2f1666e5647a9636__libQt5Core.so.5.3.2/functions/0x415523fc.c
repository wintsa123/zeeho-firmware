// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f557e、FUN_414f55f2、QDir、QDir::path，使用字符串 "QDir("，并访问全局量 DAT_4167ccde，根据条件分支处理。
// 名称：operator<<
// 地址：0x415523fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDir const&) */

int * operator<<(int *param_1,int *param_2,QDir *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *pQVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  QString aQStack_58 [4];
  QStringList aQStack_54 [4];
  QtPrivate aQStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  QtPrivate aQStack_3c [4];
  int local_38;
  undefined1 *local_34;
  int local_30;
  undefined4 uStack_2c;

  uVar1 = FUN_414f557e(param_2);
  puVar2 = (undefined4 *)FUN_414f55f2(uVar1,"QDir(");
  QDir::path();
  pQVar3 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar2,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,aQStack_58);
  QTextStream::operator<<(pQVar3,'\"');
  uVar1 = FUN_414f557e(puVar2);
  uVar1 = FUN_414f55f2(uVar1,", nameFilters = {");
  QDir::nameFilters();
  local_30 = CONCAT22(local_30._2_2_,0x2c);
  QtPrivate::QStringList_join(aQStack_50,aQStack_54,(QChar *)&local_30,1);
  FUN_414d7b6e(&local_4c,aQStack_50);
  uVar1 = FUN_414f55f2(uVar1,*(int *)(local_4c + 0xc) + local_4c);
  piVar4 = (int *)FUN_414f55f2(uVar1,&DAT_4167ccde);
  local_48 = *piVar4;
  *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
  uVar5 = QDir::sorting(param_3);
  if (uVar5 == 0xffffffff) {
    FUN_414f55f2(&local_48,"QDir::SortFlags(NoSort)");
  }
  else {
    local_44 = QArrayData::shared_null;
    uVar7 = uVar5 & 3;
    if (uVar7 == 0) {
      pcVar6 = "Name";
    }
    else if (uVar7 == 1) {
      pcVar6 = "Time";
    }
    else if (uVar7 == 2) {
      pcVar6 = "Size";
    }
    else {
      pcVar6 = "Unsorted";
    }
    FUN_414dabe4(&local_30,pcVar6);
    FUN_414dac3c(&local_44,local_30,uStack_2c);
    local_40 = QListData::shared_null;
    if ((uVar5 & 4) != 0) {
      FUN_414dabe4(&local_30,"DirsFirst");
      FUN_414f8bc8(&local_34,local_30,uStack_2c);
      FUN_414dc9cc(&local_40,&local_34);
      FUN_414d7bdc(&local_34);
    }
    if ((uVar5 & 0x20) != 0) {
      FUN_414dabe4(&local_30,"DirsLast");
      FUN_414f8bc8(&local_34,local_30,uStack_2c);
      FUN_414dc9cc(&local_40,&local_34);
      FUN_414d7bdc(&local_34);
    }
    if ((uVar5 & 0x10) != 0) {
      FUN_414dabe4(&local_30,"IgnoreCase");
      FUN_414f8bc8(&local_34,local_30,uStack_2c);
      FUN_414dc9cc(&local_40,&local_34);
      FUN_414d7bdc(&local_34);
    }
    if ((uVar5 & 0x40) != 0) {
      FUN_414dabe4(&local_30,"LocaleAware");
      FUN_414f8bc8(&local_34,local_30,uStack_2c);
      FUN_414dc9cc(&local_40,&local_34);
      FUN_414d7bdc(&local_34);
    }
    if ((uVar5 & 0x80) != 0) {
      FUN_414dabe4(&local_30,&DAT_4167cd2d);
      FUN_414f8bc8(&local_34,local_30,uStack_2c);
      FUN_414dc9cc(&local_40,&local_34);
      FUN_414d7bdc(&local_34);
    }
    uVar1 = FUN_414f55f2(&local_48,"QDir::SortFlags(");
    local_34 = local_44;
    FUN_414d5462();
    FUN_414d7b6e(&local_30,&local_34);
    uVar1 = FUN_414f55f2(uVar1,*(int *)(local_30 + 0xc) + local_30);
    uVar1 = FUN_414e29cc(uVar1,0x7c);
    local_38 = CONCAT22(local_38._2_2_,0x7c);
    QtPrivate::QStringList_join(aQStack_3c,(QStringList *)&local_40,(QChar *)&local_38,1);
    FUN_414d7b6e(&local_38,aQStack_3c);
    uVar1 = FUN_414f55f2(uVar1,*(int *)(local_38 + 0xc) + local_38);
    FUN_414e29cc(uVar1,0x29);
    FUN_414d7bbc(&local_38);
    FUN_414d7bdc(aQStack_3c);
    FUN_414d7bbc(&local_30);
    FUN_414d7bdc(&local_34);
    FUN_414dac86(&local_40);
    FUN_414d7bdc(&local_44);
  }
  local_38 = local_48;
  *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
  piVar4 = (int *)FUN_414e29cc(&local_38,0x2c);
  local_34 = (undefined1 *)*piVar4;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  uVar1 = QDir::filter(param_3);
  operator<<(&local_30,&local_34,uVar1);
  FUN_414e29cc(&local_30,0x29);
  FUN_414fc978(&local_30);
  FUN_414fc978(&local_34);
  FUN_414fc978(&local_38);
  FUN_414fc978(&local_48);
  FUN_414d7bbc(&local_4c);
  FUN_414d7bdc(aQStack_50);
  FUN_414dac86(aQStack_54);
  FUN_414d7bdc(aQStack_58);
  pQVar3 = (QTextStream *)*param_2;
  pQVar3[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar3,' ');
  iVar8 = *param_2;
  *param_1 = iVar8;
  *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
  return param_1;
}
