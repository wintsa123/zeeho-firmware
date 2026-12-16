// 功能：用标准分配器构造 EC2 实例配置文件加载器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
// 地址：0x3b9082
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>
   std::allocate_shared<Aws::Config::EC2InstanceProfileConfigLoader,
   std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>(std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>
   const&) */

allocator *
std::
allocate_shared<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>::
  shared_ptr<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
            ((shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader> *)param_1,in_r1);
  return param_1;
}
