// 功能：显示 layout_value。
// 名称：show_layout_value
// 地址：0x10904
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void show_layout_value(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","show_layout_value");
  sprintf(param_3,"%d\n",*(undefined4 *)(_LANCHOR1 + 8));
  return;
}
