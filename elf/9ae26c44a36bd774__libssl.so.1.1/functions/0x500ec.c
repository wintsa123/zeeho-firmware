// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f0a8、FUN_000500c4，操作全局量 LAB_000500f4、LAB_000501b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000500ec
// 地址：0x500ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_000500ec(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;

  if (param_2 == 0xffffffff) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      param_2 = (**(int **)(param_1 + 0x404) - (int)(*(int **)(param_1 + 0x404) + 5) >> 2) *
                -0x33333333;
      goto LAB_000500f4;
    }
    param_2 = 0;
    while( true ) {
      iVar2 = FUN_0002f0a8(param_2);
      uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14);
      if ((uVar4 & *(uint *)(iVar2 + 4)) != 0) break;
      param_2 = param_2 + 1;
      if (param_2 == 9) {
        return (undefined4 *)0x0;
      }
    }
    if (param_2 == 4) {
      if (uVar4 == 0x20) {
LAB_000501b4:
        sVar3 = -0x1213;
        goto LAB_00050112;
      }
      iVar2 = *(int *)(param_1 + 0x404);
      if (*(int *)(iVar2 + 0x90) == 0) {
        if (*(int *)(iVar2 + 0x7c) == 0) {
          if (*(int *)(iVar2 + 0x68) == 0) goto LAB_000501b4;
        }
        else {
          param_2 = 5;
        }
      }
      else {
        param_2 = 6;
      }
    }
  }
  else {
LAB_000500f4:
    if (8 < param_2) {
      return (undefined4 *)0x0;
    }
  }
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 2) == 0 && param_2 == 0) {
    return (undefined4 *)&DAT_00070c0c;
  }
  sVar3 = (&DAT_0005cff0)[param_2];
LAB_00050112:
  puVar5 = &DAT_000708cc;
  do {
    sVar1 = *(short *)(puVar5 + 1);
    if (sVar1 == sVar3) {
      iVar2 = FUN_000500c4(puVar5,0,&DAT_00070c0c,sVar1,param_4);
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
      return puVar5;
    }
    puVar5 = puVar5 + 8;
  } while (puVar5 != (undefined4 *)&DAT_00070c0c);
  iVar2 = FUN_000500c4(0,0,&DAT_00070c0c,sVar1,param_4);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}
