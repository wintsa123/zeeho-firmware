// 功能：校验 HTTP 请求目标：长度非 0 且每个字节都大于 0x20（不含空格与控制字符）
// 名称：aws_strutil_is_http_request_target
// 地址：0x450d48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_strutil_is_http_request_target(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_c;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    local_c = 0;
    do {
      uVar1 = local_c + 1;
      if (*(byte *)(local_c + param_2) < 0x21) {
        return 0;
      }
      local_c = uVar1;
    } while (uVar1 < param_1);
    uVar2 = 1;
  }
  return uVar2;
}
