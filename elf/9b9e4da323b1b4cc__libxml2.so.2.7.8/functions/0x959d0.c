// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00093808、xmlHashCreate、FUN_00095990、FUN_000924bc、xmlHashAddEntry2，使用字符串 "Element or text conflicts in interleave "，并访问全局量 LAB_00095bc0，根据条件分支处理。
// 名称：FUN_000959d0
// 地址：0x959d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000959d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_3c;

  if (*(int *)(param_2 + 0x24) == 0) {
    iVar11 = 0;
    for (iVar10 = *(int *)(param_1 + 0x18); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x20)) {
      iVar11 = iVar11 + 1;
    }
    iVar10 = (*xmlMalloc)(iVar11 << 2);
    iVar11 = 0;
    if (iVar10 != 0) {
      piVar13 = *(int **)(param_1 + 0x18);
      local_3c = 0;
      while (piVar13 != (int *)0x0) {
        puVar2 = (undefined4 *)(*xmlMalloc)(0xc);
        *(undefined4 **)(iVar10 + iVar11 * 4) = puVar2;
        if (puVar2 == (undefined4 *)0x0) goto LAB_00095bc0;
        iVar1 = *piVar13;
        *puVar2 = piVar13;
        if (iVar1 == 3) {
          local_3c = local_3c + 1;
        }
        uVar3 = FUN_00093808(param_2,piVar13,0);
        puVar2[1] = uVar3;
        iVar1 = *(int *)(iVar10 + iVar11 * 4);
        uVar3 = FUN_00093808(param_2,piVar13,1);
        iVar11 = iVar11 + 1;
        piVar13 = (int *)piVar13[8];
        *(undefined4 *)(iVar1 + 8) = uVar3;
      }
      piVar13 = (int *)(*xmlMalloc)(0x10);
      if (piVar13 != (int *)0x0) {
        iVar12 = 1;
        piVar13[1] = 0;
        piVar13[2] = 0;
        piVar13[2] = 0;
        piVar13[3] = 0;
        *piVar13 = iVar11;
        iVar1 = xmlHashCreate(iVar11);
        piVar13[1] = iVar1;
        iVar1 = 0;
        do {
          while( true ) {
            while( true ) {
              if (iVar11 == iVar1) {
                piVar13[3] = iVar10;
                *(int **)(param_1 + 0x14) = piVar13;
                if (local_3c != 0) {
                  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) | 8;
                }
                if (iVar12 == 1) {
                  piVar13[2] = 1;
                  return;
                }
                if (iVar12 == 2) {
                  piVar13[2] = 3;
                  return;
                }
                return;
              }
              iVar14 = *(int *)(iVar10 + iVar1 * 4);
              iVar1 = iVar1 + 1;
              for (iVar5 = iVar1; piVar4 = *(int **)(iVar14 + 4), iVar11 != iVar5; iVar5 = iVar5 + 1
                  ) {
                iVar9 = *(int *)(iVar10 + iVar5 * 4);
                if (iVar9 != 0) {
                  iVar9 = FUN_00095990(piVar4,*(undefined4 *)(iVar9 + 4));
                  if (iVar9 == 0) {
                    FUN_000924bc(param_2,*(undefined4 *)(param_1 + 4),0x3fd,
                                 "Element or text conflicts in interleave\n",0,0);
                  }
                  iVar9 = FUN_00095990(*(undefined4 *)(iVar14 + 8),
                                       *(undefined4 *)(*(int *)(iVar10 + iVar5 * 4) + 8));
                  if (iVar9 == 0) {
                    FUN_000924bc(param_2,*(undefined4 *)(param_1 + 4),0x3e9,
                                 "Attributes conflicts in interleave\n",0,0);
                  }
                }
              }
              if (piVar4 != (int *)0x0) break;
              iVar12 = 0;
            }
            if (*piVar4 != 0) break;
            iVar12 = 0;
          }
          piVar4 = piVar4 + -1;
          while( true ) {
            piVar4 = piVar4 + 1;
            piVar8 = (int *)*piVar4;
            if (piVar8 == (int *)0x0) break;
            if (*piVar8 != 3) {
              if (*piVar8 == 4) {
                pcVar6 = (char *)piVar8[2];
                pcVar7 = (char *)piVar8[3];
                iVar5 = piVar13[1];
                if (pcVar6 != (char *)0x0) {
                  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
                    pcVar7 = (char *)0x0;
                  }
                  goto LAB_00095b0e;
                }
                if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
                  pcVar7 = (char *)0x0;
                }
                iVar5 = xmlHashAddEntry2(iVar5,&DAT_000b545e,pcVar7,iVar1);
                if (*(int *)(*piVar4 + 0x28) != 0) {
                  iVar12 = 2;
                }
                goto LAB_00095b12;
              }
              goto LAB_00095b16;
            }
            iVar5 = piVar13[1];
            pcVar7 = (char *)0x0;
            pcVar6 = "#text";
LAB_00095b0e:
            iVar5 = xmlHashAddEntry2(iVar5,pcVar6,pcVar7,iVar1);
LAB_00095b12:
            if (iVar5 != 0) {
LAB_00095b16:
              iVar12 = -1;
            }
          }
        } while( true );
      }
    }
LAB_00095bc0:
    FUN_00092434(param_2,"in interleave computation\n");
    if (iVar10 != 0) {
      for (iVar1 = 0; iVar1 != iVar11; iVar1 = iVar1 + 1) {
        iVar12 = *(int *)(iVar10 + iVar1 * 4);
        if (iVar12 != 0) {
          if (*(int *)(iVar12 + 4) != 0) {
            (*xmlFree)();
          }
          (*xmlFree)(*(undefined4 *)(iVar10 + iVar1 * 4));
        }
      }
      (*xmlFree)(iVar10);
      return;
    }
  }
  return;
}
