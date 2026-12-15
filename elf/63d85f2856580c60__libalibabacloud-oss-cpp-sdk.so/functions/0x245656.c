// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022df12、FUN_002468ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_00245656
// 地址：0x245656
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00245656(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  local_20 = param_2;
  local_1c = param_1;
  local_18[0] = param_1;
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_18,(__normal_iterator *)&local_20);
    if (!bVar1) break;
    FUN_0022df12();
    FUN_002468ea(local_18[0]);
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_18);
  }
  return;
}
