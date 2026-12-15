// 功能：构造 QPagedPaintDevice 对象。
// 名称：QPagedPaintDevice
// 地址：0x41b7602c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::QPagedPaintDevice() */

QPagedPaintDevice * __thiscall QPagedPaintDevice::QPagedPaintDevice(QPagedPaintDevice *this)

{
  undefined4 *puVar1;
  QPageSize aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined **)this = &DAT_41bf2758;
  puVar1 = operator_new(0x14);
  *puVar1 = &PTR_FUN_41b762cc_1_41bf2724;
  QPageSize::QPageSize(aQStack_3c,0);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  QPageLayout::QPageLayout((QPageLayout *)(puVar1 + 1),aQStack_3c,0,&local_28,1,&local_38);
  QPageSize::~QPageSize(aQStack_3c);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 4) = 1;
  *(undefined4 **)(this + 0xc) = puVar1;
  return this;
}
