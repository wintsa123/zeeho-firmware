// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x3e631a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>
   >::destroy<Aws::Config::EC2InstanceProfileConfigLoader>(std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>&,
   Aws::Config::EC2InstanceProfileConfigLoader*) */

void std::allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>::
     destroy<Aws::Config::EC2InstanceProfileConfigLoader>
               (allocator *param_1,EC2InstanceProfileConfigLoader *param_2)

{
  __gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::
  destroy<Aws::Config::EC2InstanceProfileConfigLoader>
            ((new_allocator<Aws::Config::EC2InstanceProfileConfigLoader> *)param_1,param_2);
  return;
}
