// 功能：实现 curl_mvsprintf：处理相关业务逻辑；调用 FUN_00036e18，操作全局量 LAB_00036dc0_1。
// 名称：curl_mvsprintf
// 地址：0x38090
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_mvsprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_c [2];

  local_c[0] = param_1;
  FUN_00036e18(local_c,&LAB_00036dc0_1,param_2,param_3);
  *local_c[0] = 0;
  return;
}
