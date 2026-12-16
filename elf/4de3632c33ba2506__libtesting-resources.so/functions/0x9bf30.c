// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
// 地址：0x9bf30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     _Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
               (vector *param_1,vector *param_2)

{
  _Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
            (param_1,param_2);
  return;
}
