// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00046a6a、LAB_00046a62，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046804
// 地址：0x46804
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00046804(int *param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint local_44;
  uint local_40;
  int local_38;
  int local_34;
  int local_30;

  uVar8 = param_1[4];
  if ((int)(uVar8 << 0x1c) < 0) {
    return;
  }
  iVar2 = param_3 * 0xcc + param_2;
  iVar5 = *param_1;
  iVar9 = *(int *)(iVar2 + 200);
  lVar1 = (longlong)iVar9 * (longlong)iVar5 +
          (ulonglong)((int)((longlong)iVar9 * (longlong)iVar5 >> 0x3f) + 0x8000);
  local_38 = param_1[1];
  local_44 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
             *(int *)(iVar2 + 0xcc);
  lVar1 = (longlong)iVar9 * (longlong)local_38 +
          (ulonglong)((int)((longlong)iVar9 * (longlong)local_38 >> 0x3f) + 0x8000);
  local_40 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0x78) == '\0') {
LAB_00046a6a:
      param_1[3] = local_40;
      param_1[4] = uVar8 | 8;
      param_1[2] = local_44;
      return;
    }
    if (*(char *)(param_4 + 0x7a) == '\0') goto LAB_00046a62;
    param_1[3] = local_40;
    bVar12 = true;
LAB_00046888:
    local_34 = 0;
LAB_0004688a:
    piVar3 = (int *)param_1[5];
    iVar2 = (int)local_40 >> 1;
    if (piVar3 != (int *)0x0) {
      if (-1 < piVar3[4] << 0x1c) {
        FUN_00046804();
        iVar5 = *param_1;
        local_38 = param_1[1];
        uVar8 = param_1[4];
      }
      lVar1 = (longlong)iVar9 * (longlong)((iVar5 + (local_38 >> 1)) - (*piVar3 + (piVar3[1] >> 1)))
      ;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      local_44 = (((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
                 piVar3[2] + (piVar3[3] >> 1)) - iVar2;
    }
    param_1[2] = local_44;
    param_1[3] = local_40;
    if (*(char *)(param_4 + 0x7c) != '\0') {
      if ((int)local_40 < 0x41) {
        if ((int)local_40 < 0x20) {
          if ((int)local_40 < 1) {
            local_44 = local_44 + 0x20 & 0xffffffc0;
          }
          else {
            iVar9 = local_40 + local_44;
            uVar6 = iVar9 + 0x20U & 0xffffffc0;
            uVar7 = local_44 + 0x20 & 0xffffffc0;
            iVar5 = uVar6 - iVar9;
            iVar2 = uVar7 - local_44;
            if (iVar2 < 0) {
              iVar2 = local_44 - uVar7;
            }
            if (iVar5 < 0) {
              iVar5 = iVar9 - uVar6;
            }
            local_44 = uVar7;
            if (iVar5 < iVar2) {
              local_44 = uVar6;
            }
          }
        }
        else {
          local_40 = 0x40;
          local_44 = local_44 + iVar2 & 0xffffffc0;
        }
      }
      else {
        uVar6 = *(uint *)(param_3 * 0xcc + param_2 + 0xc);
        iVar2 = local_40 - uVar6;
        if (iVar2 < 0) {
          iVar2 = uVar6 - local_40;
        }
        if (iVar2 < 0x28) {
          if ((int)uVar6 < 0x30) {
            local_40 = 0x36;
            goto LAB_0004692a;
          }
          local_40 = uVar6;
        }
        if ((int)local_40 < 0xc0) {
          if (9 < (local_40 & 0x3f)) {
            if ((int)(local_40 << 0x1a) < 0) {
              if ((local_40 & 0x3f) < 0x36) {
                local_40 = (local_40 & 0xffffffc0) + 0x36;
              }
            }
            else {
              local_40 = (local_40 & 0xffffffc0) + 10;
            }
          }
        }
        else {
          local_40 = local_40 + 0x20 & 0xffffffc0;
        }
      }
    }
LAB_0004692a:
    uVar6 = local_44 + 0x20 & 0xffffffc0;
    iVar2 = uVar6 - local_44;
    uVar7 = ((local_44 + local_40 + 0x20 & 0xffffffc0) - local_44) - local_40;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar5 = 0;
    if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < iVar2) {
      uVar6 = local_44 + uVar7;
    }
    param_1[2] = uVar6;
    param_1[3] = local_40;
  }
  else {
    if (param_3 != 1) {
LAB_00046a62:
      param_1[3] = local_40;
      bVar12 = false;
      goto LAB_00046888;
    }
    if (*(char *)(param_4 + 0x79) == '\0') goto LAB_00046a6a;
    bVar12 = *(char *)(param_4 + 0x7b) == '\0';
    if (bVar12) {
      param_1[3] = local_40;
    }
    else {
      param_1[3] = local_40;
    }
    bVar12 = !bVar12;
    iVar10 = param_2 + 0x1a0;
    iVar2 = *(int *)(param_2 + 0x19c);
    if (iVar2 == 0) {
      iVar4 = *(int *)(param_2 + 0x3a0);
      iVar2 = iVar4 << 5;
      if (iVar4 != 0) {
        iVar11 = *(int *)(param_2 + 0x9b8);
LAB_00046af2:
        local_34 = 0;
        iVar2 = param_2 + iVar2 + 900;
        local_30 = local_34;
        goto LAB_00046a2c;
      }
LAB_00046bbc:
      local_34 = 0;
      goto LAB_0004688a;
    }
    iVar11 = *(int *)(param_2 + 0x9b8);
    do {
      iVar4 = (iVar5 + local_38) - *(int *)(iVar10 + 0xc);
      if (iVar4 < -iVar11) break;
      if (iVar5 + local_38 <= *(int *)(iVar10 + 8) + iVar11) {
        if ((*(char *)(param_2 + 0x9bc) == '\0') && (*(int *)(param_2 + 0x9b4) < iVar4)) {
          iVar4 = *(int *)(param_2 + 0x3a0);
          iVar2 = iVar4 * 0x20;
          if (iVar4 == 0) goto LAB_00046888;
          goto LAB_00046af2;
        }
        iVar4 = *(int *)(param_2 + 0x3a0);
        local_34 = *(int *)(iVar10 + 0x10);
        iVar2 = param_2 + iVar4 * 0x20 + 900;
        if (iVar4 == 0) goto LAB_00046a5a;
        local_30 = 1;
        goto LAB_00046a2c;
      }
      iVar2 = iVar2 + -1;
      iVar10 = iVar10 + 0x20;
    } while (iVar2 != 0);
    iVar4 = *(int *)(param_2 + 0x3a0);
    iVar2 = param_2 + iVar4 * 0x20 + 900;
    if (iVar4 == 0) goto LAB_00046bbc;
    local_34 = 0;
    local_30 = 0;
LAB_00046a2c:
    do {
      iVar10 = *(int *)(iVar2 + 8) - iVar5;
      if (iVar10 < -iVar11) break;
      if (*(int *)(iVar2 + 0xc) - iVar11 <= iVar5) {
        if ((*(char *)(param_2 + 0x9bc) != '\0') || (iVar10 < *(int *)(param_2 + 0x9b4))) {
          iVar2 = *(int *)(iVar2 + 0x10);
          if (local_30 == 0) {
            param_1[2] = iVar2;
            iVar5 = 2;
          }
          else {
            param_1[2] = iVar2;
            iVar5 = 3;
            param_1[3] = local_34 - iVar2;
          }
          goto LAB_00046966;
        }
        break;
      }
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 + -0x20;
    } while (iVar4 != 0);
    if (local_30 == 0) goto LAB_0004688a;
LAB_00046a5a:
    param_1[2] = local_34 - local_40;
    iVar5 = 1;
  }
