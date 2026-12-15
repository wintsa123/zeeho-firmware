// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afb020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(int, int) */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this,int param_1,int param_2)

{
  int iVar1;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = FUN_41afab54();
  if (iVar1 == 0) {
    param_1 = 0;
    param_2 = 0;
  }
  doInit(this,param_1,param_2,0);
  return this;
}
