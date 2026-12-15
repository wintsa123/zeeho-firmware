// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0x2bddf2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::S3::Model::Event
   const*, std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> > > const&,
   __gnu_cxx::__normal_iterator<Aws::S3::Model::Event const*, std::vector<Aws::S3::Model::Event,
   std::allocator<Aws::S3::Model::Event> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                  ::base((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                  ::base((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                          *)param_2);
  return iVar2 != *piVar1;
}
