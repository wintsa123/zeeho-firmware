// 功能：实现 rtw_halmac_download_rsvd_page：处理相关业务逻辑；读写参数对象字段，使用常量 0xcdc、0x128、0x1c0，返回处理结果。
// 名称：rtw_halmac_download_rsvd_page
// 地址：0xb9b74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_download_rsvd_page(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1c0))();
  return -(uint)(iVar1 != 0);
}
