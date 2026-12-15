// 功能：实现 rtw_get_bcn_keys：查询、读取或获取所需数据；调用 _rtw_get_bcn_keys，读写参数对象字段。
// 名称：rtw_get_bcn_keys
// 地址：0x40cd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_bcn_keys(int param_1,int param_2,int param_3,undefined4 param_4)

{
  _rtw_get_bcn_keys(param_2 + 0x22,param_3 + -0x22,*(undefined1 *)(param_1 + 0x6c8),param_1,param_4)
  ;
  return;
}
