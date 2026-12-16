// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_001fe918、std::__cxx11::string::~string、std::__cxx11::string::string，包含循环遍历，返回处理结果。
// 名称：FUN_0028b4f6
// 地址：0x28b4f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_0028b4f6(string *param_1,undefined4 param_2,undefined4 param_3,string *param_4,
                     undefined1 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  undefined4 local_2c;
  undefined4 local_28;
  string *local_24;
  string asStack_20 [24];

  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_28,(__normal_iterator *)&local_2c), bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
            ::operator*((__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
                         *)&local_28);
    FUN_001fe918(asStack_20,&param_5,param_4,uVar2);
    std::__cxx11::string::operator=(param_4,asStack_20);
    std::__cxx11::string::~string(asStack_20);
    __gnu_cxx::
    __normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
    ::operator++((__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
                  *)&local_28);
  }
  std::__cxx11::string::string(local_24,param_4);
  return local_24;
}
