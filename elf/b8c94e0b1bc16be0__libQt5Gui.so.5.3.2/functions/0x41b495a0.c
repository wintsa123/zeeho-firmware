// 功能：Parser：解析 NextDeclaration。
// 名称：parseNextDeclaration
// 地址：0x41b495a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseNextDeclaration(QCss::Declaration*) */

undefined4 __thiscall QCss::Parser::parseNextDeclaration(Parser *this,Declaration *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = test(this,0xc);
  if (iVar1 == 0) {
LAB_41b495ae:
    uVar2 = 1;
  }
  else {
    iVar1 = parseProperty((Declaration *)this);
    if ((iVar1 != 0) && (iVar1 = next(this,0x14), iVar1 != 0)) {
      FUN_41b4ca94(this);
      iVar3 = *(int *)param_1;
      iVar1 = testTerm(this);
      if (iVar1 == 0) {
        *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
        return 0;
      }
      iVar1 = parseExpr(this,(QVector *)(iVar3 + 0xc));
      if (iVar1 != 0) {
        iVar1 = testPrio();
        if (iVar1 != 0) {
          *(undefined1 *)(*(int *)param_1 + 0x20) = 1;
          FUN_41b4ca94(this);
          return 1;
        }
        goto LAB_41b495ae;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
