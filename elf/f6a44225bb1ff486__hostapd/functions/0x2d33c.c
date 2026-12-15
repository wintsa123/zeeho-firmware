// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、memcmp、FUN_0002ebe2，使用字符串 "%016llX"，并访问全局量 LAB_0002f176，根据条件分支处理。
// 名称：FUN_0002d33c
// 地址：0x2d33c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002d33c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char acStack_34 [20];

  iVar1 = *(int *)(param_1 + 0x620);
  if (*(int *)(param_2 + 0x1c) == 0) {
    iVar4 = 0;
    piVar5 = (int *)*(int *)(iVar1 + 0x200);
    while (piVar5 != (int *)0x0) {
      if (*(void **)(param_2 + 0x10) == (void *)0x0) {
        iVar2 = 0;
LAB_0002f176:
        if (*(int *)(param_2 + 0x24) != 0) {
          if (*(int *)(param_2 + 0x28) == 0x10) {
            snprintf(acStack_34,0x14,"%016llX",*(ulonglong *)(piVar5 + 0x24));
            iVar3 = memcmp(*(void **)(param_2 + 0x24),acStack_34,0x10);
            if (iVar3 == 0) {
              iVar2 = iVar2 + 1;
              goto LAB_0002f1a4;
            }
          }
          goto LAB_0002f1d4;
        }
LAB_0002f1a4:
        if (*(void **)(param_2 + 0x2c) != (void *)0x0) {
          iVar3 = piVar5[0x1d];
          if (((iVar3 == 0) || (*(size_t *)(param_2 + 0x30) != *(size_t *)(iVar3 + 4))) ||
             (iVar3 = memcmp(*(void **)(param_2 + 0x2c),*(void **)(iVar3 + 8),
                             *(size_t *)(param_2 + 0x30)), iVar3 != 0)) goto LAB_0002f1d4;
          iVar2 = iVar2 + 1;
        }
        if (*(void **)(param_2 + 0x14) == (void *)0x0) {
          if (iVar2 != 0) goto LAB_0002f1e0;
          goto LAB_0002f1d4;
        }
        if ((((void *)piVar5[0x1b] == (void *)0x0) || (*(size_t *)(param_2 + 0x18) != piVar5[0x1c]))
           || (iVar2 = memcmp(*(void **)(param_2 + 0x14),(void *)piVar5[0x1b],
                              *(size_t *)(param_2 + 0x18)), iVar2 != 0)) goto LAB_0002f1d4;
LAB_0002f1e0:
        piVar6 = (int *)*piVar5;
        iVar4 = iVar4 + 1;
        FUN_0002ebe2(iVar1,piVar5);
        piVar5 = piVar6;
      }
      else {
        iVar2 = memcmp(*(void **)(param_2 + 0x10),piVar5 + 0x19,6);
        if (iVar2 == 0) {
          iVar2 = 1;
          goto LAB_0002f176;
        }
LAB_0002f1d4:
        piVar5 = (int *)*piVar5;
      }
    }
    iVar1 = -(uint)(iVar4 == 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
