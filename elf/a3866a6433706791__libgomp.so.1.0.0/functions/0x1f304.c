// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001eef0、abort，操作全局量 LAB_0001f380，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f304
// 地址：0x1f304
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f304(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  uVar2 = param_1[9];
  iVar7 = *param_1;
  if (uVar2 != 0) {
    uVar6 = 0;
    piVar5 = param_1;
    do {
      if (*(char *)((int)piVar5 + 0x85) == '\0') {
        iVar3 = piVar5[0x1e];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = piVar5[0x1f];
        }
        if (piVar5[0x1f] == 0) {
          piVar1 = (int *)FUN_0001eef0(iVar7 + 0x1c,piVar5 + 0x1d);
          if ((int *)*piVar1 != piVar5 + 0x1d) goto LAB_0001f380;
          if (piVar5[0x1e] == 0) {
            piVar4 = *(int **)(iVar7 + 0x1c);
            if (piVar1 < piVar4 + 4) {
LAB_0001f380:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar8 = (int *)0xffffff8c < piVar5;
            if (piVar5 != (int *)0xffffff8d) {
              bVar8 = piVar4 + 4 + *piVar4 <= piVar1;
            }
            if (bVar8) goto LAB_0001f380;
            iVar3 = piVar4[2];
            uVar2 = param_1[9];
            *piVar1 = 1;
            piVar4[2] = iVar3 + 1;
          }
          else {
            uVar2 = param_1[9];
            *piVar1 = piVar5[0x1e];
          }
        }
        else {
          *(int *)(piVar5[0x1f] + 4) = iVar3;
        }
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 5;
    } while (uVar6 < uVar2);
  }
  return;
}
