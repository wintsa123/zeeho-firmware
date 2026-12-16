// 功能：QPagedPaintDevice：设置 Margins。
// 名称：setMargins
// 地址：0x41b75f5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::setMargins(QPagedPaintDevice::Margins const&) */

void __thiscall QPagedPaintDevice::setMargins(QPagedPaintDevice *this,Margins *param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QPageLayout::setUnits((QPageLayout *)(*(int *)(this + 0xc) + 4),0);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_18 = *(undefined4 *)(param_1 + 4);
  local_20 = *(undefined4 *)param_1;
  local_14 = *(undefined4 *)(param_1 + 0xc);
  QPageLayout::setMargins((QPageLayout *)(*(int *)(this + 0xc) + 4),(QMarginsF *)&local_20);
  return;
}
