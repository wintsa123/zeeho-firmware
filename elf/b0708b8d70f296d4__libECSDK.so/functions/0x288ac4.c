// 功能：string：插入元素。
// 名称：insert
// 地址：0x288ac4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::insert(__gnu_cxx::__normal_iterator<char*, std::string >,
   std::initializer_list<char>) */

void std::string::insert(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_000e7100)(param_1,param_2 - *param_1,param_3,param_4);
  return;
}
