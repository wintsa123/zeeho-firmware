// 功能：UnitTestImpl：设置 os_stack_trace_getter。
// 名称：set_os_stack_trace_getter
// 地址：0xb6058
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::set_os_stack_trace_getter(testing::internal::OsStackTraceGetterInterface*)
    */

void __thiscall
testing::internal::UnitTestImpl::set_os_stack_trace_getter
          (UnitTestImpl *this,OsStackTraceGetterInterface *param_1)

{
  int *piVar1;

  if (param_1 != *(OsStackTraceGetterInterface **)(this + 300)) {
    piVar1 = *(int **)(this + 300);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(OsStackTraceGetterInterface **)(this + 300) = param_1;
  }
  return;
}
