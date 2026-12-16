// 功能：实现 rtw_st_ctl_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset、_rtw_init_queue，读写参数对象字段。
// 名称：rtw_st_ctl_init
// 地址：0x4d90c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_init(int param_1)

{
  _rtw_memset(param_1,0,8);
  _rtw_init_queue(param_1 + 8);
  return;
}
