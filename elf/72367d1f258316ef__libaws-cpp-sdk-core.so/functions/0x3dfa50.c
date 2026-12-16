// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x3dfa50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::construct<Aws::Config::EC2InstanceProfileConfigLoader>(Aws::Config::EC2InstanceProfileConfigLoader*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::
construct<Aws::Config::EC2InstanceProfileConfigLoader>
          (new_allocator<Aws::Config::EC2InstanceProfileConfigLoader> *this,
          EC2InstanceProfileConfigLoader *param_1)

{
  EC2InstanceProfileConfigLoader *this_00;
  shared_ptr asStack_18 [12];

  std::shared_ptr<Aws::Internal::EC2MetadataClient>::shared_ptr
            ((_func_decltype_nullptr *)asStack_18);
  this_00 = operator_new(0x40,param_1);
  Aws::Config::EC2InstanceProfileConfigLoader::EC2InstanceProfileConfigLoader(this_00,asStack_18);
  std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)asStack_18);
  return;
}
