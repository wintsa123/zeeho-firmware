// 功能：递增 PKCS#11 库对象引用计数
// 名称：aws_pkcs11_lib_acquire
// 地址：0x473314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_lib_acquire(undefined4 param_1)

{
  aws_ref_count_acquire(param_1);
  return param_1;
}
