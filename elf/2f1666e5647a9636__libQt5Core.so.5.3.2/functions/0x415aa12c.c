// 功能：QObject：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x415aa12c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::metaObject() const */

undefined1 * __thiscall QObject::metaObject(QObject *this)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x18) == 0) {
    return staticMetaObject;
  }
  pcVar3 = *(code **)(**(int **)(iVar2 + 0x18) + 0xc);
  puVar1 = (undefined1 *)
           (*pcVar3)(*(int **)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 4),pcVar3,iVar2,&__DT_PLTGOT);
  if (puVar1 != (undefined1 *)0x0) {
    puVar1 = puVar1 + 4;
  }
  return puVar1;
}
