// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000403c4
// 地址：0x403c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000403c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  int *piVar4;

  while( true ) {
    if (param_1 == 0) {
      if (param_2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
    if (param_1 == param_2) break;
    iVar3 = *(int *)(param_1 + 4);
    if ((iVar3 - 5U < 2) || (iVar3 == 0x11)) {
      return 0xffffffff;
    }
    if (iVar3 == 1) {
      uVar1 = 1;
      uVar2 = 0xfffffffc;
      for (piVar4 = *(int **)(param_1 + 0x30); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (piVar4[3] == 0) {
          if (param_3 == 0) {
            return 0;
          }
        }
        else if ((param_3 != 0) &&
                (iVar3 = xmlStrEqual(piVar4[3],param_3,uVar2,uVar1,param_4), uVar2 = extraout_r2,
                uVar1 = extraout_r3, iVar3 != 0)) {
          return 0;
        }
      }
    }
    param_1 = *(int *)(param_1 + 0x14);
  }
  return 1;
}
