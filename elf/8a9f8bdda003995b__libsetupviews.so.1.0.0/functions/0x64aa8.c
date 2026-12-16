// 功能：SetupItem::getStringId：返回字符串 ID（QString 共享数据指针）并递增其引用计数。
// 名称：getStringId
// 地址：0x64aa8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::getStringId() */

void SetupItem::getStringId(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 0xc);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
