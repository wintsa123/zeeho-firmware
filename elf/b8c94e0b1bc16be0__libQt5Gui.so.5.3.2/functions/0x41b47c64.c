// 功能：Parser：解析 Function。
// 名称：parseFunction
// 地址：0x41b47c64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseFunction(QString*, QString*) */

int QCss::Parser::parseFunction(QString *param_1,QString *param_2)

{
  int iVar1;
  QString *in_r2;
  undefined4 in_r3;
  QString *pQVar2;
  int iVar3;
  QString *local_1c;

  local_1c = param_2;
  FUN_41b4ca7a(&local_1c,param_1,in_r2,in_r3,param_1);
  pQVar2 = *(QString **)param_2;
  *(QString **)param_2 = local_1c;
  local_1c = pQVar2;
  FUN_41ad6ade(&local_1c);
  QString::chop((int)param_2);
  FUN_41b4ca94(param_1);
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = until((Parser *)param_1,0x1f,0);
  if (iVar1 != 0) {
    for (; iVar3 < *(int *)(param_1 + 4) + -1; iVar3 = iVar3 + 1) {
      Symbol::lexem();
      QString::append(in_r2);
      FUN_41ad6ade(&local_1c);
    }
    FUN_41b4ca94(param_1);
  }
  return iVar1;
}
