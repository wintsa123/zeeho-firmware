// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c、FUN_00014c7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014c9c
// 地址：0x14c9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00014c9c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                undefined4 param_5,char *param_6,int *param_7)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c [2];

  uVar2 = *param_3;
  while( true ) {
    uVar1 = FUN_0001584c(param_1,param_2,param_5,param_5,0);
    *param_6 = *param_6 + -1;
    *param_7 = *param_7 + 1;
    FUN_00014c7c(uVar1,uVar2,local_2c,&local_30);
    if (local_30 << 0x15 < 0) break;
    uVar2 = param_3[local_2c[0]];
  }
  return param_4 + local_2c[0];
}
