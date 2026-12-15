// 功能：实现 applyCursor：处理相关业务逻辑；调用 QWindowPrivate::applyCursor、QScreen::handle、QGuiApplication::overrideCursor，根据条件分支处理，返回处理结果。
// 名称：applyCursor
// 地址：0x41ae531c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::applyCursor() */

void __thiscall QWindowPrivate::applyCursor(QWindowPrivate *this)

{
  int *piVar1;
  QWindowPrivate *pQVar2;
  undefined4 uVar3;

  if (*(int *)(this + 0x4c) != 0) {
    uVar3 = *(undefined4 *)(this + 4);
    piVar1 = (int *)QScreen::handle(*(QScreen **)(this + 0xc4));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
    if (piVar1 != (int *)0x0) {
      pQVar2 = (QWindowPrivate *)QGuiApplication::overrideCursor();
      if ((pQVar2 == (QWindowPrivate *)0x0) && (this[0xcc] != (QWindowPrivate)0x0)) {
        pQVar2 = this + 200;
      }
                    /* WARNING: Could not recover jumptable at 0x41ae5356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x34))(piVar1,pQVar2,uVar3);
      return;
    }
  }
  return;
}
