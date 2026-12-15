// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cf64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094150
// 地址：0x94150
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00094150(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (((param_1[0x27] == 0) || (iVar1 = *(int *)(param_1[0x27] + 0xc4), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1d))) {
    if ((*param_1 & 3) == 0) {
      (*(code *)param_1[0x26])(param_1,param_2,param_3,param_4,param_5,1);
    }
  }
  else {
    local_28 = param_1[0x26];
    local_18 = param_5;
    uStack_14 = 1;
    local_24 = param_2;
    local_20 = param_3;
    local_1c = param_4;
    FUN_0009cf64(iVar1,&local_28,2);
  }
  return;
}
