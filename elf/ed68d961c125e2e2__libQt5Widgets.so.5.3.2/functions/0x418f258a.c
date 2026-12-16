// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QSlider::initStyleOption、QWidget::style、QRect::contains、QStyleOption::~QStyleOption，操作全局量 LAB_418f2634，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f258a
// 地址：0x418f258a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f258a(int param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QSlider *this;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  QStyleOptionSlider aQStack_90 [48];
  undefined4 local_60;

  this = *(QSlider **)(param_1 + 4);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
  QSlider::initStyleOption(this,aQStack_90);
  local_60 = 0xffffffff;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))((QPoint *)&local_c0,piVar1,3,aQStack_90,2,this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))((QPoint *)&local_b0,piVar1,3,aQStack_90,1,this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))((QPoint *)&local_a0,piVar1,3,aQStack_90,4,this);
  iVar2 = QRect::contains((QPoint *)&local_c0,param_2);
  if (iVar2 == 0) {
    iVar2 = QRect::contains((QPoint *)&local_b0,param_2);
    if (iVar2 == 0) {
      iVar2 = QRect::contains((QPoint *)&local_a0,param_2);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x148) = 0;
        *(undefined4 *)(param_1 + 0x14c) = 0;
        *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x144) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x148) = local_a0;
        *(undefined4 *)(param_1 + 0x14c) = uStack_9c;
        *(undefined4 *)(param_1 + 0x150) = uStack_98;
        *(undefined4 *)(param_1 + 0x154) = uStack_94;
        *(undefined4 *)(param_1 + 0x144) = 4;
      }
      goto LAB_418f2634;
    }
    *(undefined4 *)(param_1 + 0x148) = local_b0;
    *(undefined4 *)(param_1 + 0x14c) = uStack_ac;
    *(undefined4 *)(param_1 + 0x150) = uStack_a8;
    *(undefined4 *)(param_1 + 0x154) = uStack_a4;
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = local_c0;
    *(undefined4 *)(param_1 + 0x14c) = uStack_bc;
    *(undefined4 *)(param_1 + 0x150) = uStack_b8;
    *(undefined4 *)(param_1 + 0x154) = uStack_b4;
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x144) = uVar3;
LAB_418f2634:
  uVar3 = *(undefined4 *)(param_1 + 0x144);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_90);
  return uVar3;
}
