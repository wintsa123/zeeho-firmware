// 功能：析构 Key 对象。
// 名称：~Key
// 地址：0x41afc564
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::Key::~Key() */

Key * __thiscall QPixmapCache::Key::~Key(Key *this)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    iVar2 = *(int *)((int)pvVar1 + 8) + -1;
    if (iVar2 == 0) {
      operator_delete(pvVar1);
    }
    else {
      *(int *)((int)pvVar1 + 8) = iVar2;
    }
  }
  return this;
}
