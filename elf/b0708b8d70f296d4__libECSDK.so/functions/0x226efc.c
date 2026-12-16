// 功能：将调用转交给 cms_DigestAlgorithm_init_bio。
// 名称：cms_DigestedData_init_bio
// 地址：0x226efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cms_DigestedData_init_bio(int param_1)

{
  cms_DigestAlgorithm_init_bio(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  return;
}
