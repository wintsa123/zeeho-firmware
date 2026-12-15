// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
// 地址：0x30f1bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DocumentView **
std::__get_helper<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
          (_Tuple_impl *param_1)

{
  DocumentView **ppDVar1;

  ppDVar1 = __get_helper<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                      (param_1);
  return ppDVar1;
}
