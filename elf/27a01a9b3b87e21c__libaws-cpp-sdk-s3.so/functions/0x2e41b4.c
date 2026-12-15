// 功能：实现 operator-：处理相关业务逻辑；调用 __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x2e41b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Event*, std::vector<Aws::S3::Model::Event,
   std::allocator<Aws::S3::Model::Event> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::S3::Model::Event*,
   std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> > > const&,
   __gnu_cxx::__normal_iterator<Aws::S3::Model::Event*, std::vector<Aws::S3::Model::Event,
   std::allocator<Aws::S3::Model::Event> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                  ::base((__normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                  ::base((__normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
