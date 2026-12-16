// 功能：计算签名区域：aws-global/fips-aws-global/s3-external-1 映射为 us-east-1，去除 fips- 前缀或 -fips 后缀，其他原样返回
// 名称：ComputeSignerRegion
// 地址：0x319d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Region::ComputeSignerRegion(std::__cxx11::string const&) */

Region * __thiscall Aws::Region::ComputeSignerRegion(Region *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  bVar1 = std::operator==(param_1,"aws-global");
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-east-1",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    return this;
  }
  bVar1 = std::operator==(param_1,"fips-aws-global");
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-east-1",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    return this;
  }
  bVar1 = std::operator==(param_1,"s3-external-1");
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-east-1",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    return this;
  }
  uVar2 = std::__cxx11::string::size();
  if ((uVar2 < 5) ||
     (iVar3 = std::__cxx11::string::compare((uint)param_1,0,(char *)0x5), iVar3 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::substr((uint)this,(uint)param_1);
    return this;
  }
  uVar2 = std::__cxx11::string::size();
  if (4 < uVar2) {
    iVar3 = std::__cxx11::string::size();
    iVar3 = std::__cxx11::string::compare((uint)param_1,iVar3 - 5,(char *)0x5);
    if (iVar3 == 0) {
      bVar1 = true;
      goto LAB_00319e84;
    }
  }
  bVar1 = false;
LAB_00319e84:
  if (bVar1) {
    std::__cxx11::string::size();
    std::__cxx11::string::substr((uint)this,(uint)param_1);
  }
  else {
    std::__cxx11::string::string((string *)this,param_1);
  }
  return this;
}
