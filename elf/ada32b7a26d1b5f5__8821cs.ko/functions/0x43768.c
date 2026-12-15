// 功能：实现 rtw_vht_ies_detach：清理、释放相关资源或注销对象；调用 rtw_remove_ext_cap_info、rtw_update_ext_cap_ie、rtw_remove_bcn_ie，读写参数对象字段。
// 名称：rtw_vht_ies_detach
// 地址：0x43768
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_vht_ies_detach(int param_1,int param_2)

{
  rtw_remove_ext_cap_info(param_1 + 0x634,param_1 + 0x63e,0x3e);
  rtw_update_ext_cap_ie
            (param_1 + 0x634,*(undefined1 *)(param_1 + 0x63e),param_2 + 0x8c,param_2 + 0x88,0xc);
  rtw_remove_bcn_ie(param_1,param_2,0xbf);
  rtw_remove_bcn_ie(param_1,param_2,0xc0);
  rtw_remove_bcn_ie(param_1,param_2,0xc3);
  *(undefined1 *)(param_1 + 0x5bd) = 0;
  return;
}
