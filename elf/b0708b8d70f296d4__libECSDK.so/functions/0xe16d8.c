// 功能：通过过程链接表转发对 DSO_new_method 的调用。
// 名称：DSO_new_method
// 地址：0xe16d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO * DSO_new_method(DSO_METHOD *method)

{
  DSO *pDVar1;

  pDVar1 = DSO_new_method(method);
  return pDVar1;
}
