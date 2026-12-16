// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_00033fae、FUN_00030284、FUN_000337a0、memcmp，使用字符串 "%s: Add STA tracking entry for %02x:%02x:%02x…"，并访问全局量 LAB_00030338，根据条件分支处理。
// 名称：FUN_00030320
// 地址：0x30320
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00030320(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x4ec);
  do {
    if (piVar4 == (int *)(param_1 + 0x4ec)) {
LAB_00030338:
      piVar4 = (int *)FUN_000342d6(0x1c);
      if (piVar4 != (int *)0x0) {
        piVar4[2] = *param_2;
        *(short *)(piVar4 + 3) = (short)param_2[1];
        FUN_00033fae();
        iVar2 = *(int *)(param_1 + 0xc);
        uVar1 = *(uint *)(param_1 + 0x4f4);
        piVar4[6] = param_3;
        if (*(uint *)(iVar2 + 0x6c) <= uVar1) {
          FUN_00030284(param_1,1);
        }
        FUN_000337a0(1,"%s: Add STA tracking entry for %02x:%02x:%02x:%02x:%02x:%02x",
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
        FUN_00033fae(piVar4 + 4);
        piVar4[6] = param_3;
        return;
      }
      goto LAB_00030338;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
