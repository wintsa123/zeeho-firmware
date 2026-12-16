// 功能：CharToDec：把十六进制字符 0-9/A-F/a-f 转为数值 0-15，其余字符返回 0，供端点模板转义（%XX）解析使用。
// 名称：CharToDec
// 地址：0x384724
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::CharToDec(char) */

char Aws::Endpoint::CharToDec(char param_1)

{
  char cVar1;

  if (((byte)param_1 < 0x30) || (0x39 < (byte)param_1)) {
    if (((byte)param_1 < 0x41) || (0x46 < (byte)param_1)) {
      if (((byte)param_1 < 0x61) || (0x66 < (byte)param_1)) {
        cVar1 = '\0';
      }
      else {
        cVar1 = param_1 + -0x57;
      }
    }
    else {
      cVar1 = param_1 + -0x37;
    }
  }
  else {
    cVar1 = param_1 + -0x30;
  }
  return cVar1;
}
