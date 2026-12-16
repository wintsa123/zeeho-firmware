// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、memset、FUN_00066c74、xmlNodeGetContent、xmlStrEqual，使用字符串 "comparing nodesets "，并访问全局量 LAB_000677fa，根据条件分支处理。
// 名称：FUN_00067684
// 地址：0x67684
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00067684(uint *param_1,uint *param_2,uint param_3)

{
  void *__s;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint local_44;

  if ((((param_1 != (uint *)0x0) && ((*param_1 & 0xfffffff7) == 1 && param_2 != (uint *)0x0)) &&
      ((*param_2 & 0xfffffff7) == 1)) && (piVar6 = (int *)param_1[1], piVar6 != (int *)0x0)) {
    iVar5 = *piVar6;
    piVar10 = (int *)param_2[1];
    if (piVar10 != (int *)0x0 && 0 < iVar5) {
      if (*piVar10 < 1) {
        return 0;
      }
      if (param_3 == 0) {
        piVar11 = (int *)(piVar6[2] + -4);
        iVar7 = 0;
        do {
          piVar11 = piVar11 + 1;
          iVar4 = 0;
          piVar9 = (int *)(piVar10[2] + -4);
          do {
            piVar9 = piVar9 + 1;
            iVar4 = iVar4 + 1;
            if (*piVar11 == *piVar9) {
              return 1;
            }
          } while (*piVar10 != iVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      piVar11 = (int *)(*xmlMalloc)(iVar5 << 2);
      if (piVar11 == (int *)0x0) {
        FUN_00067294("comparing nodesets\n");
        return 0;
      }
      iVar5 = (*xmlMalloc)(*piVar6 << 2);
      if (iVar5 == 0) {
        FUN_00067294("comparing nodesets\n");
        (*xmlFree)(piVar11);
        return 0;
      }
      memset(piVar11,0,*piVar6 << 2);
      __s = (void *)(*xmlMalloc)(*piVar10 << 2);
      if (__s == (void *)0x0) {
        FUN_00067294("comparing nodesets\n");
        (*xmlFree)(iVar5);
        (*xmlFree)(piVar11);
        return 0;
      }
      iVar7 = (*xmlMalloc)(*piVar10 << 2);
      if (iVar7 == 0) {
        FUN_00067294("comparing nodesets\n");
        (*xmlFree)(iVar5);
        (*xmlFree)(piVar11);
        (*xmlFree)(__s);
        return 0;
      }
      memset(__s,0,*piVar10 << 2);
      if (*piVar6 < 1) {
        local_44 = 0;
      }
      else {
        iVar4 = 0;
        piVar9 = (int *)(iVar5 + -4);
        piVar8 = piVar11;
        do {
          iVar1 = FUN_00066c74(*(undefined4 *)(piVar6[2] + iVar4 * 4));
          piVar9 = piVar9 + 1;
          *piVar9 = iVar1;
          if (0 < *piVar10) {
            local_44 = 0;
            iVar1 = 0;
            do {
              if (iVar4 == 0) {
                iVar2 = FUN_00066c74(*(undefined4 *)(piVar10[2] + iVar1 * 4));
                *(int *)(iVar7 + iVar1 * 4) = iVar2;
              }
              else {
                iVar2 = *(int *)(iVar7 + iVar1 * 4);
              }
              if (*piVar9 == iVar2) {
                if (*piVar8 == 0) {
                  iVar2 = xmlNodeGetContent(*(undefined4 *)(piVar6[2] + iVar4 * 4));
                  *piVar8 = iVar2;
                }
                iVar2 = *(int *)((int)__s + iVar1 * 4);
                if (iVar2 == 0) {
                  iVar2 = xmlNodeGetContent(*(undefined4 *)(piVar10[2] + iVar1 * 4));
                  *(int *)((int)__s + iVar1 * 4) = iVar2;
                }
                uVar3 = xmlStrEqual(*piVar8,iVar2);
                local_44 = param_3 ^ uVar3;
                if (param_3 != uVar3) break;
              }
              else if (param_3 != 0) {
                iVar1 = *piVar6;
                local_44 = param_3;
                goto LAB_000677fa;
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 < *piVar10);
            if (local_44 != 0) {
              iVar1 = *piVar6;
              goto LAB_000677fa;
            }
          }
          iVar4 = iVar4 + 1;
          piVar8 = piVar8 + 1;
          iVar1 = *piVar6;
        } while (iVar4 < iVar1);
        local_44 = 0;
LAB_000677fa:
        if (0 < iVar1) {
          iVar4 = 0;
          piVar9 = piVar11 + -1;
          do {
            piVar9 = piVar9 + 1;
            iVar4 = iVar4 + 1;
            if (*piVar9 != 0) {
              (*xmlFree)();
              iVar1 = *piVar6;
            }
          } while (iVar4 < iVar1);
        }
      }
      iVar4 = *piVar10;
      if (0 < iVar4) {
        iVar1 = 0;
        piVar6 = (int *)((int)__s + -4);
        do {
          piVar6 = piVar6 + 1;
          iVar1 = iVar1 + 1;
          if (*piVar6 != 0) {
            (*xmlFree)();
            iVar4 = *piVar10;
          }
        } while (iVar1 < iVar4);
      }
      (*xmlFree)(piVar11);
      (*xmlFree)(__s);
      (*xmlFree)(iVar5);
      (*xmlFree)(iVar7);
      return local_44;
    }
  }
  return 0;
}
