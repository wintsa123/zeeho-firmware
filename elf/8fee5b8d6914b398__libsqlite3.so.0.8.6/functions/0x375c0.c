// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cfe0、FUN_0001d698、strlen、FUN_000355e4、memcpy，使用字符串 "foreign key on %s should reference only one c…"，并访问全局量 LAB_00037782，根据条件分支处理。
// 名称：FUN_000375c0
// 地址：0x375c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000375c0(int *param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  byte *pbVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  void *__dest;
  byte *pbVar7;
  undefined1 *__dest_00;
  int iVar8;
  int iVar9;
  int iVar10;
  char *__s;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int local_5c;

  iVar8 = param_1[0x6e];
  iVar13 = *param_1;
  if ((iVar8 == 0) || (*(char *)((int)param_1 + 0x19a) != '\0')) {
LAB_00037782:
    piVar1 = (int *)0x0;
LAB_00037786:
    FUN_0001cfe0(iVar13,piVar1);
    if (param_2 == (int *)0x0) goto joined_r0x00037798;
  }
  else {
    if (param_2 == (int *)0x0) {
      iVar9 = *(short *)(iVar8 + 0x22) + -1;
      if (-1 < iVar9) {
        if (param_4 == (int *)0x0) {
          piVar1 = (int *)FUN_0001d698(iVar13,0,param_3[1] + 0x2d,param_3[1] + 0x2d >> 0x1f);
          if (piVar1 == (int *)0x0) {
            FUN_0001cfe0(iVar13,0);
            return;
          }
          iVar10 = 0x2c;
          local_5c = 1;
          goto LAB_00037654;
        }
        if (*param_4 == 1) {
          iVar9 = 1;
          local_5c = 1;
LAB_0003761a:
          iVar10 = 0;
          iVar11 = param_4[1];
          do {
            if (*(char **)(iVar11 + 4) != (char *)0x0) {
              strlen(*(char **)(iVar11 + 4));
            }
            iVar10 = iVar10 + 1;
            iVar11 = iVar11 + 0x14;
          } while (iVar10 < iVar9);
          goto LAB_0003763c;
        }
        FUN_000355e4(param_1,"foreign key on %s should reference only one column of table %T",
                     *(undefined4 *)(*(int *)(iVar8 + 4) + iVar9 * 0x10),param_3);
      }
      FUN_0001cfe0(iVar13,0);
      goto joined_r0x00037798;
    }
    if (param_4 == (int *)0x0) {
      local_5c = *param_2;
      iVar10 = (local_5c + -1) * 8;
      iVar9 = param_3[1] + 0x2d + iVar10;
      piVar1 = (int *)FUN_0001d698(iVar13,param_2,iVar9,iVar9 >> 0x1f);
      iVar10 = iVar10 + 0x2c;
      if (piVar1 != (int *)0x0) goto LAB_00037654;
      FUN_0001cfe0(iVar13,0);
    }
    else {
      iVar9 = *param_4;
      local_5c = *param_2;
      if (iVar9 == local_5c) {
        if (0 < iVar9) goto LAB_0003761a;
LAB_0003763c:
        piVar1 = (int *)FUN_0001d698(iVar13);
        if (piVar1 == (int *)0x0) goto LAB_00037782;
        iVar10 = local_5c * 8 + 0x24;
LAB_00037654:
        __dest = (void *)(iVar10 + (int)piVar1);
        iVar9 = *(int *)(iVar8 + 0x10);
        *piVar1 = iVar8;
        piVar1[2] = (int)__dest;
        piVar1[1] = iVar9;
        memcpy(__dest,(void *)*param_3,param_3[1]);
        *(undefined1 *)((int)__dest + param_3[1]) = 0;
        FUN_00016e20(__dest);
        iVar9 = param_3[1];
        piVar1[5] = local_5c;
        if (param_2 == (int *)0x0) {
          piVar1[9] = *(short *)(iVar8 + 0x22) + -1;
          if ((param_4 != (int *)0x0) && (0 < local_5c)) {
LAB_000377f4:
            iVar10 = 0;
            __dest_00 = (undefined1 *)((int)__dest + iVar9 + 1);
            do {
              __s = *(char **)(iVar10 * 0x14 + param_4[1] + 4);
              if (__s == (char *)0x0) {
                iVar9 = 1;
                sVar4 = 0;
                puVar14 = __dest_00;
              }
              else {
                sVar4 = strlen(__s);
                sVar4 = sVar4 & 0x3fffffff;
                puVar14 = __dest_00 + sVar4;
                iVar9 = sVar4 + 1;
              }
              piVar1[iVar10 * 2 + 10] = (int)__dest_00;
              memcpy(__dest_00,__s,sVar4);
              *puVar14 = 0;
              iVar10 = iVar10 + 1;
              __dest_00 = __dest_00 + iVar9;
            } while (iVar10 < local_5c);
          }
        }
        else if (0 < local_5c) {
          iVar11 = param_2[1];
          iVar16 = (int)*(short *)(iVar8 + 0x22);
          iVar15 = 0;
          iVar10 = iVar11;
LAB_000376c0:
          if (iVar16 < 1) {
            pbVar6 = *(byte **)(iVar15 * 0x14 + iVar11 + 4);
          }
          else {
            iVar12 = 0;
            pbVar6 = *(byte **)(iVar10 + 4);
            do {
              pbVar2 = *(byte **)(*(int *)(iVar8 + 4) + iVar12 * 0x10);
              uVar5 = (uint)*pbVar2;
              if ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar6]) {
                pbVar7 = pbVar6;
                do {
                  if (uVar5 == 0) {
                    piVar1[iVar15 * 2 + 9] = iVar12;
                    if (iVar16 <= iVar12) goto LAB_0003771a;
                    iVar15 = iVar15 + 1;
                    iVar10 = iVar10 + 0x14;
                    if (iVar15 != local_5c) goto LAB_000376c0;
                    if (param_4 != (int *)0x0) goto LAB_000377f4;
                    goto LAB_0003774a;
                  }
                  pbVar2 = pbVar2 + 1;
                  uVar5 = (uint)*pbVar2;
                  pbVar7 = pbVar7 + 1;
                } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar7]);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 != iVar16);
          }
LAB_0003771a:
          FUN_000355e4(param_1,"unknown column \"%s\" in foreign key definition",pbVar6);
          goto LAB_00037724;
        }
