// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c74a0、std::__throw_length_error、FUN_001c74c2、FUN_001c74e2、FUN_001c55de，使用字符串 "vector::reserve"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c560c
// 地址：0x1c560c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c560c(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int local_14;

  uVar1 = FUN_001c74a0(param_1);
  if (uVar1 < param_2) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = FUN_001c74c2(param_1);
  if (uVar1 < param_2) {
    iVar2 = FUN_001c74e2(param_1);
    iVar3 = FUN_001c55de();
    if (iVar3 == 0) {
      uVar4 = FUN_001c7552(*param_1);
      uVar5 = FUN_001c7552(param_1[1]);
      local_14 = FUN_001c7570(param_1,param_2,uVar4,uVar5);
      iVar3 = *param_1;
      iVar6 = param_1[1];
      uVar4 = FUN_001c746e(param_1);
      FUN_001c7484(iVar3,iVar6,uVar4);
    }
    else {
      local_14 = FUN_001c7502(param_1,param_2);
      iVar3 = *param_1;
      iVar6 = param_1[1];
      uVar4 = FUN_001c746e(param_1);
      FUN_001c752a(iVar3,iVar6,local_14,uVar4);
    }
    FUN_001c7448(param_1,*param_1,param_1[2] - *param_1 >> 2);
    *param_1 = local_14;
    param_1[1] = local_14 + iVar2 * 4;
    param_1[2] = *param_1 + param_2 * 4;
  }
  return;
}
