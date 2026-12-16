// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、SBORROW4、FUN_0001eba0，操作全局量 LAB_0001ec88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ec04
// 地址：0x1ec04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ec04(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *local_30;

  uVar1 = time((time_t *)0x0);
  puVar9 = (uint *)(param_1 + 0x410);
  uVar2 = *puVar9;
  iVar3 = *(int *)(param_1 + 0x414);
  iVar8 = (int)uVar1 >> 0x1f;
  if ((int)((iVar8 - iVar3) - (uint)(uVar1 < uVar2)) < 0 ==
      (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(uVar1 < uVar2))) ||
      iVar3 == 0x7fffffff && uVar2 == 0xffffffff) {
    local_30 = (int *)(param_1 + -4);
    *puVar9 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x414) = 0x7fffffff;
    do {
      local_30 = local_30 + 1;
      if ((int *)*local_30 != (int *)0x0) {
        piVar5 = (int *)*local_30;
        piVar6 = (int *)0x0;
        do {
          while( true ) {
            piVar7 = piVar5;
            piVar5 = (int *)*piVar7;
            uVar2 = piVar7[6];
            iVar3 = piVar7[7];
            if (uVar2 == 0 && iVar3 == 0) break;
            if ((int)((iVar3 - iVar8) - (uint)(uVar2 < uVar1)) < 0 ==
                (SBORROW4(iVar3,iVar8) != SBORROW4(iVar3 - iVar8,(uint)(uVar2 < uVar1)))) {
              iVar4 = *(int *)(param_1 + 0x414);
              if ((int)((iVar3 - iVar4) - (uint)(uVar2 < *puVar9)) < 0 ==
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar2 < *puVar9)))) break;
              *puVar9 = uVar2;
              *(int *)(param_1 + 0x414) = iVar3;
            }
            else {
              if (piVar6 == (int *)0x0) {
                *local_30 = (int)piVar5;
              }
              else {
                *piVar6 = (int)piVar5;
              }
              *(int *)(param_1 + 0x404) = *(int *)(param_1 + 0x404) + -1;
              FUN_0001eba0();
              piVar7 = piVar6;
            }
            piVar6 = piVar7;
            if (piVar5 == (int *)0x0) goto LAB_0001ec88;
          }
          piVar6 = piVar7;
        } while (piVar5 != (int *)0x0);
      }
LAB_0001ec88:
    } while (local_30 != (int *)(param_1 + 0x3fc));
  }
  return;
}
