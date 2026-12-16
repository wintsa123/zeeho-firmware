// 功能：FnClickDialog::setting_item2：当对话框可见标志 this[0x94] 非 0 且设置页索引 this+0x90 为 2（手把设置页）时调用 changeHandlebar 应用手把设置。
// 名称：setting_item2
// 地址：0x10f224
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::setting_item2(_tStrInfo_SetIt2) */

void FnClickDialog::setting_item2(FnClickDialog *param_1)

{
  if ((param_1[0x94] == (FnClickDialog)0x0) || (*(int *)(param_1 + 0x90) != 2)) {
    return;
  }
  changeHandlebar(param_1);
  return;
}
