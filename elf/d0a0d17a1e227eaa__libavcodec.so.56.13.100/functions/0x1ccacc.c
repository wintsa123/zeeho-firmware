// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_001cc9b8、memset、FUN_002c2348，使用字符串 "Could not find ref with POC %d "，并访问全局量 LAB_001ccb26，根据条件分支处理。
// 名称：FUN_001ccacc
// 地址：0x1ccacc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001ccacc(int param_1,int param_2,uint param_3,byte param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar6 = 0;
  uVar4 = (1 << (*(uint *)(*(int *)(param_1 + 0xb4) + 0x40) & 0xff)) - 1;
  iVar5 = param_1;
  do {
    if (((*(int *)(*(int *)(iVar5 + 0xda4) + 0x168) != 0) &&
        (*(short *)(iVar5 + 0xde8) == *(short *)(param_1 + 0x1de8))) &&
       (param_3 == (*(uint *)(iVar5 + 0xdc4) & uVar4))) {
      piVar7 = (int *)(iVar6 * 0x48 + param_1 + 0xda4);
      goto LAB_001ccb26;
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x48;
  } while (iVar6 != 0x20);
  piVar7 = (int *)(param_1 + 0xda4);
  do {
    while ((*(int *)(*piVar7 + 0x168) != 0 && ((short)piVar7[0x11] == *(short *)(param_1 + 0x1de8)))
          ) {
      if ((param_3 == piVar7[8]) || (param_3 == (uVar4 & piVar7[8]))) goto LAB_001ccb26;
      piVar7 = piVar7 + 0x12;
      if ((int *)(param_1 + 0x16a4) == piVar7) goto LAB_001ccba2;
    }
    piVar7 = piVar7 + 0x12;
  } while ((int *)(param_1 + 0x16a4) != piVar7);
LAB_001ccba2:
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Could not find ref with POC %d\n",param_3);
  if (*(int *)(param_1 + 0xda0) == 0) {
    return 0xbebbb1b7;
  }
  piVar7 = (int *)FUN_001cc9b8(param_1);
  if (piVar7 == (int *)0x0) {
    return 0xfffffff4;
  }
  iVar5 = *(int *)(param_1 + 0xb4);
  if (*(int *)(iVar5 + 0x38) == 0) {
    iVar6 = *(int *)(*piVar7 + 0x168);
    if (iVar6 != 0) {
      iVar10 = 0;
      while( true ) {
        memset(*(void **)(iVar6 + 4),1 << (*(int *)(iVar5 + 0x34) - 1U & 0xff),
               *(size_t *)(iVar6 + 8));
        iVar6 = *(int *)(*piVar7 + (iVar10 + 0x5b) * 4);
        if (iVar6 == 0) break;
        iVar5 = *(int *)(param_1 + 0xb4);
        iVar10 = iVar10 + 1;
      }
    }
  }
  else {
    piVar2 = (int *)*piVar7;
    if (*piVar2 != 0) {
      iVar6 = *(int *)(iVar5 + 0x3344);
      iVar10 = 0;
      do {
        iVar8 = iVar5 + iVar10 * 4;
        iVar3 = iVar6 >> (*(uint *)(iVar8 + 0x337c) & 0xff);
        if (0 < iVar3) {
          iVar9 = 0;
          iVar8 = *(int *)(iVar5 + 0x3340) >> (*(uint *)(iVar8 + 0x3370) & 0xff);
          do {
            if (0 < iVar8) {
              iVar6 = 0;
              while( true ) {
                iVar3 = iVar6 * 2;
                iVar6 = iVar6 + 1;
                *(short *)(piVar2[iVar10] + iVar3 + piVar2[iVar10 + 8] * iVar9) =
                     (short)(1 << (*(int *)(iVar5 + 0x34) - 1U & 0xff));
                iVar5 = *(int *)(param_1 + 0xb4);
                iVar8 = *(int *)(iVar5 + 0x3340) >> (*(uint *)(iVar5 + (iVar10 + 0xcdc) * 4) & 0xff)
                ;
                if (iVar8 <= iVar6) break;
                piVar2 = (int *)*piVar7;
              }
              iVar6 = *(int *)(iVar5 + 0x3344);
              piVar2 = (int *)*piVar7;
              iVar3 = iVar6 >> (*(uint *)(iVar5 + (iVar10 + 0xcde) * 4 + 4) & 0xff);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar3);
        }
        iVar10 = iVar10 + 1;
      } while (piVar2[iVar10] != 0);
    }
  }
  uVar1 = *(undefined2 *)(param_1 + 0x1de8);
  piVar7[8] = param_3;
  *(undefined1 *)((int)piVar7 + 0x46) = 0;
  *(undefined2 *)(piVar7 + 0x11) = uVar1;
  if (*(char *)(param_1 + 0x8c) != '\x01') goto LAB_001ccb32;
  FUN_002c2348(piVar7 + 1,0x7fffffff);
LAB_001ccb30:
  param_3 = piVar7[8];
LAB_001ccb32:
  iVar5 = *(int *)(param_2 + 0xc0);
  *(uint *)(param_2 + iVar5 * 4 + 0x40) = param_3;
  *(int **)(param_2 + iVar5 * 4) = piVar7;
  *(int *)(param_2 + 0xc0) = iVar5 + 1;
  *(byte *)((int)piVar7 + 0x46) = *(byte *)((int)piVar7 + 0x46) & 0xf9 | param_4;
  return 0;
LAB_001ccb26:
  if (piVar7 == *(int **)(param_1 + 0xda0)) {
    return 0xbebbb1b7;
  }
  goto LAB_001ccb30;
}
