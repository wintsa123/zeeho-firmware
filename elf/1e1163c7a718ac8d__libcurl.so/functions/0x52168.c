// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；使用字符串 "SSL_ERROR_NONE"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00052168
// 地址：0x52168
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00052168(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "SSL_ERROR_NONE";
  case 1:
    return "SSL_ERROR_SSL";
  case 2:
    return "SSL_ERROR_WANT_READ";
  case 3:
    return "SSL_ERROR_WANT_WRITE";
  case 4:
    return "SSL_ERROR_WANT_X509_LOOKUP";
  case 5:
    return "SSL_ERROR_SYSCALL";
  case 6:
    return "SSL_ERROR_ZERO_RETURN";
  case 7:
    return "SSL_ERROR_WANT_CONNECT";
  case 8:
    return "SSL_ERROR_WANT_ACCEPT";
  case 9:
    return "SSL_ERROR_WANT_ASYNC";
  case 10:
    return "SSL_ERROR_WANT_ASYNC_JOB";
  default:
    return "SSL_ERROR unknown";
  }
}
