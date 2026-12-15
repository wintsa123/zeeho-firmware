// 功能：Parser：解析 Property。
// 名称：parseProperty
// 地址：0x41b47eae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseProperty(QCss::Declaration*) */

undefined4 QCss::Parser::parseProperty(Declaration *param_1)

{
  undefined4 uVar1;
  int *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int *piVar2;
  int iVar3;
  int *local_1c [2];

  iVar3 = *in_r1;
  local_1c[0] = in_r1;
  FUN_41b4ca7a(local_1c,param_1,in_r2,in_r3,param_1);
  piVar2 = *(int **)(iVar3 + 4);
  *(int **)(iVar3 + 4) = local_1c[0];
  local_1c[0] = piVar2;
  FUN_41ad6ade(local_1c);
  uVar1 = FUN_41b46a60(*in_r1 + 4,&DAT_41bee028,0x6a);
  *(undefined4 *)(*in_r1 + 8) = uVar1;
  FUN_41b4ca94(param_1);
  return 1;
}
