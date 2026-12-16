// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_00093624，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a7a8
// 地址：0x8a7a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a7a8(int *param_1,int *param_2,int param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,int *param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = (param_9 + param_10 * 2) - param_8;
  *param_2 = iVar3;
  if (iVar3 < 1) {
    *param_1 = 1;
    *param_5 = *param_5 + -1;
    *param_7 = *param_7 + -1;
    return;
  }
  iVar2 = 1;
  *param_1 = 1;
  if (param_3 < *param_2) {
    while( true ) {
      *param_1 = iVar2 + 1;
      iVar1 = FUN_000a90b0(iVar3);
      iVar1 = (iVar1 - 2U & 0xfffffffe) + 2;
      if (param_11 <= iVar1) {
        iVar1 = param_11;
      }
      iVar2 = iVar3 - iVar2 * iVar1;
      *param_2 = iVar2;
      if (iVar2 <= param_3) break;
      iVar2 = *param_1;
    }
    if (1 < *param_1) {
      iVar3 = 0;
      do {
        param_8 = param_8 + iVar1;
        iVar3 = iVar3 + 1;
        FUN_00093624(param_4,param_5,param_8);
        FUN_00093624(param_6,param_7,1);
      } while (iVar3 < *param_1 + -1);
    }
  }
  return;
}
