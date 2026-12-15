// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024903c、std::move<char&>，操作全局量 LAB_00248b62，根据条件分支处理，包含循环遍历。
// 名称：FUN_00248b1e
// 地址：0x248b1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00248b1e(undefined4 param_1,int param_2,int param_3,char param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  type *ptVar5;
  type *ptVar6;
  char local_2d;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_2d = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  do {
    local_14 = (local_28 + -1) / 2;
    if (local_2c < local_28) {
      uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                        ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                         &local_24,local_14);
      iVar3 = FUN_0024903c(param_5,uVar2,&local_2d);
      if (iVar3 == 0) goto LAB_00248b62;
      bVar1 = true;
    }
    else {
LAB_00248b62:
      bVar1 = false;
    }
    if (!bVar1) {
      ptVar5 = std::move<char&>(&local_2d);
      local_18 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                 operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                           &local_24,local_28);
      ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                       operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                                 &local_18);
      *ptVar6 = *ptVar5;
      return;
    }
    local_20 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                         ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          &local_24,local_14);
    pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_20);
    ptVar5 = std::move<char&>(pcVar4);
    local_1c = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                         ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          &local_24,local_28);
    ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_1c);
    *ptVar6 = *ptVar5;
    local_28 = local_14;
  } while( true );
}
