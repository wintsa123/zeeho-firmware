// 功能：设置项2数据槽：功能弹窗打开且当前页签为2时，调用 changeHandlebar 切换车把设置。
// 名称：setting_item2
// 地址：0x7b8e8
// 组件：libcfeasyconnect.so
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
