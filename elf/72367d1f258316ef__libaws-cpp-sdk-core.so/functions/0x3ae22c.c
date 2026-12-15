// 功能：分配并构造 NoopTracerSpan 共享对象，将名称字符串参数转发给其构造函数。
// 名称：MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x3ae22c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopTracerSpan>
   Aws::MakeShared<smithy::components::tracing::NoopTracerSpan, std::__cxx11::string&>(char const*,
   std::__cxx11::string&) */

Aws * __thiscall
Aws::MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
          (Aws *this,char *param_1,string *param_2)

{
  allocator<smithy::components::tracing::NoopTracerSpan> aaStack_c [4];

  std::allocator<smithy::components::tracing::NoopTracerSpan>::allocator(aaStack_c);
  std::forward<std::__cxx11::string&>((type *)param_2);
  std::
  allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
            ((allocator *)this,(string *)aaStack_c);
  std::allocator<smithy::components::tracing::NoopTracerSpan>::~allocator(aaStack_c);
  return this;
}
