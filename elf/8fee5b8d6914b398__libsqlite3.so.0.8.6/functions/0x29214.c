// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、sqlite3_free、FUN_00021d90、FUN_00019a6c、memcpy，操作全局量 LAB_00029256、LAB_00029428，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00029214
// 地址：0x29214
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_00029214(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *__dest;
  int *piVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  int iVar5;
  void *pvVar6;
  void *extraout_r3;
  int iVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_54;
  int local_4c;
  void *local_38;
  void *local_34;
  void *local_30 [3];

  if (*param_3 != 0) {
    return true;
  }
  iVar9 = 0;
  switch(*param_2) {
  case 1:
  case 3:
    iVar9 = FUN_00029214(param_1,param_2[3],param_3);
    if ((iVar9 != 0) && (iVar9 = FUN_00029214(param_1,param_2[4],param_3), iVar9 != 0)) {
      if (*param_3 != 0) {
        return true;
      }
      if (*param_2 != 1) {
        return true;
      }
      if ((char)param_2[8] != '\0') {
        return true;
      }
      piVar4 = (int *)param_2[2];
      if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
        return true;
      }
      iVar9 = 0;
      piVar3 = (int *)param_2[3];
      piVar2 = param_2;
      while (piVar1 = piVar3, piVar1 != (int *)0x0) {
        iVar9 = iVar9 + *(int *)(*(int *)(piVar2[4] + 0x14) + 0x20);
        piVar2 = piVar1;
        piVar3 = (int *)piVar1[3];
      }
      iVar9 = iVar9 + *(int *)(piVar2[5] + 0x20);
      if (iVar9 == 0) goto LAB_00029256;
      iVar9 = sqlite3_malloc(iVar9 * 2);
      if (iVar9 == 0) {
        *param_3 = 7;
        sqlite3_free();
      }
      else {
        piVar4 = (int *)piVar2[2];
        local_34 = *(void **)(piVar2[5] + 0x1c);
        local_30[0] = *(void **)(piVar2[5] + 0x40);
        iVar10 = 1;
        if (piVar4 != (int *)0x0) {
          do {
            if (*piVar4 != 1) break;
            iVar10 = FUN_00021d90(piVar4[1],iVar9,&local_34,local_30,
                                  *(undefined4 *)(piVar4[4] + 0x14));
            piVar4 = (int *)piVar4[2];
          } while (iVar10 != 0 && piVar4 != (int *)0x0);
        }
        piVar4 = (int *)param_2[3];
        local_34 = *(void **)(*(int *)(param_2[4] + 0x14) + 0x1c);
        pvVar6 = *(void **)(*(int *)(param_2[4] + 0x14) + 0x40);
        local_30[0] = pvVar6;
        if ((piVar4 != (int *)0x0) && (iVar10 != 0)) {
          do {
            if (*piVar4 == 1) {
              pvVar6 = (void *)piVar4[4];
              iVar10 = 1;
            }
            else {
              iVar10 = piVar4[5];
            }
            if (*piVar4 == 1) {
              iVar10 = *(int *)((int)pvVar6 + 0x14);
            }
            iVar10 = FUN_00021d90(*(undefined4 *)(piVar4[2] + 4),iVar9,&local_34,local_30,iVar10);
            piVar4 = (int *)piVar4[3];
            pvVar6 = extraout_r3;
          } while (piVar4 != (int *)0x0 && iVar10 != 0);
        }
        sqlite3_free(iVar9);
        if (iVar10 != 0) {
          return true;
        }
      }
    }
    if (*param_2 != 1) {
      return false;
    }
    piVar4 = (int *)param_2[2];
LAB_00029256:
    if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
      return false;
    }
    iVar10 = *(int *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x24);
    iVar9 = param_2[5];
    while (iVar9 == 0) {
      iVar9 = param_2[4];
      if (*(int *)(iVar9 + 0x1c) == iVar5 && *(int *)(iVar9 + 0x18) == iVar10) {
        iVar9 = *(int *)(iVar9 + 0x14);
        if (*(int *)(iVar9 + 0x18) != 0) {
          sqlite3_free(*(undefined4 *)(iVar9 + 0x1c));
          iVar10 = *(int *)(param_1 + 0x20);
          iVar5 = *(int *)(param_1 + 0x24);
        }
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        *(undefined4 *)(iVar9 + 0x20) = 0;
        *(undefined4 *)(iVar9 + 0x18) = 0;
      }
      param_2 = (int *)param_2[3];
      iVar9 = param_2[5];
    }
    if (param_2[7] != iVar5 || param_2[6] != iVar10) {
      return false;
    }
    if (*(int *)(iVar9 + 0x18) != 0) {
      sqlite3_free(*(undefined4 *)(iVar9 + 0x1c));
    }
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    *(undefined4 *)(iVar9 + 0x20) = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    return false;
  case 2:
    iVar9 = FUN_00029214(param_1,param_2[3],param_3);
    if (iVar9 == 0) {
      return false;
    }
    iVar9 = FUN_00029214(param_1,param_2[4],param_3);
    return iVar9 == 0;
  case 4:
    iVar9 = FUN_00029214(param_1,param_2[3],param_3);
    iVar10 = FUN_00029214(param_1,param_2[4],param_3);
    return iVar9 != 0 || iVar10 != 0;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((char)param_2[8] != '\0') {
      return false;
    }
    if (param_2[7] == *(int *)(param_1 + 0x24) && param_2[6] == *(int *)(param_1 + 0x20)) {
      return true;
    }
    return false;
  }
  piVar4 = param_2;
  if (param_2[7] == *(int *)(param_1 + 0x24) && param_2[6] == *(int *)(param_1 + 0x20)) {
    iVar10 = param_2[5];
    if (*(char *)((int)param_2 + 0x22) != '\0') goto LAB_00029428;
  }
  else {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      return false;
    }
    iVar10 = param_2[5];
