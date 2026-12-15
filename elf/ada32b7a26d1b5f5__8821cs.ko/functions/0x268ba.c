// 功能：实现 rtw_free_mlme_priv_ie_data：清理、释放相关资源或注销对象；调用 rtw_buf_free，读写参数对象字段。
// 名称：rtw_free_mlme_priv_ie_data
// 地址：0x268ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_mlme_priv_ie_data(int param_1)

{
  rtw_buf_free(param_1 + 0x654,param_1 + 0x658);
  rtw_buf_free(param_1 + 0x65c,param_1 + 0x660);
  rtw_buf_free(param_1 + 0x664,param_1 + 0x668);
  rtw_buf_free(param_1 + 0x614,param_1 + 0x618);
  rtw_buf_free(param_1 + 0x66c,param_1 + 0x670);
  rtw_buf_free(param_1 + 0x674,param_1 + 0x678);
  rtw_buf_free(param_1 + 0x67c,param_1 + 0x680);
  rtw_buf_free(param_1 + 0x684,param_1 + 0x688);
  rtw_buf_free(param_1 + 0x68c,param_1 + 0x690);
  rtw_buf_free(param_1 + 0x694,param_1 + 0x698);
  rtw_buf_free(param_1 + 0x69c,param_1 + 0x6a0);
  rtw_buf_free(param_1 + 0x6a4,param_1 + 0x6a8);
  rtw_buf_free(param_1 + 0x6b4,param_1 + 0x6b8);
  rtw_buf_free(param_1 + 0x6bc,param_1 + 0x6c0);
  rtw_buf_free(param_1 + 0x6c4,param_1 + 0x6c8);
  rtw_buf_free(param_1 + 0x6cc,param_1 + 0x6d0);
  rtw_buf_free(param_1 + 0x6d4,param_1 + 0x6d8);
  rtw_buf_free(param_1 + 0x6dc,param_1 + 0x6e0);
  return;
}
