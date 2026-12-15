// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00246882、FUN_0022df12、FUN_002468ea、std::move<char&>、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>，根据条件分支处理，包含循环遍历。
// 名称：FUN_0024558c
// 地址：0x24558c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0024558c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  type *ptVar4;
  undefined4 uVar5;
  type *ptVar6;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c [2];
  type local_21;
  undefined4 local_20 [3];

  local_34[0] = param_3;
  local_30 = param_2;
  local_2c[0] = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_2c,(__normal_iterator *)&local_30);
  if (!bVar1) {
    local_20[0] = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                  operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                            local_2c,1);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)local_20,(__normal_iterator *)&local_30), bVar1)
    {
      iVar2 = FUN_00246882(local_34,local_20[0],local_2c[0]);
      if (iVar2 == 0) {
        FUN_0022df12();
        FUN_002468ea(local_20[0]);
      }
      else {
        pcVar3 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                         ::operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                                      *)local_20);
        ptVar4 = std::move<char&>(pcVar3);
        local_21 = *ptVar4;
        uVar5 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          local_20,1);
        std::
        move_backward<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
                  (local_2c[0],local_20[0],uVar5);
        ptVar4 = std::move<char&>((char *)&local_21);
        ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                         ::operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                                      *)local_2c);
        *ptVar6 = *ptVar4;
      }
      __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
                ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_20);
    }
  }
  return;
}
