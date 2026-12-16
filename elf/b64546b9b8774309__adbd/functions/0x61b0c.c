// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008a4c4、FUN_0006195e，使用字符串 "bn_blind.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061b0c
// 地址：0x61b0c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00061b0c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;

  if ((*param_3 == 0) || (param_3[1] == 0)) {
    FUN_00020326(3,0x65,0x6b,"bn_blind.c",0xfc);
    local_c = 0;
  }
  else {
    if (param_2 == 0) {
      local_c = FUN_0008a4c4(param_1,param_1,param_3[1],param_3[3],param_4);
    }
    else {
      local_c = FUN_0008a4c4(param_1,param_1,param_2,param_3[3],param_4);
    }
    if ((-1 < local_c) && (iVar1 = FUN_0006195e(param_3,param_4), iVar1 == 0)) {
      local_c = 0;
    }
  }
  return local_c;
}
