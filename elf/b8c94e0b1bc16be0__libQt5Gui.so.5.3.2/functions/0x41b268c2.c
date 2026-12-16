// 功能：iterator：执行递增操作。
// 名称：operator++
// 地址：0x41b268c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::TEMPNAMEPLACEHOLDERVALUE() */

iterator * __thiscall QTextFrame::iterator::operator++(iterator *this)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;

  iVar3 = QTextObject::docHandle(*(QTextObject **)this);
  if (*(QTextFrame **)(this + 0xc) == (QTextFrame *)0x0) {
    if (*(int *)(this + 0x10) != 0) {
      iVar4 = FUN_41b27578(iVar3 + 0x9c);
      *(int *)(this + 0x10) = iVar4;
      if ((iVar4 != *(int *)(this + 8)) &&
         (iVar6 = *(int *)(*(int *)(*(int *)this + 4) + 0x54),
         *(int *)(iVar6 + 0xc) != *(int *)(iVar6 + 8))) {
        iVar4 = FUN_41b275b4(iVar3 + 0x9c,iVar4,0);
        uStack_24 = FUN_41b1da8e(iVar3 + 0x98,iVar4 + -1,0);
        local_2c = *(undefined4 *)(iVar3 + 0x44);
        local_28 = iVar3 + 0x98;
        FUN_41ad6a76();
        iVar4 = FUN_41b27422(&local_28);
        sVar2 = FUN_41b25eaa(local_2c,*(undefined4 *)(iVar4 + 0x18));
        FUN_41ad6ade(&local_2c);
        if (sVar2 != 0x2029) {
          iVar4 = FUN_41b27422(&local_28);
          FUN_41b2e5cc(iVar3,*(undefined4 *)(iVar4 + 0x1c));
          iVar4 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
          if (iVar4 != 0) {
            local_2c = *(undefined4 *)(iVar3 + 0x44);
            FUN_41ad6a76();
            iVar3 = FUN_41b27422(&local_28);
            sVar2 = FUN_41b25eaa(local_2c,*(undefined4 *)(iVar3 + 0x18));
            bVar1 = false;
            if ((sVar2 == -0x230) && (bVar1 = false, *(int *)this != iVar4)) {
              bVar1 = true;
            }
            FUN_41ad6ade(&local_2c);
            if (bVar1) {
              *(int *)(this + 0xc) = iVar4;
              *(undefined4 *)(this + 0x10) = 0;
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = lastPosition(*(QTextFrame **)(this + 0xc));
    uVar5 = FUN_41b2742e(iVar3 + 0x9c,iVar4 + 1,0);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = uVar5;
  }
  return this;
}
