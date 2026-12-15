// 功能：实现 SSL_CIPHER_standard_name：处理相关业务逻辑；使用字符串 "(NONE)"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CIPHER_standard_name
// 地址：0x312bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_standard_name(int param_1)

{
  if (param_1 == 0) {
    return "(NONE)";
  }
  return *(char **)(param_1 + 8);
}
