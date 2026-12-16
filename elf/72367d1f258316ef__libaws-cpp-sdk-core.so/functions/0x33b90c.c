// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x33b90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::~allocator() */

allocator<Aws::Monitoring::DefaultMonitoringFactory> * __thiscall
std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::~allocator
          (allocator<Aws::Monitoring::DefaultMonitoringFactory> *this)

{
  __gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::~new_allocator
            ((new_allocator<Aws::Monitoring::DefaultMonitoringFactory> *)this);
  return this;
}
