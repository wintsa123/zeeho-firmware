// 功能：Key：比较两个值是否相等。
// 名称：operator==
// 地址：0x41afc5b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::Key::TEMPNAMEPLACEHOLDERVALUE(QPixmapCache::Key const&) const */

bool __thiscall QPixmapCache::Key::operator==(Key *this,Key *param_1)

{
  return *(int *)this == *(int *)param_1;
}
