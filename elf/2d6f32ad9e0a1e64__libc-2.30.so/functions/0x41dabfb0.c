// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41dabfe8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dabfb0
// 地址：0x41dabfb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dabfb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar2 = (int *)*param_1;
  piVar3 = piVar2 + 1;
  uVar4 = piVar2[1] - 0x30;
  iVar1 = *piVar2 + -0x30;
  *param_1 = (int)piVar3;
  if (uVar4 < 10) {
    do {
      if (-1 < iVar1) {
        if (iVar1 < 0xccccccd) {
          if (iVar1 * 10 <= (int)(0x7fffffff - uVar4)) {
            iVar1 = uVar4 + iVar1 * 10;
            goto LAB_41dabfe8;
          }
          iVar5 = piVar3[1];
        }
        else {
          iVar5 = piVar3[1];
        }
        iVar1 = -1;
        piVar3 = piVar3 + 1;
        if (9 < iVar5 - 0x30U) break;
      }
LAB_41dabfe8:
      piVar3 = piVar3 + 1;
      uVar4 = *piVar3 - 0x30;
    } while (uVar4 < 10);
    *param_1 = (int)piVar3;
  }
  return;
}
