// 功能：实现 rtw_hal_get_rsvd_page_num：查询、读取或获取所需数据；调用 FUN_000955f8，返回处理结果。
// 名称：rtw_hal_get_rsvd_page_num
// 地址：0x95d24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_hal_get_rsvd_page_num(undefined4 param_1)

{
  undefined1 local_9 [5];

  local_9[0] = 0;
  FUN_000955f8(param_1,0,local_9);
  return local_9[0];
}
