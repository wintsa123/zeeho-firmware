// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x3df532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::construct<smithy::components::tracing::NoopTracerSpan,
   std::__cxx11::string&>(smithy::components::tracing::NoopTracerSpan*, std::__cxx11::string&) */

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
          (new_allocator<smithy::components::tracing::NoopTracerSpan> *this,NoopTracerSpan *param_1,
          string *param_2)

{
  string *psVar1;
  NoopTracerSpan *this_00;

  psVar1 = std::forward<std::__cxx11::string&>((type *)param_2);
  this_00 = operator_new(0x1c,param_1);
  smithy::components::tracing::NoopTracerSpan::NoopTracerSpan(this_00,psVar1);
  return;
}
