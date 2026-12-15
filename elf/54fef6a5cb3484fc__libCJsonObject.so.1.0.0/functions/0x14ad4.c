// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a80、FUN_00014264，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014ad4
// 地址：0x14ad4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014ad4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  iVar4 = 0;
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = param_2;
    if (piVar3[0xb] == 0) {
joined_r0x00014b02:
      if (iVar1 == 0) {
        uVar2 = FUN_00014a80(param_1,iVar4,param_3,param_4);
        return uVar2;
      }
    }
    else if (param_2 != 0) {
      iVar1 = FUN_00014264(piVar3[0xb],param_2);
      param_3 = extraout_r2;
      goto joined_r0x00014b02;
    }
    piVar3 = (int *)*piVar3;
    iVar4 = iVar4 + 1;
  } while( true );
}
