// 功能：std::function 存储函数指针 void(*)(unsigned int,long long,long long,void*) 的管理器：按操作码提供类型信息、复制目标指针并报告无可析构资源。
// 名称：_M_manager
// 地址：0x30528
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_manager
          (undefined4 *param_1,undefined4 *param_2,int param_3)

{
  pointer_____offset_0x8___ *ppuVar1;

  if (param_3 == 1) {
    *param_1 = param_2;
  }
  else {
    if (param_3 == 2) {
      ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
    }
    else {
      if (param_3 != 0) {
        return 0;
      }
      ppuVar1 = &(*)(unsigned_int,long_long,long_long,void*)::typeinfo;
    }
    *param_1 = ppuVar1;
  }
  return 0;
}
