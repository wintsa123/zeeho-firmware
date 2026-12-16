// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_000124c4、FUN_00012468、FUN_000123ec，使用字符串 "zlib->rewrite_offset < chunk->chunk_length"，并访问全局量 LAB_00012806，根据条件分支处理。
// 名称：FUN_000127ec
// 地址：0x127ec
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_000127ec(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;

  iVar3 = *param_1;
  param_1[0x1e] = 0;
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    if (*(uint *)(iVar3 + 0x34) <= (uint)param_1[4]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("zlib->rewrite_offset < chunk->chunk_length","contrib/tools/pngfix.c",0xa20,
                    "zlib_run");
    }
    iVar4 = FUN_000124c4(param_1,*(uint *)(iVar3 + 0x34) - param_1[4]);
    *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) - param_1[0x1e];
    return iVar4;
  }
  iVar4 = param_1[4];
  piVar6 = *(int **)(iVar3 + 8);
  piVar7 = *(int **)(iVar3 + 0xc);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("zlib->rewrite_offset == 0","contrib/tools/pngfix.c",0x9ce,"zlib_run");
  }
LAB_00012806:
  uVar8 = piVar6[2];
  if (uVar8 != 0) {
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = 0;
      goto LAB_000128c4;
    }
    do {
      iVar3 = FUN_000124c4(param_1,piVar6[uVar5 + 3]);
      if (iVar3 != 0) {
        if (iVar3 != 1) {
          return iVar3;
        }
        iVar3 = param_1[0x1e];
        if ((-1 < (int)((uint)*(byte *)param_1[3] << 0x1f)) || (iVar3 != 0)) goto LAB_000128a4;
        piVar2 = piVar6;
        iVar4 = uVar5 + 1;
        goto LAB_00012846;
      }
      uVar5 = uVar5 + 1;
      if (uVar8 <= uVar5) {
        if (piVar7 == piVar6) {
          return 0;
        }
        piVar6 = (int *)*piVar6;
        uVar8 = piVar6[2];
        uVar5 = 0;
        if (uVar8 == 0) goto code_r0x000128e2;
      }
LAB_000128c4:
      FUN_00012468(param_1[2]);
    } while( true );
  }
  goto LAB_000128e4;
LAB_00012846:
  if ((int)uVar8 <= iVar4) {
    do {
      if (piVar2 == piVar7) goto LAB_000128a4;
      piVar2 = (int *)*piVar2;
      iVar4 = 0;
      uVar8 = piVar2[2];
    } while ((int)uVar8 < 1);
  }
  if (piVar2[iVar4 + 3] != 0) {
    puVar1 = *(undefined4 **)param_1[1];
    if ((int)((uint)*(byte *)*puVar1 << 0x1f) < 0) {
      FUN_000123ec(puVar1 + 1,((undefined4 *)param_1[1])[0xe],"extra compressed data");
      iVar3 = param_1[0x1e];
    }
LAB_000128a4:
    iVar4 = *param_1;
    piVar6[uVar5 + 3] = piVar6[uVar5 + 3] - iVar3;
    piVar6[2] = uVar5 + 1;
    *(int **)(iVar4 + 0xc) = piVar6;
    return 1;
  }
  iVar4 = iVar4 + 1;
  goto LAB_00012846;
code_r0x000128e2:
  iVar4 = 0xc;
LAB_000128e4:
  if (piVar7 == piVar6) {
    return 0;
  }
  piVar6 = (int *)*piVar6;
  goto LAB_00012806;
}
