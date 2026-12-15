// 功能：实现 mbedtls_ssl_check_sig_hash：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：mbedtls_ssl_check_sig_hash
// 地址：0x27e0c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_check_sig_hash(int *param_1,int param_2)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0x54) != 0) {
    piVar1 = (int *)(*(int *)(*param_1 + 0x54) + -4);
    while( true ) {
      piVar1 = piVar1 + 1;
      if (*piVar1 == 0) break;
      if (param_2 == *piVar1) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}
