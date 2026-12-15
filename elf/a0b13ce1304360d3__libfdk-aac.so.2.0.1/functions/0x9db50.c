// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_0009d8a4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009db50
// 地址：0x9db50
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int * FUN_0009db50(uint param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;

  if ((param_1 != 0 && (param_2 != 0 && param_3 != 0)) &&
     (piVar1 = (int *)thunk_FUN_000a8ab8(param_1,4,param_5), piVar1 != (int *)0x0)) {
    iVar2 = thunk_FUN_000a8ab8(param_2 * param_1,4,param_5);
    if (iVar2 == 0) {
      FUN_0009d8a4(piVar1);
    }
    else {
      *piVar1 = iVar2;
      iVar3 = thunk_FUN_000a8ab8(param_3 * param_2 * param_1,param_4,param_5);
      if (iVar3 != 0) {
        piVar4 = piVar1 + -1;
        uVar9 = param_2;
        if (param_2 == 0) {
          uVar9 = 1;
        }
        uVar8 = 0;
        do {
          piVar7 = (int *)(iVar2 + -4);
          uVar6 = 0;
          piVar4 = piVar4 + 1;
          *piVar4 = iVar2;
          iVar5 = iVar3;
          do {
            uVar6 = uVar6 + 1;
            piVar7 = piVar7 + 1;
            *piVar7 = iVar5;
            iVar5 = iVar5 + param_4 * param_3;
          } while (uVar6 < param_2);
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + param_4 * param_3 * uVar9;
          iVar2 = iVar2 + param_2 * 4;
        } while (uVar8 < param_1);
        return piVar1;
      }
      FUN_0009d8a4(piVar1);
      FUN_0009d8a4(iVar2);
    }
  }
  return (int *)0x0;
}
