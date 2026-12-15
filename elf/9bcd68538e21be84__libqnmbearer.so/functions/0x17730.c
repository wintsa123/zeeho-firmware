// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013078、FUN_0001727c、FUN_000130e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017730
// 地址：0x17730
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017730(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iStack_14;

  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar1 = param_4[1];
      iStack_14 = param_2;
      FUN_00013078(&iStack_14,param_4[2],0,param_4,param_1);
      FUN_0001727c(param_1,uVar1,&iStack_14);
      FUN_000130e2(&iStack_14);
    }
  }
  else if (((param_2 == 10) && (*(int *)param_4[1] == 0x1727d)) && (((int *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
