// 功能：实现 _rtw_init_sta_xmit_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset、_rtw_spinlock_init、FUN_00055314、_rtw_init_listhead，读写参数对象字段。
// 名称：_rtw_init_sta_xmit_priv
// 地址：0x553bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_sta_xmit_priv(int param_1)

{
  _rtw_memset(param_1,0,0x9c);
  _rtw_spinlock_init(param_1);
  FUN_00055314(param_1 + 8);
  FUN_00055314(param_1 + 0x1c);
  FUN_00055314(param_1 + 0x30);
  FUN_00055314(param_1 + 0x44);
  FUN_00055314(param_1 + 0x58);
  _rtw_init_listhead(param_1 + 0x6c);
  _rtw_init_listhead(param_1 + 0x74);
  return;
}
