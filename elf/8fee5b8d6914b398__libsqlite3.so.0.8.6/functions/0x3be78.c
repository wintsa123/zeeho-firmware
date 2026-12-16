// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000355e4、FUN_0003ad0c、FUN_000274a4，使用字符串 "DISTINCT aggregates must have exactly one arg…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003be78
// 地址：0x3be78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003be78(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;

  if (*(int *)(param_2 + 0x2c) + *(int *)(param_2 + 0x20) == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(param_1 + 8);
  FUN_0002cf84(uVar7,0x4f,0,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  iVar3 = *(int *)(param_2 + 0x2c);
  if (0 < iVar3) {
    iVar6 = 0;
    piVar5 = *(int **)(param_2 + 0x28);
    do {
      if (-1 < piVar5[3]) {
        piVar4 = *(int **)(*piVar5 + 0x14);
        if ((piVar4 == (int *)0x0) || (*piVar4 != 1)) {
          FUN_000355e4(param_1,"DISTINCT aggregates must have exactly one argument");
          piVar5[3] = -1;
          iVar3 = *(int *)(param_2 + 0x2c);
        }
        else {
          uVar1 = FUN_0003ad0c(param_1,1,piVar4 + 1,0,0);
          uVar2 = FUN_0002cf84(uVar7,0x6b,piVar5[3],0,0);
          FUN_000274a4(uVar7,uVar2,uVar1,0xfffffffa);
          iVar3 = *(int *)(param_2 + 0x2c);
        }
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar6 < iVar3);
  }
  return;
}
