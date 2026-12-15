// 功能：DisplayControl：设置 PanelContrast。
// 名称：setPanelContrast
// 地址：0x3bdf0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setPanelContrast(int) */

void DisplayControl::setPanelContrast(int param_1)

{
  (*(code *)&LAB_0002fa64)(*(undefined4 *)(param_1 + 8));
  return;
}
