// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008341c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008368c
// 地址：0x8368c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008368c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x34) + param_2 * 4);
  if (((puVar7 != (undefined4 *)0x0) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x34) + param_3 * 4), piVar5 != (int *)0x0)) &&
     (1 < piVar5[1] - 1U)) {
    iVar1 = piVar5[6];
    piVar5[1] = 2;
    if (*piVar5 == 2) {
      *puVar7 = 2;
    }
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar3 = piVar5[7] + iVar4 * 0x14;
        iVar6 = *(int *)(iVar3 + 4);
        if (-1 < iVar6) {
          iVar2 = *(int *)(piVar5[7] + iVar4 * 0x14);
          if (iVar2 == 0) {
            if (iVar6 != param_2) {
              if (*(int *)(iVar3 + 0xc) < 0) {
                iVar1 = *(int *)(iVar3 + 8);
                if (*(int *)(iVar3 + 8) < 0) {
                  iVar1 = param_4;
                }
                FUN_0008368c(param_1,param_2,iVar6,iVar1);
                iVar1 = piVar5[6];
              }
              else {
                FUN_0008341c(param_1,puVar7,0,*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar6 * 4),
                             0xffffffff,*(int *)(iVar3 + 0xc));
                iVar1 = piVar5[6];
              }
            }
          }
          else {
            FUN_0008341c(param_1,puVar7,iVar2,*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar6 * 4))
            ;
            iVar1 = piVar5[6];
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    piVar5[1] = 0;
  }
  return;
}
