// 功能：实现 _rtw_init_listhead：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：_rtw_init_listhead
// 地址：0x68a12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_listhead(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
