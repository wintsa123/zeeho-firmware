// 功能：Parser：解析 NextOperator。
// 名称：parseNextOperator
// 地址：0x41b474b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseNextOperator(QCss::Value*) */

undefined4 __thiscall QCss::Parser::parseNextOperator(Parser *this,Value *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(this + 4) < *(int *)(*(int *)this + 4)) {
    iVar1 = FUN_41b4ca08();
    if (iVar1 == 9) {
      uVar2 = 0xb;
    }
    else {
      if (iVar1 != 0x17) {
        *(int *)(this + 4) = *(int *)(this + 4) + -1;
        return 1;
      }
      uVar2 = 10;
    }
    *(undefined4 *)param_1 = uVar2;
    FUN_41b4ca94(this);
  }
  return 1;
}
