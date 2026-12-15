// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QGraphicsItemAnimation::clear、FUN_419625f8，返回处理结果。
// 名称：clear
// 地址：0x41961b16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::clear() */

void __thiscall QGraphicsItemAnimation::clear(QGraphicsItemAnimation *this)

{
  FUN_419625f8(*(int *)(this + 8) + 0x34);
  FUN_419625f8(*(int *)(this + 8) + 0x38);
  FUN_419625f8(*(int *)(this + 8) + 0x3c);
  FUN_419625f8(*(int *)(this + 8) + 0x40);
  FUN_419625f8(*(int *)(this + 8) + 0x44);
  FUN_419625f8(*(int *)(this + 8) + 0x48);
  FUN_419625f8(*(int *)(this + 8) + 0x4c);
  FUN_419625f8(*(int *)(this + 8) + 0x50);
  FUN_419625f8(*(int *)(this + 8) + 0x54);
  return;
}
