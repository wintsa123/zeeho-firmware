// 功能：递减 PKCS#11 库对象引用计数，归零时卸载库并释放资源
// 名称：aws_pkcs11_lib_release
// 地址：0x47332e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_pkcs11_lib_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1);
  }
  return;
}
