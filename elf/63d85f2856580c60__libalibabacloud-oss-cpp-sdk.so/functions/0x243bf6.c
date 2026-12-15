// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024558c、FUN_00245656，根据条件分支处理。
// 名称：FUN_00243bf6
// 地址：0x243bf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00243bf6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c [2];

  local_20 = param_2;
  local_1c[0] = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)local_1c);
  if (iVar1 < 0x11) {
    FUN_0024558c(local_1c[0],local_20);
  }
  else {
    uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                      ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_1c,
                       0x10);
    FUN_0024558c(local_1c[0],uVar2);
    uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                      ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_1c,
                       0x10);
    FUN_00245656(uVar2,local_20);
  }
  return;
}
