// 功能：QFormLayout：设置 LabelAlignment。
// 名称：setLabelAlignment
// 地址：0x41878b12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setLabelAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QFormLayout::setLabelAlignment(QFormLayout *this,int param_2)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0x74) == param_2) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0x74) = param_2;
                    /* WARNING: Could not recover jumptable at 0x41878b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
