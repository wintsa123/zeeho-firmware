// 功能：实现 rtw_init_wifi_display_info：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset，读写参数对象字段，返回处理结果。
// 名称：rtw_init_wifi_display_info
// 地址：0x5d506
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_wifi_display_info(int param_1)

{
  *(undefined2 *)(param_1 + 0x44ce) = 0x22a;
  *(undefined2 *)(param_1 + 0x44d0) = 0;
  *(undefined2 *)(param_1 + 0x44d2) = 0;
  *(undefined2 *)(param_1 + 0x44d4) = 0;
  *(undefined2 *)(param_1 + 0x44cc) = 0;
  *(undefined1 *)(param_1 + 0x44e0) = 1;
  *(undefined4 *)(param_1 + 0x44e4) = 0;
  *(undefined1 *)(param_1 + 0x44d6) = 1;
  *(undefined1 *)(param_1 + 0x44df) = 0;
  _rtw_memset(param_1 + 0x44d7,0,4);
  _rtw_memset(param_1 + 0x44db,0,4);
  return 1;
}
