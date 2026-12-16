// 功能：将 HttpMethod 枚举映射为 GET/POST/DELETE/PUT/HEAD/PATCH 字符串，非法枚举触发断言
// 名称：GetNameForHttpMethod
// 地址：0x322f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpMethodMapper::GetNameForHttpMethod(Aws::Http::HttpMethod) */

char * Aws::Http::HttpMethodMapper::GetNameForHttpMethod(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "GET";
    break;
  case 1:
    pcVar1 = "POST";
    break;
  case 2:
    pcVar1 = "DELETE";
    break;
  case 3:
    pcVar1 = "PUT";
    break;
  case 4:
    pcVar1 = "HEAD";
    break;
  case 5:
    pcVar1 = "PATCH";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/HttpTypes.cpp"
                  ,0x23,
                  "const char* Aws::Http::HttpMethodMapper::GetNameForHttpMethod(Aws::Http::HttpMethod)"
                 );
  }
  return pcVar1;
}
