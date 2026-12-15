// 功能：iterator：执行递减操作。
// 名称：operator--
// 地址：0x41b269d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::TEMPNAMEPLACEHOLDERVALUE() */

iterator * __thiscall QTextFrame::iterator::operator--(iterator *this)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  iVar2 = QTextObject::docHandle(*(QTextObject **)this);
  if (*(int *)(this + 0xc) == 0) {
    iVar3 = *(int *)(this + 0x10);
    if (iVar3 != *(int *)(this + 4)) {
      if (iVar3 != *(int *)(this + 8)) {
        iVar3 = FUN_41b275b4(iVar2 + 0x9c,iVar3,0);
        uStack_2c = FUN_41b1da8e(iVar2 + 0x98,iVar3 + -1,0);
        local_34 = *(undefined4 *)(iVar2 + 0x44);
        local_30 = iVar2 + 0x98;
        FUN_41ad6a76();
        iVar3 = FUN_41b27422(&local_30);
        sVar1 = FUN_41b25eaa(local_34,*(undefined4 *)(iVar3 + 0x18));
        FUN_41ad6ade(&local_34);
        if (sVar1 != 0x2029) {
          iVar3 = FUN_41b27422(&local_30);
          FUN_41b2e5cc(iVar2,*(undefined4 *)(iVar3 + 0x1c));
          iVar3 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
          if (iVar3 != 0) {
            local_34 = *(undefined4 *)(iVar2 + 0x44);
            FUN_41ad6a76();
            iVar5 = FUN_41b27422(&local_30);
            sVar1 = FUN_41b25eaa(local_34,*(undefined4 *)(iVar5 + 0x18));
            FUN_41ad6ade(&local_34);
            if (sVar1 != -0x230) {
              local_34 = *(undefined4 *)(iVar2 + 0x44);
              FUN_41ad6a76();
              iVar5 = FUN_41b27422(&local_30);
              sVar1 = FUN_41b25eaa(local_34,*(undefined4 *)(iVar5 + 0x18));
              FUN_41ad6ade(&local_34);
              if (sVar1 == -0x22f) {
                *(int *)(this + 0xc) = iVar3;
                *(undefined4 *)(this + 0x10) = 0;
                return this;
              }
            }
          }
        }
      }
      uVar4 = FUN_41b275e4(iVar2 + 0x9c,*(undefined4 *)(this + 0x10));
      *(undefined4 *)(this + 0x10) = uVar4;
    }
  }
  else {
    iVar3 = firstPosition();
    uVar4 = FUN_41b2742e(iVar2 + 0x9c,iVar3 + -1,0);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = uVar4;
  }
  return this;
}
