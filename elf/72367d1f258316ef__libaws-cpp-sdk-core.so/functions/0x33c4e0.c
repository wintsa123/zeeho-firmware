// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x33c4e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,true>
                *this)

{
  allocator<Aws::Monitoring::DefaultMonitoringFactory>::~allocator
            ((allocator<Aws::Monitoring::DefaultMonitoringFactory> *)this);
  return this;
}
