// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00024f92、FUN_00092210、FUN_000204c8、memcmp，使用字符串 "%s: Add STA tracking entry for %02x:%02x:%02x…"，并访问全局量 LAB_000922c4，根据条件分支处理。
// 名称：FUN_000922ac
// 地址：0x922ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000922ac(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x4ec);
  do {
    if (piVar4 == (int *)(param_1 + 0x4ec)) {
LAB_000922c4:
      piVar4 = (int *)FUN_000252ba(0x1c);
      if (piVar4 != (int *)0x0) {
        piVar4[2] = *param_2;
        *(short *)(piVar4 + 3) = (short)param_2[1];
        FUN_00024f92();
        iVar2 = *(int *)(param_1 + 0xc);
        uVar1 = *(uint *)(param_1 + 0x4f4);
        piVar4[6] = param_3;
        if (*(uint *)(iVar2 + 0x6c) <= uVar1) {
          FUN_00092210(param_1,1);
        }
        FUN_000204c8(1,"%s: Add STA tracking entry for %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined4 *)(**(int **)(param_1 + 0x28) + 8),(char)*param_2,
                     *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                     *(undefined1 *)((int)param_2 + 3),(char)param_2[1],
                     *(undefined1 *)((int)param_2 + 5));
        piVar3 = *(int **)(param_1 + 0x4f0);
        iVar2 = *piVar3;
        *piVar4 = iVar2;
        piVar4[1] = (int)piVar3;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar3 = (int)piVar4;
        *(int *)(param_1 + 0x4f4) = *(int *)(param_1 + 0x4f4) + 1;
      }
      return;
    }
    iVar2 = memcmp(param_2,piVar4 + 2,6);
    if (iVar2 == 0) {
      if (piVar4 != (int *)0x0) {
        iVar2 = *piVar4;
        piVar3 = (int *)piVar4[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar3 = *(int **)(param_1 + 0x4f0);
        iVar2 = *piVar3;
        *piVar4 = iVar2;
        piVar4[1] = (int)piVar3;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar3 = (int)piVar4;
        FUN_00024f92(piVar4 + 4);
        piVar4[6] = param_3;
        return;
      }
      goto LAB_000922c4;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
