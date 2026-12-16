// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<Aws::Utils::DocumentView>
// 地址：0x2fb674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DocumentView * Aws::NewArray<Aws::Utils::DocumentView>(uint param_1,char *param_2)

{
  DocumentView *pDVar1;

  pDVar1 = NewArray<Aws::Utils::DocumentView>(param_1,param_2);
  return pDVar1;
}
