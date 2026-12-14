// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、memset、free，操作全局量 DAT_421122dc、LAB_420f5be0，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f5b4c
// 地址：0x420f5b4c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f5b4c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(char *)(iVar1 + -0x2b4) != '\0') {
    local_30 = 4;
    do {
      iVar5 = 0;
      *(undefined1 *)(iVar1 + -0x2b4) = 0;
      puVar4 = (undefined4 *)(iVar1 + -0x338);
      do {
        puVar4 = puVar4 + 1;
        piVar3 = (int *)*puVar4;
        if (piVar3 != (int *)0x0) {
          puVar6 = &DAT_421122dc + iVar5 * 2;
          piVar7 = piVar3 + 0x40;
          do {
            if (piVar3[1] != 0) {
              iVar2 = puVar6[-1];
              piVar3[1] = 0;
              if ((*piVar3 == iVar2) && ((code *)*puVar6 != (code *)0x0)) {
                (*(code *)*puVar6)();
              }
            }
            piVar3 = piVar3 + 2;
            puVar6 = puVar6 + 2;
          } while (piVar3 != piVar7);
        }
        iVar5 = iVar5 + 0x20;
      } while (iVar5 != 0x400);
      if (*(char *)(iVar1 + -0x2b4) == '\0') goto LAB_420f5be0;
      local_30 = local_30 + -1;
    } while (local_30 != 0);
    memset((void *)(iVar1 + -0x434),0,0x100);
LAB_420f5be0:
    puVar4 = (undefined4 *)(iVar1 + -0x334);
    do {
      puVar4 = puVar4 + 1;
      if ((void *)*puVar4 != (void *)0x0) {
        free((void *)*puVar4);
        *puVar4 = 0;
      }
    } while (puVar4 != (undefined4 *)(iVar1 + -0x2b8));
    *(undefined1 *)(iVar1 + -0x2b4) = 0;
  }
  return;
}
