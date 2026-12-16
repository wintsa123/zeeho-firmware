// 功能：构造 SetupFilterArea 对象。
// 名称：SetupFilterArea
// 地址：0x9ca00
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::SetupFilterArea(SpIconButton*, SpMaskBackground*, int, int, int, int,
   QList<int>, QWidget*) */

SetupFilterArea * __thiscall
SetupFilterArea::SetupFilterArea
          (SetupFilterArea *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_6,QList *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  QWidget::QWidget((QWidget *)this,param_9,0,param_3,this,param_1,param_2,param_3);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR_metaObject_0018a53c;
  *(undefined4 *)(this + 0x34) = 6;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 8) = &PTR__SetupFilterArea_0018a60c;
  *(undefined4 *)(this + 0x38) = 0x3e9ba5e3;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined2 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 **)(this + 0x58) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x5c) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x60) = &QListData::shared_null;
  *(undefined4 **)(this + 100) = &QListData::shared_null;
  *(undefined4 **)(this + 0x68) = &QListData::shared_null;
  *(undefined4 *)(this + 0x6c) = param_4;
  *(undefined4 *)(this + 0x70) = param_3;
  *(undefined4 *)(this + 0x74) = param_6;
  *(undefined4 *)(this + 0x78) = param_5;
  *(undefined4 *)(this + 0x7c) = 100;
  *(undefined4 *)(this + 0x80) = 0;
  QWidget::setGeometry(this);
  iVar1 = *(int *)(param_9 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(iVar1 + 0x1c);
  iVar1 = *(int *)(iVar1 + 0x14);
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x40) = 0x14;
  *(undefined4 *)(this + 0x44) = 0x14;
  *(int *)(this + 0x48) = (iVar3 - iVar2) + -0x14;
  *(int *)(this + 0x4c) = (iVar4 - iVar1) + -0x14;
  initAllSlopeRatio(this,param_8);
  updateBgLines(this);
  return this;
}
