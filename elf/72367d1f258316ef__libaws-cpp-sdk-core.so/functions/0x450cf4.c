// 功能：校验 HTTP 原因短语：逐字节检查所有字符均在允许字符表内，全部合法返回 1
// 名称：aws_strutil_is_http_reason_phrase
// 地址：0x450cf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_strutil_is_http_reason_phrase(uint param_1,int param_2)

{
  uint local_c;

  local_c = 0;
  while( true ) {
    if (param_1 <= local_c) {
      return 1;
    }
    if ((&DAT_005b248c)[*(byte *)(local_c + param_2)] != '\x01') break;
    local_c = local_c + 1;
  }
  return 0;
}
