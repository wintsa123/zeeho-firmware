// 功能：实现 regsiter_pbap_download_cancel_callback：处理相关业务逻辑；调用 block。
// 名称：regsiter_pbap_download_cancel_callback
// 地址：0x13a07c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013a0a4) */

void regsiter_pbap_download_cancel_callback(undefined4 param_1,undefined4 param_2)

{
  ap_send_calllog_cancel = param_1;
  ap_send_phone_book_cancel = param_2;
  return;
}
