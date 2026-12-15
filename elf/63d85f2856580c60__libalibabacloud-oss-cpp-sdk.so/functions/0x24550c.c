// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00246748、FUN_002467f2，返回处理结果。
// 名称：FUN_0024550c
// 地址：0x24550c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0024550c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24 [2];
  undefined4 local_1c;

  local_28 = param_2;
  local_24[0] = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_28,(__normal_iterator *)local_24);
  local_1c = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                       ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_24,
                        iVar1 / 2);
  uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_24,1);
  uVar3 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator-
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_28,1)
  ;
  FUN_00246748(local_24[0],uVar2,local_1c,uVar3);
  uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_24,1);
  uVar2 = FUN_002467f2(uVar2,local_28,local_24[0]);
  return uVar2;
}