LAB_0003774a:
        *(char *)((int)piVar1 + 0x19) = (char)param_5;
        *(undefined1 *)(piVar1 + 6) = 0;
        *(char *)((int)piVar1 + 0x1a) = (char)((uint)param_5 >> 8);
        piVar3 = (int *)FUN_0001e434(*(int *)(iVar8 + 0x40) + 0x38,piVar1[2],piVar1);
        if (piVar3 != piVar1) {
          if (piVar3 != (int *)0x0) {
            piVar1[3] = (int)piVar3;
            piVar3[4] = (int)piVar1;
          }
          *(int **)(iVar8 + 0x10) = piVar1;
          goto LAB_00037782;
        }
        if ((*(uint *)(iVar13 + 0x44) & 0xffff00) == 0) {
          FUN_0001d574(iVar13);
        }
        goto LAB_00037786;
      }
      FUN_000355e4(param_1,
                   "number of columns in foreign key does not match the number of columns in the referenced table"
                  );
      piVar1 = (int *)0x0;
LAB_00037724:
      FUN_0001cfe0(iVar13,piVar1);
    }
  }
  FUN_00025ccc(iVar13,param_2);
joined_r0x00037798:
  if (param_4 == (int *)0x0) {
    return;
  }
  FUN_00025ccc(iVar13,param_4);
  return;
}
