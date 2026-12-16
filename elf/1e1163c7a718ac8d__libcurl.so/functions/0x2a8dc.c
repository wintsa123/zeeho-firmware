// 功能：实现 curl_getenv：处理相关业务逻辑；调用 getenv，操作全局量 DAT_0007587c，根据条件分支处理，返回处理结果。
// 名称：curl_getenv
// 地址：0x2a8dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_getenv(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = getenv(param_1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return 0;
  }
  uVar2 = (*DAT_0007587c)();
  return uVar2;
}
