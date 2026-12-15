// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x30206c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
          (Aws *this,char *param_1,string *param_2)

{
  MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
            (this,param_1,param_2);
  return;
}
