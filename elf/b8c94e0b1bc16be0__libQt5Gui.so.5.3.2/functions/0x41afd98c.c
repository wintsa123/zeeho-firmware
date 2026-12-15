// 功能：析构 QPlatformPixmap 对象。
// 名称：~QPlatformPixmap
// 地址：0x41afd98c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::~QPlatformPixmap() */

QPlatformPixmap * __thiscall QPlatformPixmap::~QPlatformPixmap(QPlatformPixmap *this)

{
  *(undefined **)this = &DAT_41bf18bc;
  if (*(int *)(this + 0x28) != 0) {
    QImagePixmapCleanupHooks::executePlatformPixmapDestructionHooks(this);
    *(undefined4 *)(this + 0x28) = 0;
  }
  FUN_41af537c(this + 0x2c);
  return this;
}
