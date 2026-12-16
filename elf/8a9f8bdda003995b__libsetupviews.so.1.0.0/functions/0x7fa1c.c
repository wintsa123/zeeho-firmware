// 功能：构造 SetupEqView 对象。
// 名称：SetupEqView
// 地址：0x7fa1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::SetupEqView(QRect, QWidget*) */

SetupEqView * __thiscall
SetupEqView::SetupEqView
          (SetupEqView *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  QString aQStack_2c [8];

  iVar1 = _FUN_0007faf4;
  QString::QString(aQStack_2c,(char *)(FUN_0007faf4 + 0x7fa38));
  BaseView::BaseView((BaseView *)this,aQStack_2c,param_6);
  QString::~QString(aQStack_2c);
  iVar4 = *(int *)(iVar1 + 0x81f36);
  *(int *)this = iVar4 + 8;
  *(int *)(this + 8) = iVar4 + 0xd8;
  pvVar2 = operator_new(0x1b0);
  *(void **)(this + 0x20) = pvVar2;
  uVar5 = *(undefined4 *)(iVar1 + 0x817d6);
  *(undefined4 *)(this + 0x28) = uVar5;
  uVar3 = *(undefined4 *)(&UNK_000813a2 + iVar1);
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x48) = uVar5;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x40) = uVar5;
  *(undefined4 *)(this + 0x2c) = uVar3;
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined4 *)(this + 0x54) = 2;
  *(undefined4 *)(this + 0x58) = 3;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  initWidget(this,param_2,param_3,param_4,param_5);
  initData(this);
  return this;
}
