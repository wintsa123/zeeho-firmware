// 功能：统计测试套件向量中满足成员函数的条目数：按函数指针/虚表偏移调用谓词并累加结果为真数。
// 名称：FUN_000a6100
// 地址：0xa6100
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a6100(vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *param_1,
                code *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint local_10;
  int local_c;

  local_c = 0;
  for (local_10 = 0;
      uVar1 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size(param_1),
      local_10 < uVar1; local_10 = local_10 + 1) {
    piVar2 = (int *)std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
                              (param_1,local_10);
    if ((param_3 & 1) == 0) {
      pcVar4 = param_2;
    }
    else {
      pcVar4 = *(code **)(param_2 + *(int *)(*piVar2 + ((int)param_3 >> 1)));
    }
    iVar3 = (*pcVar4)(*piVar2 + ((int)param_3 >> 1));
    local_c = local_c + iVar3;
  }
  return local_c;
}
