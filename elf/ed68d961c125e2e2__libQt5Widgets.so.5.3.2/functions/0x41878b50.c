// 功能：QFormLayout：设置 FormAlignment。
// 名称：setFormAlignment
// 地址：0x41878b50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setFormAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QFormLayout::setFormAlignment(QFormLayout *this,int param_2)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0x78) == param_2) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0x78) = param_2;
                    /* WARNING: Could not recover jumptable at 0x41878b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
