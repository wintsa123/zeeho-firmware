// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00054846、FUN_00054b08、FUN_000252ba，使用字符串 "Remove oldest peer entry to make room for a n…"，并访问全局量 LAB_00054d12，根据条件分支处理。
// 名称：FUN_00054c68
// 地址：0x54c68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00054c68(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  piVar2 = (int *)FUN_00053cd6();
  if (piVar2 == (int *)0x0) {
    piVar1 = param_1 + 5;
    uVar3 = 0;
    piVar2 = (int *)0x0;
    for (piVar5 = (int *)*piVar1; uVar3 = uVar3 + 1, piVar5 != piVar1; piVar5 = (int *)*piVar5) {
      if (piVar2 == (int *)0x0) {
LAB_00054d12:
        piVar2 = piVar5;
      }
      else {
        if (piVar5[2] < piVar2[2]) goto LAB_00054d12;
        if ((piVar5[2] == piVar2[2]) && (piVar5[3] < piVar2[3])) {
          piVar2 = piVar5;
        }
      }
    }
    if ((*(uint *)(*param_1 + 0x880) < uVar3) && (piVar2 != (int *)0x0)) {
      FUN_00054846(param_1,
                   "Remove oldest peer entry to make room for a new peer %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)piVar2[8],*(undefined1 *)((int)piVar2 + 0x21),
                   *(undefined1 *)((int)piVar2 + 0x22),*(undefined1 *)((int)piVar2 + 0x23),
                   (char)piVar2[9],*(undefined1 *)((int)piVar2 + 0x25));
      iVar4 = *piVar2;
      piVar5 = (int *)piVar2[1];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_00054b08(param_1,piVar2);
    }
    piVar2 = (int *)FUN_000252ba(0x634);
    if (piVar2 != (int *)0x0) {
      iVar4 = param_1[5];
      *piVar2 = iVar4;
      piVar2[1] = (int)piVar1;
      *(int **)(iVar4 + 4) = piVar2;
      param_1[5] = (int)piVar2;
      piVar2[8] = *param_2;
      *(short *)(piVar2 + 9) = (short)param_2[1];
    }
  }
  return piVar2;
}
