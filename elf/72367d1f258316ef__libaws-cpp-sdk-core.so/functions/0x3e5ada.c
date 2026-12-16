// 功能：_Sp_counted_deleter：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e5ada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  Deleter<smithy::components::tracing::TelemetryProvider> *this_00;

  this_00 = (Deleter<smithy::components::tracing::TelemetryProvider> *)
            _Impl::_M_del((_Impl *)(this + 0xc));
  Aws::Deleter<smithy::components::tracing::TelemetryProvider>::operator()
            (this_00,*(TelemetryProvider **)(this + 0xc));
  return;
}
