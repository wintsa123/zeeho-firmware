// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000381f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038438
// 地址：0x38438
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038438(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)param_1[3] == param_2) && (param_1[9] < 1)) {
    uVar1 = 0;
  }
  else {
    if (param_1[0xc] == -1) {
      if (param_3 == 0) {
        iVar2 = *param_1;
      }
      else {
        *param_1 = param_2;
        iVar2 = param_2;
      }
      FUN_000381f8(param_1,iVar2,param_2,param_1[8],param_4);
      return 1;
    }
    param_1[0xc] = param_2;
    uVar1 = 1;
  }
  return uVar1;
}
