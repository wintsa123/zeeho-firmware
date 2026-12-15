// 功能：ASN1_STRING_free 包装，释放 ASN.1 字符串
// 名称：FUN_00478280
// 地址：0x478280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00478280(int *param_1)

{
  if (*param_1 != 0) {
    ASN1_STRING_free((ASN1_STRING *)*param_1);
  }
  return 0;
}
