// 功能：实现 until：处理相关业务逻辑；调用 QCss::Parser::until，操作全局量 DAT_41bcedc0、DAT_41bcedd9，按多分支选择处理路径，包含循环遍历。
// 名称：until
// 地址：0x41b4761a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::until(QCss::TokenType, QCss::TokenType) */

undefined4 __thiscall QCss::Parser::until(Parser *this,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)this;
  if (*(int *)(this + 4) == 0) {
    iVar3 = 0;
    iVar2 = 0;
    iVar4 = 0;
  }
  else {
    iVar2 = *(int *)(iVar5 + (*(int *)(this + 4) + -1) * 0x10 + *(int *)(iVar5 + 0xc));
    if (iVar2 - 6U < 0x19) {
      iVar3 = (int)(char)(&DAT_41bcedc0)[iVar2];
      iVar4 = (int)(char)(&DAT_41bcedd9)[iVar2];
      iVar2 = (int)(char)(&DAT_41bcedf2)[iVar2];
    }
    else {
      iVar2 = 0;
      iVar4 = 0;
      iVar3 = 0;
    }
  }
  iVar7 = *(int *)(iVar5 + 4);
  do {
    iVar6 = *(int *)(this + 4);
    if (iVar7 <= iVar6) {
      return 0;
    }
    *(int *)(this + 4) = iVar6 + 1;
    iVar1 = *(int *)(iVar5 + iVar6 * 0x10 + *(int *)(iVar5 + 0xc));
    if (iVar1 == 6) {
      iVar3 = iVar3 + 1;
    }
    else {
      switch(iVar1) {
      case 0x13:
      case 0x1e:
        iVar2 = iVar2 + 1;
        break;
      case 0x16:
        iVar3 = iVar3 + -1;
        break;
      case 0x1b:
        iVar4 = iVar4 + 1;
        break;
      case 0x1c:
        iVar4 = iVar4 + -1;
        break;
      case 0x1f:
        iVar2 = iVar2 + -1;
      }
    }
    if ((iVar1 == param_2) || ((param_3 != 0 && (iVar1 == param_3)))) {
      if (iVar3 < 1) {
        if ((iVar4 < 1) && (iVar2 < 1)) {
          return 1;
        }
        goto LAB_41b476ac;
      }
    }
    else {
LAB_41b476ac:
      if (iVar3 < 0) {
LAB_41b476b8:
        *(int *)(this + 4) = iVar6;
        return 0;
      }
    }
    if ((iVar4 < 0) || (iVar2 < 0)) goto LAB_41b476b8;
  } while( true );
}
