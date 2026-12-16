// 功能：实现 curl_url_strerror：处理相关业务逻辑；使用字符串 "No error"，按多分支选择处理路径，返回处理结果。
// 名称：curl_url_strerror
// 地址：0x46be4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * curl_url_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "An invalid CURLU pointer was passed as argument";
  case 2:
    return "An invalid \'part\' argument was passed as argument";
  case 3:
    return "Malformed input to a URL function";
  case 4:
    return "Port number was not a decimal number between 0 and 65535";
  case 5:
    return "Unsupported URL scheme";
  case 6:
    return "URL decode error, most likely because of rubbish in the input";
  case 7:
    return "A memory function failed";
  case 8:
    return "Credentials was passed in the URL when prohibited";
  case 9:
    return "An unknown part ID was passed to a URL API function";
  case 10:
    return "No scheme part in the URL";
  case 0xb:
    return "No user part in the URL";
  case 0xc:
    return "No password part in the URL";
  case 0xd:
    return "No options part in the URL";
  case 0xe:
    return "No host part in the URL";
  case 0xf:
    return "No port part in the URL";
  case 0x10:
    return "No query part in the URL";
  case 0x11:
    return "No fragment part in the URL";
  case 0x12:
    return "No zoneid part in the URL";
  case 0x13:
    return "Bad file:// URL";
  case 0x14:
    return "Bad fragment";
  case 0x15:
    return "Bad hostname";
  case 0x16:
    return "Bad IPv6 address";
  case 0x17:
    return "Bad login part";
  case 0x18:
    return "Bad password";
  case 0x19:
    return "Bad path";
  case 0x1a:
    return "Bad query";
  case 0x1b:
    return "Bad scheme";
  case 0x1c:
    return "Unsupported number of slashes following scheme";
  case 0x1d:
    return "Bad user";
  case 0x1e:
    return "libcurl lacks IDN support";
  default:
    return "CURLUcode unknown";
  }
}
