// 功能：QAbstractEventDispatcher：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x415db5e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::metaObject() const */

undefined ** __thiscall QAbstractEventDispatcher::metaObject(QAbstractEventDispatcher *this)

{
  undefined **ppuVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x18) == 0) {
    return &staticMetaObject;
  }
  pcVar3 = *(code **)(**(int **)(iVar2 + 0x18) + 0xc);
  ppuVar1 = (undefined **)
            (*pcVar3)(*(int **)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 4),pcVar3,iVar2,&__DT_PLTGOT);
  if (ppuVar1 != (undefined **)0x0) {
    ppuVar1 = ppuVar1 + 1;
  }
  return ppuVar1;
}
