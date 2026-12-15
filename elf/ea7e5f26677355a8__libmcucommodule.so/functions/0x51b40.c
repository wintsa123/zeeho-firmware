// 功能：MCUCOMModule：解析 int_vector_value。
// 名称：parse_int_vector_value
// 地址：0x51b40
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::parse_int_vector_value(int, int, int, std::vector<int, std::allocator<int> >) */

void __thiscall
MCUCOMModule::parse_int_vector_value
          (MCUCOMModule *this,int param_1,undefined4 param_2,undefined4 param_3,vector *param_5)

{
  vector<int,std::allocator<int>> avStack_24 [16];

  if (param_1 == 0x21419505) {
    std::vector<int,std::allocator<int>>::vector(avStack_24,param_5);
    mcucom_ATE_Requ_WifiTest(this,param_2,avStack_24,param_3);
  }
  else {
    if (param_1 != 0x27410028) {
      return;
    }
    std::vector<int,std::allocator<int>>::vector(avStack_24,param_5);
    mcucom_rx_tire_warn(this,param_2,avStack_24,param_3);
  }
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)avStack_24);
  return;
}
