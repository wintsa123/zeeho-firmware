// 功能：QTextFormat：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b23d7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::TEMPNAMEPLACEHOLDERVALUE(QTextFormat const&) const */

undefined4 __thiscall QTextFormat::operator==(QTextFormat *this,QTextFormat *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(this + 4) == *(int *)(param_1 + 4)) {
    iVar3 = *(int *)this;
    iVar4 = *(int *)param_1;
    if (iVar3 == iVar4) {
      return 1;
    }
    if (iVar3 == 0) {
      if ((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 4) + 4) == 0)) {
        return 1;
      }
    }
    else {
      if (*(int *)(*(int *)(iVar3 + 4) + 4) == 0) {
        if (iVar4 == 0) {
          return 1;
        }
      }
      else if (iVar4 == 0) {
        return 0;
      }
      iVar1 = FUN_41b2587e(iVar3);
      iVar2 = FUN_41b2587e(iVar4);
      if (iVar1 == iVar2) {
        iVar3 = *(int *)(iVar3 + 4);
        if (*(int *)(iVar3 + 4) == *(int *)(*(int *)(iVar4 + 4) + 4)) {
          if (iVar3 == *(int *)(iVar4 + 4)) {
            return 1;
          }
          iVar1 = *(int *)(iVar3 + 0xc) + iVar3;
          iVar4 = *(int *)(iVar3 + 4) * 0x18 + iVar1;
          iVar3 = FUN_41b22de2();
          do {
            if (iVar1 == iVar4) {
              return 1;
            }
            if (*(int *)(iVar4 + -0x18) != *(int *)(iVar3 + -0x18)) {
              return 0;
            }
            iVar2 = ::QVariant::cmp((QVariant *)(iVar4 + -0x10));
            iVar4 = iVar4 + -0x18;
            iVar3 = iVar3 + -0x18;
          } while (iVar2 != 0);
        }
      }
    }
  }
  return 0;
}
