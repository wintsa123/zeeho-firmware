// 功能：QSequentialAnimationGroup：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x414d843e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::metaObject() const */

undefined ** __thiscall QSequentialAnimationGroup::metaObject(QSequentialAnimationGroup *this)

{
  int iVar1;
  undefined **ppuVar2;
  code *pcVar3;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x18) == 0) {
    return &staticMetaObject;
  }
  pcVar3 = *(code **)(**(int **)(iVar1 + 0x18) + 0xc);
  ppuVar2 = (undefined **)
            (*pcVar3)(*(int **)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 4),pcVar3,iVar1,&__DT_PLTGOT);
  if (ppuVar2 != (undefined **)0x0) {
    ppuVar2 = ppuVar2 + 1;
  }
  return ppuVar2;
}
