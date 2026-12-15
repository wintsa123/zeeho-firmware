// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_001cc71c、FUN_001c6cd6、std::forward<std::piecewise_construct_t_const&>、FUN_001c9956。
// 名称：FUN_001cb860
// 地址：0x1cb860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cb860(undefined4 param_1,void *param_2,type *param_3,undefined4 param_4,type *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  piecewise_construct_t *ppVar3;
  undefined4 uVar4;
  tuple *ptVar5;

  operator_new(0x30,param_2);
  uVar1 = FUN_001cc71c(param_1);
  uVar2 = FUN_001c6cd6(param_2);
  ppVar3 = std::forward<std::piecewise_construct_t_const&>(param_3);
  uVar4 = FUN_001c9956(param_4);
  ptVar5 = std::forward<std::tuple<>>(param_5);
  FUN_001cc8fc(uVar1,uVar2,ppVar3,uVar4,ptVar5);
  return;
}
