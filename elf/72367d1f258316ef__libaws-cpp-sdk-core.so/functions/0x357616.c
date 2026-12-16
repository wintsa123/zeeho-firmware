// 功能：将 void(*)() 函数指针复制到 std::_Any_data 存储区，完成 std::function 无捕获函数目标的管理器初始化。
// 名称：_M_init_functor
// 地址：0x357616
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)()>::_M_init_functor(std::_Any_data&, void (*&&)()) */

void std::_Function_base::_Base_manager<void(*)()>::_M_init_functor
               (_Any_data *param_1,_func_void *param_2)

{
  type *ptVar1;

  ptVar1 = move<void(*&)()>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
