// 功能：实现 X509_subject_name_hash：处理相关业务逻辑；操作全局量 LAB_000e6d6c，返回处理结果。
// 名称：X509_subject_name_hash
// 地址：0x1e389c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong X509_subject_name_hash(X509 *x)

{
  ulong uVar1;

  uVar1 = (*(code *)&LAB_000e6d6c)(x->cert_info->subject);
  return uVar1;
}
