// 功能：实现 GetNameForBucketType[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::BucketTypeMapper::GetNameForBucketType_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_，使用字…
// 名称：GetNameForBucketType[abi:cxx11]
// 地址：0x1ce244
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketTypeMapper::GetNameForBucketType[abi:cxx11](Aws::S3::Model::BucketType) */

BucketTypeMapper * __thiscall
Aws::S3::Model::BucketTypeMapper::GetNameForBucketType_abi_cxx11_
          (BucketTypeMapper *this,int param_2)

{
  string *psVar1;
  allocator aaStack_10 [4];
  int local_c;

  if (param_2 == 0) {
    std::__cxx11::string::string((string *)this);
  }
  else if (param_2 == 1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"Directory",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
