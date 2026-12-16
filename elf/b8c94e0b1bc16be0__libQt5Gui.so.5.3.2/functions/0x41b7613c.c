// 功能：实现 pageSizeMM：检查条件或比较数据并返回判断结果；调用 QPagedPaintDevice::pageSizeMM、QPageLayout::pageSize、QPageSize::size、QPageSize::~QPageSize，返回处理结果。
// 名称：pageSizeMM
// 地址：0x41b7613c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::pageSizeMM() const */

undefined8 QPagedPaintDevice::pageSizeMM(void)

{
  QPageSize aQStack_14 [4];
  undefined8 local_10;

  QPageLayout::pageSize();
  local_10 = QPageSize::size(aQStack_14,0);
  QPageSize::~QPageSize(aQStack_14);
  return local_10;
}
