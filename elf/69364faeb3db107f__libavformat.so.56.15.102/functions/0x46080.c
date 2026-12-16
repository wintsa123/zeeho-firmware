// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00044d50、FUN_0002d894、strtoll、SBORROW4、av_malloc，使用字符串 "inflate return value: %d, %s "，并访问全局量 LAB_00046252，根据条件分支处理。
// 名称：FUN_00046080
// 地址：0x46080
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00046080(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  longlong lVar12;
  uint local_60;
  undefined1 auStack_4c [4];
  char local_48 [36];

  iVar7 = *(int *)(param_1 + 8);
  if (*(int *)(iVar7 + 4) == 0) {
LAB_00046252:
    iVar3 = -0x20464f45;
  }
  else if (((*(int *)(iVar7 + 0x1718) == 0) || (*(int *)(iVar7 + 0x171c) != 0)) ||
          (iVar3 = FUN_00044d50(param_1,auStack_4c), -1 < iVar3)) {
    plVar4 = (longlong *)(iVar7 + 0x1018);
    lVar12 = *plVar4;
    local_60 = param_3;
    if (-1 < *(int *)(iVar7 + 0x101c)) {
      if (*(int *)plVar4 == 0 && *(int *)(iVar7 + 0x101c) == 0) {
        pcVar11 = (char *)(iVar7 + 8);
        puVar9 = (undefined4 *)(iVar7 + 0x1008);
        puVar8 = (undefined4 *)(iVar7 + 0x100c);
        do {
          pcVar6 = local_48;
          while( true ) {
            pcVar5 = (char *)*puVar9;
            if (0x1e < (int)pcVar6 - (int)local_48) break;
            if ((char *)*puVar8 <= pcVar5) {
              iVar3 = FUN_0002d894(*(undefined4 *)(iVar7 + 4),pcVar11,0x1000);
              if (iVar3 < 0) {
                return iVar3;
              }
              if (iVar3 == 0) goto LAB_00046252;
              *puVar8 = pcVar11 + iVar3;
              pcVar5 = pcVar11;
            }
            *puVar9 = pcVar5 + 1;
            if (*pcVar5 == '\n') goto LAB_00046122;
            *pcVar6 = *pcVar5;
            pcVar6 = pcVar6 + 1;
          }
          do {
            while ((char *)*puVar8 <= pcVar5) {
              iVar3 = FUN_0002d894(*(undefined4 *)(iVar7 + 4),pcVar11,0x1000);
              if (iVar3 < 0) {
                return iVar3;
              }
              if (iVar3 == 0) goto LAB_00046252;
              *puVar8 = pcVar11 + iVar3;
              *puVar9 = (char *)(iVar7 + 9);
              pcVar5 = (char *)(iVar7 + 9);
              if (*pcVar11 == '\n') goto LAB_00046122;
            }
            *puVar9 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\n');
LAB_00046122:
          if ((local_48 < pcVar6) && (pcVar6[-1] == '\r')) {
            pcVar6 = pcVar6 + -1;
          }
          *pcVar6 = '\0';
        } while (local_48[0] == '\0');
        lVar12 = strtoll(local_48,(char **)0x0,0x10);
        *plVar4 = lVar12;
        if (lVar12 == 0) {
          return 0;
        }
      }
      iVar10 = (int)((ulonglong)lVar12 >> 0x20);
      uVar2 = (uint)lVar12;
      iVar3 = (int)param_3 >> 0x1f;
      if ((int)((iVar10 - iVar3) - (uint)(uVar2 < param_3)) < 0 !=
          (SBORROW4(iVar10,iVar3) != SBORROW4(iVar10 - iVar3,(uint)(uVar2 < param_3)))) {
        local_60 = uVar2;
      }
    }
    if (*(int *)(iVar7 + 0x1750) != 0) {
      iVar3 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(iVar3 + 0x178c);
      if (iVar7 == 0) {
        iVar7 = av_malloc(0x40000);
        *(int *)(iVar3 + 0x178c) = iVar7;
        if (iVar7 == 0) {
          return -0xc;
        }
      }
      if (*(int *)(iVar3 + 0x1758) == 0) {
        iVar7 = FUN_00044b78(param_1,iVar7,0x40000);
        if (iVar7 < 1) {
          return iVar7;
        }
        *(int *)(iVar3 + 0x1758) = iVar7;
        *(undefined4 *)(iVar3 + 0x1754) = *(undefined4 *)(iVar3 + 0x178c);
      }
      *(uint *)(iVar3 + 0x1764) = local_60;
      *(undefined4 *)(iVar3 + 0x1760) = param_2;
      uVar2 = inflate(iVar3 + 0x1754,2);
      if (1 < uVar2) {
        av_log(param_1,0x18,"inflate return value: %d, %s\n",uVar2,*(undefined4 *)(iVar3 + 0x176c));
      }
      return local_60 - *(int *)(iVar3 + 0x1764);
    }
    iVar3 = FUN_00044b78(param_1,param_2,local_60);
  }
  return iVar3;
}
