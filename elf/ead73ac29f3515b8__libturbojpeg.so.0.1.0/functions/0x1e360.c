// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0001e862、LAB_0001e3be，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e360
// 地址：0x1e360
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001e360(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar8;
  uint *puVar7;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *local_a74;
  int local_a50 [10];
  uint local_a28 [64];
  int local_928;
  int local_828;
  int local_728;
  int local_628;
  int local_528;
  int local_428;
  int local_328;
  int local_228;
  int local_128;

  iVar12 = param_1[0x2a];
  if (iVar12 < 1) {
    puVar5 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar5 + 5) = 0x13;
    (*(code *)*puVar5)();
    iVar12 = param_1[0x2a];
  }
  iVar13 = param_1[0x2b];
  if ((*(int *)(iVar13 + 0x14) == 0) && (*(int *)(iVar13 + 0x18) == 0x3f)) {
    iVar6 = param_1[0xf];
    param_1[0x39] = 0;
    if (iVar6 < 1) {
LAB_0001e862:
      if (iVar12 < 1) {
        return;
      }
LAB_0001e3be:
      local_a74 = (int *)(iVar13 + 4);
      iVar12 = 1;
      do {
        iVar13 = local_a74[-1];
        if (iVar13 - 1U < 4) {
LAB_0001e3f4:
          iVar6 = 0;
          piVar9 = local_a74 + -1;
          do {
            iVar10 = piVar9[1];
            if ((iVar10 < 0) || (param_1[0xf] <= iVar10)) {
              puVar5 = (undefined4 *)*param_1;
              puVar5[5] = 0x13;
              puVar5[6] = iVar12;
              (*(code *)*puVar5)(param_1);
            }
            if ((iVar6 != 0) && (iVar10 <= *piVar9)) {
              puVar5 = (undefined4 *)*param_1;
              puVar5[5] = 0x13;
              puVar5[6] = iVar12;
              (*(code *)*puVar5)(param_1);
            }
            iVar6 = iVar6 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar13 != iVar6);
        }
        else {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x1a;
          puVar5[6] = iVar13;
          puVar5[7] = 4;
          (*(code *)*puVar5)(param_1);
          if (0 < iVar13) goto LAB_0001e3f4;
        }
        uVar2 = local_a74[4];
        uVar11 = local_a74[7];
        iVar6 = local_a74[5];
        uVar3 = local_a74[6];
        if (param_1[0x39] == 0) {
          if ((iVar6 != 0x3f) || ((uVar2 != 0 || uVar3 != 0) || uVar11 != 0)) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x11;
            puVar5[6] = iVar12;
            (*(code *)*puVar5)(param_1);
          }
          if (0 < iVar13) {
            piVar9 = local_a74;
            do {
              iVar6 = *piVar9;
              iVar10 = local_a50[iVar6];
              while (piVar9 = piVar9 + 1, iVar10 != 0) {
                puVar5 = (undefined4 *)*param_1;
                puVar5[5] = 0x13;
                puVar5[6] = iVar12;
                (*(code *)*puVar5)(param_1);
                local_a50[iVar6] = 1;
                if (piVar9 == local_a74 + iVar13) goto LAB_0001e53a;
                iVar6 = *piVar9;
                iVar10 = local_a50[iVar6];
              }
              local_a50[iVar6] = 1;
            } while (piVar9 != local_a74 + iVar13);
          }
        }
        else {
          if ((uVar2 < 0x40 && (int)uVar2 <= iVar6) && (iVar6 < 0x40)) {
            uVar1 = uVar3;
            if (uVar3 < 0xb) {
              uVar1 = uVar11;
            }
            if (10 < uVar1) goto LAB_0001e482;
          }
          else {
LAB_0001e482:
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x11;
            puVar5[6] = iVar12;
            (*(code *)*puVar5)(param_1);
          }
          if (uVar2 == 0) {
            if (iVar6 != 0) {
LAB_0001e49c:
              puVar5 = (undefined4 *)*param_1;
              puVar5[5] = 0x11;
              puVar5[6] = iVar12;
              (*(code *)*puVar5)(param_1);
            }
            if (iVar13 < 1) goto LAB_0001e53a;
          }
          else if (iVar13 != 1) goto LAB_0001e49c;
          iVar10 = 0;
          piVar9 = local_a74;
          do {
            while( true ) {
              iVar4 = *piVar9;
              if ((uVar2 != 0) && ((int)local_a28[iVar4 * 0x40] < 0)) {
                puVar5 = (undefined4 *)*param_1;
                puVar5[5] = 0x11;
                puVar5[6] = iVar12;
                (*(code *)*puVar5)(param_1);
              }
              if ((int)uVar2 <= iVar6) break;
joined_r0x0001e5da:
              iVar10 = iVar10 + 1;
              piVar9 = piVar9 + 1;
              if (iVar13 <= iVar10) goto LAB_0001e53a;
            }
            if (uVar3 - 1 != uVar11) {
              if (uVar3 == 0) {
                puVar7 = local_a28 + iVar4 * 0x40 + uVar2;
                do {
                  while (puVar8 = puVar7 + 1, -1 < (int)*puVar7) {
                    puVar5 = (undefined4 *)*param_1;
                    puVar5[5] = 0x11;
                    puVar5[6] = iVar12;
                    (*(code *)*puVar5)(param_1);
                    *puVar7 = uVar11;
                    puVar7 = puVar8;
                    if (puVar8 == local_a28 + iVar4 * 0x40 + iVar6 + 1) goto joined_r0x0001e5da;
                  }
                  *puVar7 = uVar11;
                  puVar7 = puVar8;
                } while (puVar8 != local_a28 + iVar4 * 0x40 + iVar6 + 1);
                goto joined_r0x0001e5a0;
              }
              puVar7 = local_a28 + iVar4 * 0x40 + uVar2;
              do {
                puVar8 = puVar7 + 1;
                puVar5 = (undefined4 *)*param_1;
                puVar5[5] = 0x11;
                puVar5[6] = iVar12;
                (*(code *)*puVar5)(param_1);
                *puVar7 = uVar11;
                puVar7 = puVar8;
              } while (puVar8 != local_a28 + iVar4 * 0x40 + iVar6 + 1);
              goto joined_r0x0001e5da;
            }
            if (uVar3 == 0) {
              puVar7 = local_a28 + iVar4 * 0x40 + uVar2;
              do {
                puVar8 = puVar7 + 1;
                if ((-1 < (int)*puVar7) && (*puVar7 != 0)) {
                  puVar5 = (undefined4 *)*param_1;
                  puVar5[5] = 0x11;
                  puVar5[6] = iVar12;
                  (*(code *)*puVar5)(param_1);
                }
                *puVar7 = uVar11;
                puVar7 = puVar8;
              } while (puVar8 != local_a28 + iVar4 * 0x40 + iVar6 + 1);
              goto joined_r0x0001e5da;
            }
            puVar7 = local_a28 + iVar4 * 0x40 + uVar2;
            do {
              puVar8 = puVar7 + 1;
              if (((int)*puVar7 < 0) || (uVar3 != *puVar7)) {
                puVar5 = (undefined4 *)*param_1;
                puVar5[5] = 0x11;
                puVar5[6] = iVar12;
                (*(code *)*puVar5)(param_1);
              }
              *puVar7 = uVar11;
              puVar7 = puVar8;
            } while (puVar8 != local_a28 + iVar4 * 0x40 + iVar6 + 1);
joined_r0x0001e5a0:
            iVar10 = iVar10 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar10 < iVar13);
        }
LAB_0001e53a:
        iVar12 = iVar12 + 1;
        local_a74 = local_a74 + 9;
      } while (iVar12 <= param_1[0x2a]);
      if (param_1[0x39] != 0) {
        iVar6 = param_1[0xf];
        if (iVar6 < 1) {
          return;
        }
        goto LAB_0001e6ee;
      }
      iVar6 = param_1[0xf];
      if (iVar6 < 1) {
        return;
      }
    }
    else {
      memset(local_a50,0,iVar6 << 2);
      if (0 < iVar12) goto LAB_0001e3be;
    }
    iVar12 = 0;
    do {
      while (local_a50[iVar12] != 0) {
        iVar12 = iVar12 + 1;
        if (iVar6 <= iVar12) {
          return;
        }
      }
      puVar5 = (undefined4 *)*param_1;
      iVar12 = iVar12 + 1;
      puVar5[5] = 0x2d;
      (*(code *)*puVar5)(param_1);
      iVar6 = param_1[0xf];
    } while (iVar12 < iVar6);
  }
  else {
    iVar6 = param_1[0xf];
    param_1[0x39] = 1;
    if (iVar6 < 1) goto LAB_0001e862;
    memset(local_a28,0xff,iVar6 << 8);
    if (0 < iVar12) goto LAB_0001e3be;
LAB_0001e6ee:
    if ((int)local_a28[0] < 0) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x2d;
      (*(code *)*puVar5)(param_1);
      iVar6 = param_1[0xf];
    }
    if (1 < iVar6) {
      if (local_928 < 0) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x2d;
        (*(code *)*puVar5)(param_1);
        iVar6 = param_1[0xf];
      }
      if (2 < iVar6) {
        if (local_828 < 0) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x2d;
          (*(code *)*puVar5)(param_1);
          iVar6 = param_1[0xf];
        }
        if (3 < iVar6) {
          if (local_728 < 0) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x2d;
            (*(code *)*puVar5)(param_1);
            iVar6 = param_1[0xf];
          }
          if (4 < iVar6) {
            if (local_628 < 0) {
              puVar5 = (undefined4 *)*param_1;
              puVar5[5] = 0x2d;
              (*(code *)*puVar5)(param_1);
              iVar6 = param_1[0xf];
            }
            if (5 < iVar6) {
              if (local_528 < 0) {
                puVar5 = (undefined4 *)*param_1;
                puVar5[5] = 0x2d;
                (*(code *)*puVar5)(param_1);
                iVar6 = param_1[0xf];
              }
              if (6 < iVar6) {
                if (local_428 < 0) {
                  puVar5 = (undefined4 *)*param_1;
                  puVar5[5] = 0x2d;
                  (*(code *)*puVar5)(param_1);
                  iVar6 = param_1[0xf];
                }
                if (7 < iVar6) {
                  if (local_328 < 0) {
                    puVar5 = (undefined4 *)*param_1;
                    puVar5[5] = 0x2d;
                    (*(code *)*puVar5)(param_1);
                    iVar6 = param_1[0xf];
                  }
                  if (8 < iVar6) {
                    if (local_228 < 0) {
                      puVar5 = (undefined4 *)*param_1;
                      puVar5[5] = 0x2d;
                      (*(code *)*puVar5)(param_1);
                      iVar6 = param_1[0xf];
                    }
                    if ((9 < iVar6) && (local_128 < 0)) {
                      puVar5 = (undefined4 *)*param_1;
                      puVar5[5] = 0x2d;
                    /* WARNING: Could not recover jumptable at 0x0001e7e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar5)(param_1);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
