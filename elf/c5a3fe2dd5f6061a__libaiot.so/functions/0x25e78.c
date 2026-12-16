// 功能：实现 mbedtls_x509_key_size_helper：检查条件或比较数据并返回判断结果；调用 snprintf，使用字符串 "%s key size"，根据条件分支处理，返回处理结果。
// 名称：mbedtls_x509_key_size_helper
// 地址：0x25e78
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_x509_key_size_helper(char *param_1,size_t param_2,char *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = snprintf(param_1,param_2,"%s key size",param_3);
  uVar2 = 0xffffd680;
  if ((-1 < (int)uVar1) && (uVar1 < param_2)) {
    uVar2 = 0;
  }
  return uVar2;
}
