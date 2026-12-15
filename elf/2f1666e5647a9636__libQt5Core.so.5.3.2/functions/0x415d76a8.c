// 功能：QXmlStreamReader：读取 ElementText。
// 名称：readElementText
// 地址：0x415d76a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::readElementText(QXmlStreamReader::ReadElementTextBehaviour) */

undefined4 *
QXmlStreamReader::readElementText(undefined4 *param_1,QXmlStreamReader *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  QChar *pQVar4;
  int iVar5;
  undefined4 *local_28;
  QXmlStreamReader *pQStack_24;

  iVar5 = *(int *)param_2;
  local_28 = param_1;
  pQStack_24 = param_2;
  iVar2 = tokenType(param_2);
  if (iVar2 != 4) {
    *param_1 = QArrayData::shared_null;
    return param_1;
  }
  local_28 = (undefined4 *)QArrayData::shared_null;
switchD_415d76e8_caseD_7:
  uVar3 = readNext();
  switch(uVar3) {
  case 4:
    if (param_3 == 2) {
      skipCurrentElement(param_2);
      goto switchD_415d76e8_caseD_7;
    }
    if (param_3 == 1) {
      readElementText((QString *)&pQStack_24,param_2,1);
      QString::append((QString *)&local_28,(QString *)&pQStack_24);
      FUN_414d7bdc((QString *)&pQStack_24);
      goto switchD_415d76e8_caseD_7;
    }
    break;
  case 5:
    goto switchD_415d76e8_caseD_5;
  case 6:
  case 9:
    goto switchD_415d76e8_caseD_6;
  case 7:
  case 10:
    goto switchD_415d76e8_caseD_7;
  }
  if (*(int *)(iVar5 + 0x80) != 0) goto switchD_415d76e8_caseD_5;
  if (param_3 == 0) {
    FUN_415d7994(&pQStack_24,"Expected character data.",0,0xffffffff);
    FUN_415d163e(iVar5,1,&pQStack_24);
    FUN_414d7bdc(&pQStack_24);
    goto switchD_415d76e8_caseD_5;
  }
  goto switchD_415d76e8_caseD_7;
switchD_415d76e8_caseD_6:
  pQVar4 = (QChar *)FUN_414fc2bc(iVar5 + 0xf0);
  QString::insert((QString *)&local_28,local_28[1],pQVar4,*(int *)(iVar5 + 0xf8));
  goto switchD_415d76e8_caseD_7;
switchD_415d76e8_caseD_5:
  puVar1 = local_28;
  local_28 = (undefined4 *)QArrayData::shared_null;
  *param_1 = puVar1;
  FUN_414d7bdc(&local_28);
  return param_1;
}
