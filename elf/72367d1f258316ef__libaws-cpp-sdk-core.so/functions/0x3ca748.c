// 功能：std::function 中 NoopTelemetryProvider::CreateProvider lambda#2 的 _Base_manager 操作分派：_Manager_operation 为 0 时把 lambda 的 typeinfo 指针写入目标 _Any_data；为 1 时把源闭包指针（_M_get_pointer）写入目标；为 2 时调用 _M_clone 拷贝闭包；为 3 时调用 _M_destroy 析构闭包；返回 0。
// 名称：_M_manager
// 地址：0x3ca748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_manager(std::_Any_data&,
   std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::
_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  _lambda___2_ **pp_Var2;
  _lambda___2_ *p_Var3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}::
                typeinfo;
    break;
  case 1:
    pp_Var2 = _Any_data::
              _M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_*>
                        (param_1);
    p_Var3 = (_lambda___2_ *)_M_get_pointer(param_2);
    *pp_Var2 = p_Var3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
