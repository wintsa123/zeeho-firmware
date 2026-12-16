// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_malloc、memcpy、av_reallocp_array，操作全局量 LAB_001bb304、LAB_001bb308，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bb2b0
// 地址：0x1bb2b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_001bb2b0(int param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *puVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  void *__dest;
  int *piVar10;
  int iVar11;

  sVar7 = 0;
  *(undefined4 *)(param_1 + 0x1df4) = 0;
  sVar8 = sVar7;
  if (1 < (int)param_3) {
    do {
      while ((*(uint *)(param_2 + sVar7) + 0xfefffeff & ~*(uint *)(param_2 + sVar7) & 0x80008080) !=
             0) {
        if (sVar7 == 0) {
          pcVar1 = param_2;
LAB_001bb304:
          if (*pcVar1 != '\0') goto LAB_001bb308;
        }
        else {
          if (param_2[sVar7] == '\0') {
            sVar7 = sVar7 - 1;
            pcVar1 = param_2 + sVar7;
            goto LAB_001bb304;
          }
LAB_001bb308:
          pcVar1 = param_2 + sVar7;
          do {
            pcVar1 = pcVar1 + 1;
            sVar7 = sVar7 + 1;
          } while (*pcVar1 != '\0');
        }
        sVar8 = sVar7 + 2;
        if ((((int)sVar8 < (int)param_3) && (param_2[sVar7 + 1] == '\0')) &&
           ((byte)param_2[sVar7 + 2] < 4)) {
          sVar8 = sVar7;
          if (param_2[sVar7 + 2] == 3) {
          }
          else {
            param_3 = sVar7;
          }
          goto LAB_001bb332;
        }
        iVar4 = sVar7 + 3;
        sVar7 = sVar8;
        if ((int)param_3 <= iVar4) goto LAB_001bb332;
      }
      sVar8 = sVar7 + 5;
      iVar4 = sVar7 + 6;
      sVar7 = sVar8;
    } while (iVar4 < (int)param_3);
  }
LAB_001bb332:
  if ((int)sVar8 < (int)(param_3 - 1)) {
    av_fast_malloc(param_4,param_4 + 1,param_3 + 0x20);
    __dest = (void *)*param_4;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,sVar8);
      sVar5 = sVar8 + 2;
      sVar7 = sVar8;
      if ((int)sVar5 < (int)param_3) {
        piVar10 = (int *)(param_1 + 0x1df4);
        do {
          while (3 < (byte)param_2[sVar7 + 2]) {
            sVar9 = sVar8 + 2;
            *(char *)((int)__dest + sVar8) = param_2[sVar7];
            *(char *)((int)__dest + sVar8 + 1) = param_2[sVar7 + 1];
            cVar3 = param_2[sVar5];
LAB_001bb3a8:
            sVar8 = sVar9 + 1;
            *(char *)((int)__dest + sVar9) = cVar3;
            sVar9 = sVar5 + 1;
LAB_001bb3b0:
            sVar7 = sVar9;
            sVar5 = sVar7 + 2;
            if ((int)param_3 <= (int)sVar5) goto LAB_001bb428;
          }
          cVar3 = param_2[sVar7];
          if ((cVar3 != '\0') || (param_2[sVar7 + 1] != '\0')) {
            sVar9 = sVar8;
            sVar5 = sVar7;
            goto LAB_001bb3a8;
          }
          if (param_2[sVar7 + 2] != 3) goto LAB_001bb45c;
          iVar11 = sVar8 + 1;
          *(undefined1 *)((int)__dest + sVar8) = 0;
          sVar9 = sVar7 + 3;
          sVar8 = sVar8 + 2;
          *(undefined1 *)((int)__dest + iVar11) = 0;
          iVar4 = *piVar10 + 1;
          *piVar10 = iVar4;
          if (iVar4 <= *(int *)(param_1 + 0x1dfc)) {
            iVar2 = *(int *)(param_1 + 0x1df8);
            if (iVar2 != 0) goto LAB_001bb418;
            goto LAB_001bb3b0;
          }
          iVar4 = *(int *)(param_1 + 0x1dfc) << 1;
          *(int *)(param_1 + 0x1dfc) = iVar4;
          av_reallocp_array(param_1 + 0x1df8,iVar4,4);
          iVar2 = *(int *)(param_1 + 0x1df8);
          if (iVar2 == 0) goto LAB_001bb4a2;
          iVar4 = *piVar10;
LAB_001bb418:
          *(int *)(iVar2 + (iVar4 + 0x3fffffff) * 4) = iVar11;
          sVar5 = sVar7 + 5;
          sVar7 = sVar9;
        } while ((int)sVar5 < (int)param_3);
LAB_001bb428:
      }
      if ((int)sVar7 < (int)param_3) {
        *(char *)((int)__dest + sVar8) = param_2[sVar7];
        if ((int)(sVar7 + 1) < (int)param_3) {
          *(char *)((int)__dest + sVar8 + 1) = param_2[sVar7 + 1];
          if ((int)(sVar7 + 2) < (int)param_3) {
            *(char *)((int)__dest + sVar8 + 2) = param_2[sVar7 + 2];
          }
        }
        sVar8 = (sVar8 + param_3) - sVar7;
        sVar7 = param_3;
      }
LAB_001bb45c:
      puVar6 = (undefined4 *)((int)__dest + sVar8);
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6[4] = 0;
      puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_4[2] = sVar8;
      param_4[3] = __dest;
      return sVar7;
    }
LAB_001bb4a2:
    param_3 = 0xfffffff4;
  }
  else {
    param_4[3] = param_2;
    param_4[2] = param_3;
  }
  return param_3;
}
