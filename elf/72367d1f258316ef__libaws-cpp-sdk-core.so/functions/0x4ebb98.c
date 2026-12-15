// 功能：释放 OCSP 基本响应对象：指针参数非空且内部 OCSP_BASICRESP 指针非空时调用 OCSP_BASICRESP_free。
// 名称：FUN_004ebb98
// 地址：0x4ebb98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebb98(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    OCSP_BASICRESP_free((OCSP_BASICRESP *)*param_1);
  }
  return;
}
