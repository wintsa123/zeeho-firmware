// 功能：释放 OCSP 响应对象：当指针槽及其中的 OCSP_RESPONSE 非空时调用 OCSP_RESPONSE_free 释放内存。
// 名称：FUN_004ebb70
// 地址：0x4ebb70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebb70(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    OCSP_RESPONSE_free((OCSP_RESPONSE *)*param_1);
  }
  return;
}
