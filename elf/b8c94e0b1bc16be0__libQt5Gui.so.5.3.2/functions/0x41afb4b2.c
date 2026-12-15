// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afb4b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(QPixmap const&) */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this,QPixmap *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QRect aQStack_30 [12];
  undefined4 local_24;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = FUN_41afab54();
  if (iVar1 == 0) {
    doInit(this,0,0,0);
  }
  else {
    if (*(short *)(param_1 + 4) == 0) {
      FUN_41afc346(this + 0xc,param_1 + 0xc);
    }
    else {
      copy(aQStack_30);
      uVar2 = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0xc) = local_24;
      local_24 = uVar2;
      ~QPixmap((QPixmap *)aQStack_30);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(this + 0x14) = iVar1;
    if (iVar1 == 3) {
      colorTable();
      setColorTable(this,aQStack_30);
      FUN_41af537c(aQStack_30);
    }
  }
  return this;
}