LAB_00029428:
    if (*(int *)(iVar10 + 0x18) != 0) {
      sqlite3_free(*(undefined4 *)(iVar10 + 0x1c));
      piVar4 = extraout_r1_00;
    }
    *(undefined4 *)(iVar10 + 0x1c) = 0;
    *(undefined4 *)(iVar10 + 0x20) = 0;
    *(undefined4 *)(iVar10 + 0x18) = 0;
  }
  iVar5 = *(int *)(iVar10 + 0x40);
  if (0 < iVar5) {
    __n = 0;
    iVar7 = 0;
    local_54 = -1;
    pvVar6 = (void *)0x0;
    local_4c = iVar10;
    do {
      iVar8 = *(int *)(local_4c + 0x58);
      __dest = pvVar6;
      if (iVar8 != 0) {
        if (*(undefined4 **)(iVar8 + 0xc) == (undefined4 *)0x0) {
          sqlite3_free(pvVar6,piVar4);
          iVar5 = *(int *)(param_1 + 0x20);
          iVar7 = *(int *)(param_1 + 0x24);
          *(undefined4 *)(iVar10 + 0x1c) = 0;
          *(undefined4 *)(iVar10 + 0x20) = 0;
          bVar11 = false;
          goto LAB_0002957a;
        }
        __dest = (void *)sqlite3_malloc(**(undefined4 **)(iVar8 + 0xc));
        if (__dest == (void *)0x0) {
          iVar9 = 7;
          bVar11 = *(int *)(iVar10 + 0x1c) != 0;
          iVar5 = *(int *)(param_1 + 0x20);
          iVar7 = *(int *)(param_1 + 0x24);
          goto LAB_0002957a;
        }
        iVar5 = FUN_00019a6c(*(undefined4 *)(*(int *)(iVar8 + 0xc) + 4),local_30);
        __n = **(int **)(iVar8 + 0xc) - iVar5;
        memcpy(__dest,(void *)((*(int **)(iVar8 + 0xc))[1] + iVar5),__n);
        piVar4 = (int *)(iVar7 - local_54);
        local_54 = iVar7;
        if (pvVar6 == (void *)0x0) {
          iVar5 = *(int *)(iVar10 + 0x40);
        }
        else {
          local_38 = __dest;
          local_34 = pvVar6;
          local_30[0] = __dest;
          FUN_00019e70(&local_38,piVar4,0,1,&local_34,local_30);
          sqlite3_free(pvVar6);
          __n = (int)local_38 - (int)__dest;
          if (__n == 0) {
            sqlite3_free(__dest);
            iVar5 = *(int *)(param_1 + 0x20);
            iVar7 = *(int *)(param_1 + 0x24);
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            *(undefined4 *)(iVar10 + 0x20) = 0;
            bVar11 = false;
            iVar9 = 0;
            goto LAB_0002957a;
          }
          iVar5 = *(int *)(iVar10 + 0x40);
          piVar4 = extraout_r1;
        }
      }
      iVar7 = iVar7 + 1;
      local_4c = local_4c + 0x18;
      pvVar6 = __dest;
    } while (iVar7 < iVar5);
    if (local_54 != -1) {
      iVar5 = *(int *)(iVar10 + 0x2c);
      if (iVar5 < 0) {
        iVar5 = *(int *)(param_1 + 0x20);
        iVar7 = *(int *)(param_1 + 0x24);
        *(size_t *)(iVar10 + 0x20) = __n;
        bVar11 = __dest != (void *)0x0;
        *(void **)(iVar10 + 0x1c) = __dest;
        *(int *)(iVar10 + 0x10) = iVar5;
        *(int *)(iVar10 + 0x14) = iVar7;
        *(undefined4 *)(iVar10 + 0x18) = 1;
        goto LAB_0002957a;
      }
      if (local_54 < iVar5) {
        iVar5 = iVar5 - local_54;
        local_34 = *(void **)(iVar10 + 0x1c);
        local_38 = __dest;
      }
      else {
        iVar5 = local_54 - iVar5;
        local_38 = *(void **)(iVar10 + 0x1c);
        local_34 = __dest;
      }
      local_30[0] = (void *)sqlite3_malloc(__n + 8);
      if (local_30[0] == (void *)0x0) {
        iVar9 = 7;
      }
      else {
        *(void **)(iVar10 + 0x1c) = local_30[0];
        iVar5 = FUN_00019e70(local_30,iVar5,0,1,&local_38,&local_34);
        if (iVar5 == 0) {
          sqlite3_free(local_30[0]);
          *(undefined4 *)(iVar10 + 0x1c) = 0;
          *(undefined4 *)(iVar10 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar10 + 0x18) = 1;
          *(int *)(iVar10 + 0x20) = (int)local_30[0] - *(int *)(iVar10 + 0x1c);
        }
      }
      sqlite3_free(__dest);
    }
  }
  iVar5 = *(int *)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x24);
  bVar11 = false;
  if (*(int *)(iVar10 + 0x1c) != 0) {
    bVar11 = true;
  }
LAB_0002957a:
  *param_3 = iVar9;
  param_2[6] = iVar5;
  param_2[7] = iVar7;
  return bVar11;
}
