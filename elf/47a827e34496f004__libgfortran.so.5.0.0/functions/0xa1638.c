// 功能：实现 _gfortran_random_seed_i4：处理相关业务逻辑；调用 block、_gfortran_runtime_error、FUN_000a0d34、FUN_000a0d68、pthread_mutex_lock，使用字符串 "RANDOM_SEED should have at most one argument …"，并访问全局量 UNK_000b1d50，根据条件分支处理。
// 名称：_gfortran_random_seed_i4
// 地址：0xa1638
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a16f4) */
/* WARNING: Removing unreachable block (ram,0x000a17c0) */

void _gfortran_random_seed_i4(undefined4 *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  uint uStack_a4;
  uint local_a0 [33];

  bVar10 = param_2 != (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    bVar10 = bVar10 + 1;
  }
  if (param_3 != (int *)0x0) {
    bVar10 = bVar10 + 1;
  }
  if (1 < bVar10) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("RANDOM_SEED should have at most one argument present.");
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x21;
  }
  puVar2 = (uint *)FUN_000a0d34();
  if (param_3 != (int *)0x0) {
    if ((char)param_3[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array rank of GET is not 1.");
    }
    if ((param_3[8] + 1) - param_3[7] < 0x21) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array size of GET is too small.");
    }
    if ((char)*puVar2 == '\0') {
      FUN_000a0d68(puVar2);
    }
    uVar3 = 0x50c2df49;
    uVar5 = 0xbd0c5b6e;
    puVar4 = local_a0;
    puVar7 = puVar2;
    puVar8 = (uint *)&UNK_000b1d50;
    while( true ) {
      puVar1 = puVar7 + 2;
      uVar9 = puVar7[3];
      *puVar4 = uVar3 ^ *puVar1;
      puVar4[1] = uVar5 ^ uVar9;
      if (puVar2 + 0x20 == puVar1) break;
      uVar3 = puVar8[2];
      uVar5 = puVar8[3];
      puVar4 = puVar4 + 2;
      puVar7 = puVar1;
      puVar8 = puVar8 + 2;
    }
    puVar4 = &uStack_a4;
    iVar6 = 0x1f;
    do {
      puVar4 = puVar4 + 1;
      *(uint *)(*param_3 + param_3[6] * iVar6 * 4) = *puVar4;
      bVar11 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar11);
    *(uint *)(*param_3 + param_3[6] * 0x80) = puVar2[1];
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4914);
  if (param_1 == (undefined4 *)0x0 && param_2 == (int *)0x0) {
    DAT_000c4880 = 0;
    FUN_000a0d68(puVar2,1);
  }
  else if (param_2 != (int *)0x0) {
    if ((char)param_2[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array rank of PUT is not 1.");
    }
    if ((param_2[8] + 1) - param_2[7] < 0x21) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array size of PUT is too small.");
    }
    iVar6 = param_2[6];
    puVar4 = &uStack_a4;
    puVar7 = (uint *)(iVar6 * 0x7c + *param_2);
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + -iVar6;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar3;
    } while (local_a0 + 0x1f != puVar4);
    uVar3 = 0x50c2df49;
    uVar5 = 0xbd0c5b6e;
    puVar4 = &DAT_000c46e0;
    puVar7 = local_a0;
    puVar8 = (uint *)&UNK_000b1d50;
    while( true ) {
      uVar9 = puVar7[1];
      *puVar4 = uVar3 ^ *puVar7;
      puVar4[1] = uVar5 ^ uVar9;
      if (local_a0 + 0x20 == puVar7 + 2) break;
      uVar3 = puVar8[2];
      uVar5 = puVar8[3];
      puVar4 = puVar4 + 2;
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
    }
    DAT_000c4884 = 0;
    DAT_000c4880 = 1;
    FUN_000a0d68(puVar2);
    puVar2[1] = *(uint *)(*param_2 + param_2[6] * 0x80) & 0xf;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4914);
  return;
}
