// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019314、FUN_0001f8b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001afa4
// 地址：0x1afa4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001afa4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_00019314(*param_1);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  FUN_0001f8b0(param_1 + 4,0,0x10);
  iVar3 = param_1[9];
  *(undefined1 *)(param_1 + 8) = 0;
  do {
    if (iVar3 == 0) {
      return;
    }
    while( true ) {
      piVar1 = (int *)param_1[10];
      iVar3 = iVar3 + -1;
      iVar2 = *piVar1;
      param_1[10] = iVar2;
      if (iVar2 != 0) break;
      param_1[9] = iVar3;
      param_1[0xb] = 0;
      FUN_00019314(piVar1,0,0,iVar3,param_4);
      iVar3 = param_1[9];
      if (iVar3 == 0) {
        return;
      }
    }
    param_1[9] = iVar3;
    FUN_00019314(piVar1,0,iVar2,iVar3,param_4);
    iVar3 = param_1[9];
  } while( true );
}
