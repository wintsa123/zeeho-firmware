// 功能：返回表达式 *(int *)(this + 0xc) + 4 的值。
// 名称：devicePageLayout
// 地址：0x41b761d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::devicePageLayout() */

int __thiscall QPagedPaintDevice::devicePageLayout(QPagedPaintDevice *this)

{
  return *(int *)(this + 0xc) + 4;
}
