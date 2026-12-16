// 功能：实现 _rtw_init_sta_recv_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset、_rtw_spinlock_init、_rtw_init_queue，读写参数对象字段。
// 名称：_rtw_init_sta_recv_priv
// 地址：0x49bb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_sta_recv_priv(int param_1)

{
  _rtw_memset(param_1,0,0xd4);
  _rtw_spinlock_init(param_1);
  _rtw_init_queue(param_1 + 4);
  return;
}
