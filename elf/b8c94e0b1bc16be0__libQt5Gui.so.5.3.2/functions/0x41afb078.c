// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afb078
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(QSize const&) */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this,QSize *param_1)

{
  int iVar1;
  int iVar2;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = FUN_41afab54();
  if (iVar1 == 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)param_1;
    iVar2 = *(int *)(param_1 + 4);
  }
  doInit(this,iVar1,iVar2,0);
  return this;
}
