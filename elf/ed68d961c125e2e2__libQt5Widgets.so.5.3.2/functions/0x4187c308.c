// 功能：QGridLayout：添加 Item。
// 名称：addItem
// 地址：0x4187c308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::addItem(QLayoutItem*, int, int, int, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGridLayout::addItem
          (QGridLayout *this,QLayoutItem *param_1,int param_2,int param_3,int param_4,int param_5,
          undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(this + 4);
  puVar1 = operator_new(0x14);
  *puVar1 = param_1;
  QLayoutItem::setAlignment(param_1,param_7);
  if (param_4 < 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = param_4 + param_2 + -1;
  }
  if (param_5 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = param_5 + param_3 + -1;
  }
  FUN_4187c218(uVar4,puVar1,param_2,iVar2,param_3,iVar3);
                    /* WARNING: Could not recover jumptable at 0x4187c370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
