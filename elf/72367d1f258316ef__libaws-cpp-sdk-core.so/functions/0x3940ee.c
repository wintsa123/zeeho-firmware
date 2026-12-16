// 功能：根据无响应体错误的状态码推断 CoreErrors 枚举：404→16（NOT_FOUND），401/403→15（ACCESS_DENIED），其余→100。
// 名称：GuessBodylessErrorType
// 地址：0x3940ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GuessBodylessErrorType(Aws::Http::HttpResponseCode) */

undefined4 Aws::Client::AWSClient::GuessBodylessErrorType(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x194) {
    uVar1 = 0x10;
  }
  else if ((param_1 < 0x195) && ((param_1 == 0x191 || (param_1 == 0x193)))) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = 100;
  }
  return uVar1;
}
