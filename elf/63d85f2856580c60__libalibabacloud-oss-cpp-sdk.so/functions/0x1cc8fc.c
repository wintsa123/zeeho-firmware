// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::piecewise_construct_t_const&>、FUN_001c9956、std::forward<std::tuple<>>、FUN_001cd78c。
// 名称：FUN_001cc8fc
// 地址：0x1cc8fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cc8fc(undefined4 param_1,undefined4 param_2,type *param_3,undefined4 param_4,
                 type *param_5)

{
  piecewise_construct_t *ppVar1;
  undefined4 uVar2;
  tuple *ptVar3;

  ppVar1 = std::forward<std::piecewise_construct_t_const&>(param_3);
  uVar2 = FUN_001c9956(param_4);
  ptVar3 = std::forward<std::tuple<>>(param_5);
  FUN_001cd78c(param_1,param_2,ppVar1,uVar2,ptVar3);
  return;
}