LAB_00046966:
  if (!bVar12) goto LAB_000469a4;
  if (param_1[3] < 0x40) {
    if (iVar5 == 2) {
      uVar6 = 0x40;
      goto LAB_00046abe;
    }
    if (iVar5 == 3) goto LAB_000469a4;
    if (iVar5 == 1) {
      uVar6 = 0x40;
      goto LAB_00046ac4;
    }
    iVar2 = 0x20;
    param_1[3] = 0x40;
LAB_00046a90:
    uVar6 = (param_1[2] + iVar2 & 0xffffffc0U) + 0x20;
  }
  else {
    uVar7 = param_1[3] + 0x20;
    uVar6 = uVar7 & 0xffffffc0;
    if (iVar5 == 2) {
LAB_00046abe:
      param_1[3] = uVar6;
      goto LAB_000469a4;
    }
    if (iVar5 == 3) goto LAB_000469a4;
    if (iVar5 == 1) {
LAB_00046ac4:
      param_1[2] = local_34 - uVar6;
      param_1[3] = uVar6;
      goto LAB_000469a4;
    }
    param_1[3] = uVar6;
    iVar2 = (int)uVar6 >> 1;
    if ((int)(uVar7 * 0x2000000) < 0) goto LAB_00046a90;
    uVar6 = iVar2 + param_1[2] + 0x20U & 0xffffffc0;
  }
  param_1[2] = uVar6 - iVar2;
LAB_000469a4:
  param_1[4] = uVar8 | 8;
  return;
}
