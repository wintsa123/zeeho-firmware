// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<char&>、FUN_0024846c。
// 名称：FUN_002479bc
// 地址：0x2479bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002479bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  type *ptVar2;
  type *ptVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  type local_11;

  local_24 = param_3;
  local_20 = param_2;
  local_1c[0] = param_1;
  pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_24);
  ptVar2 = std::move<char&>(pcVar1);
  local_11 = *ptVar2;
  pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             local_1c);
  ptVar2 = std::move<char&>(pcVar1);
  ptVar3 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_24);
  *ptVar3 = *ptVar2;
  uVar4 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)local_1c);
  ptVar2 = std::move<char&>((char *)&local_11);
  FUN_0024846c(local_1c[0],0,uVar4,*ptVar2);
  return;
}
