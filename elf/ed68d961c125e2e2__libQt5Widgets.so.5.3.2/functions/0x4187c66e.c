// 功能：QGridLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187c66e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setGeometry(QRect const&) */

void __thiscall QGridLayout::setGeometry(QGridLayout *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(this + 4);
  if (((((*(byte *)(iVar3 + 0xc4) & 4) == 0) &&
       ((**(code **)(*(int *)this + 0x34))((QRect *)&local_28,this), *(int *)param_1 == local_28))
      && (*(int *)(param_1 + 8) == local_20)) &&
     ((*(int *)(param_1 + 4) == local_24 && (*(int *)(param_1 + 0xc) == local_1c)))) {
    return;
  }
  if (*(int *)(this + 0xc) == 0) {
    local_28 = *(int *)param_1;
    local_24 = *(int *)(param_1 + 4);
    local_20 = *(int *)(param_1 + 8);
    local_1c = *(int *)(param_1 + 0xc);
  }
  else {
    QLayout::alignmentRect((QRect *)&local_28);
  }
  uVar1 = horizontalSpacing(this);
  uVar2 = verticalSpacing(this);
  FUN_4187bc9a(iVar3,local_28,local_24,local_20,local_1c,uVar1,uVar2);
  QLayout::setGeometry((QLayout *)this,param_1);
  return;
}
