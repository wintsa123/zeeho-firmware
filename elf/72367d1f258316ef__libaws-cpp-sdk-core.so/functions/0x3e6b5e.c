// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x3e6b5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::destroy<Aws::Config::EC2InstanceProfileConfigLoader>(Aws::Config::EC2InstanceProfileConfigLoader*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::
destroy<Aws::Config::EC2InstanceProfileConfigLoader>
          (new_allocator<Aws::Config::EC2InstanceProfileConfigLoader> *this,
          EC2InstanceProfileConfigLoader *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
