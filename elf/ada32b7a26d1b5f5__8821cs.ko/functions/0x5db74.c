// 功能：实现 rtw_init_wifi_display_info：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset，读写参数对象字段，返回处理结果。
// 名称：rtw_init_wifi_display_info
// 地址：0x5db74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_wifi_display_info(int param_1)

{
  *(undefined2 *)(param_1 + 0x4536) = 0x22a;
  *(undefined2 *)(param_1 + 0x4538) = 0;
  *(undefined2 *)(param_1 + 0x453a) = 0;
  *(undefined2 *)(param_1 + 0x453c) = 0;
  *(undefined2 *)(param_1 + 0x4534) = 0;
  *(undefined1 *)(param_1 + 0x4548) = 1;
  *(undefined4 *)(param_1 + 0x454c) = 0;
  *(undefined1 *)(param_1 + 0x453e) = 1;
  *(undefined1 *)(param_1 + 0x4547) = 0;
  _rtw_memset(param_1 + 0x453f,0,4);
  _rtw_memset(param_1 + 0x4543,0,4);
  return 1;
}
