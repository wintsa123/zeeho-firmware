// 功能：实现 _rtw_init_stainfo：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset、_rtw_spinlock_init、_rtw_init_listhead、_rtw_init_queue、_rtw_init_sta_xmit_priv，读写参数对象字段。
// 名称：_rtw_init_stainfo
// 地址：0x4db78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_stainfo(int param_1)

{
  _rtw_memset(param_1,0,0xd70);
  _rtw_spinlock_init(param_1);
  _rtw_init_listhead(param_1);
  _rtw_init_listhead(param_1 + 8);
  _rtw_init_queue(param_1 + 0x1e8);
  _rtw_init_queue(param_1 + 500);
  _rtw_init_sta_xmit_priv(param_1 + 0x78);
  _rtw_init_sta_recv_priv(param_1 + 0x114);
  _rtw_init_listhead(param_1 + 0xbe4);
  _rtw_init_listhead(param_1 + 0xbec);
  *(undefined1 *)(param_1 + 0xbe0) = 0;
  _rtw_memset(param_1 + 0xd40,0,8);
  _rtw_init_queue(param_1 + 0xd48);
  return;
}
