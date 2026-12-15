// 功能：实现 pageSize：检查条件或比较数据并返回判断结果；调用 QPagedPaintDevice::pageSize、QPageLayout::pageSize、QPageSize::id、QPageSize::~QPageSize，返回处理结果。
// 名称：pageSize
// 地址：0x41b7611a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::pageSize() const */

undefined4 QPagedPaintDevice::pageSize(void)

{
  undefined4 uVar1;
  QPageSize aQStack_14 [8];

  QPageLayout::pageSize();
  uVar1 = QPageSize::id(aQStack_14);
  QPageSize::~QPageSize(aQStack_14);
  return uVar1;
}
