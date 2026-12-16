// 功能：构造 Key 对象。
// 名称：Key
// 地址：0x41afc532
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::Key::Key(QPixmapCache::Key const&) */

void __thiscall QPixmapCache::Key::Key(Key *this,Key *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  *(int *)this = iVar1;
  return;
}
