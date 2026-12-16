// 功能：实现 __gconv_transliterate：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41e2f064、_dl_mcount_wrapper_check，操作全局量 LAB_41d8ffae、LAB_41d8fe7c，根据条件分支处理，包含循环遍历。
// 名称：__gconv_transliterate
// 地址：0x41d8fd7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __gconv_transliterate
              (int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint *param_5,
              undefined4 *param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar6;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_70;
  uint local_68;
  uint *local_64;
  int *local_30;
  undefined4 local_2c [2];

  local_64 = (uint *)*param_4;
  pcVar17 = (code *)param_1[5];
  if (*param_1 != 0) {
    pcVar17 = (code *)((uint)pcVar17 ^ __pointer_chk_guard);
  }
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar12 = *(int *)*puVar4;
  local_68 = *(uint *)(iVar12 + 0x118);
  if (local_68 == 0) {
    iVar5 = *(int *)(iVar12 + 0x134);
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar12 + 300);
      if (iVar5 == 0) {
        return 6;
      }
      local_30 = *(int **)(iVar12 + 0x130);
      if (param_5 < local_64 + 1) {
        if (local_64 == param_5) {
          iVar12 = 4;
        }
        else {
          iVar12 = 7;
        }
        return iVar12;
      }
      goto LAB_41d8ffae;
    }
    if (param_5 < local_64 + 1) goto LAB_41d8fe7c;
    puVar3 = *(uint **)(iVar12 + 0x138);
    uVar9 = *local_64;
LAB_41d8ff36:
    if (0 < iVar5) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        if (uVar9 < *puVar3) break;
        if ((uVar9 <= puVar3[1]) && (FUN_41e2f064(uVar9 - *puVar3,puVar3[2]), extraout_r1 == 0)) {
          iVar12 = *param_7;
          *param_4 = (int)(local_64 + 1);
          *param_7 = iVar12 + 1;
          return 0;
        }
        puVar3 = puVar3 + 3;
      } while (iVar8 != iVar5);
    }
  }
  else {
    if (param_5 < local_64 + 1) {
LAB_41d8fe7c:
      if (local_64 == param_5) {
        return 4;
      }
      return 7;
    }
    iVar5 = *(int *)(iVar12 + 0x120);
    iVar8 = *(int *)(iVar12 + 0x11c);
    iVar16 = *(int *)(iVar12 + 0x128);
    iVar12 = *(int *)(iVar12 + 0x124);
    local_70 = 0;
    do {
      iVar11 = 0;
      uVar14 = local_70 + local_68 >> 1;
      iVar15 = *(int *)(iVar8 + uVar14 * 4);
      uVar9 = *(uint *)(iVar5 + iVar15 * 4);
      puVar3 = (uint *)(iVar5 + iVar15 * 4);
      puVar6 = local_64;
      while (puVar7 = puVar6 + 1, *puVar6 == uVar9) {
        puVar3 = puVar3 + 1;
        uVar9 = *puVar3;
        iVar11 = iVar11 + 1;
        if (uVar9 == 0) goto LAB_41d8fe92;
        puVar6 = puVar7;
        if (param_5 <= puVar7) {
          return 7;
        }
      }
      if (iVar11 == 0) {
        puVar3 = local_64;
      }
      else {
        if (uVar9 != 0) {
          return 7;
        }
LAB_41d8fe92:
        iVar13 = *(int *)(iVar12 + uVar14 * 4);
        iVar2 = *(int *)(iVar16 + iVar13 * 4);
        do {
          local_30 = (int *)(iVar16 + iVar13 * 4);
          if (iVar2 == 0) {
            piVar10 = local_30;
          }
          else {
            piVar1 = (int *)(iVar13 * 4 + 4 + iVar16);
            do {
              piVar10 = piVar1;
              iVar13 = iVar13 + 1;
              piVar1 = piVar10 + 1;
            } while (*piVar10 != 0);
          }
          local_2c[0] = *param_6;
          _dl_mcount_wrapper_check(pcVar17);
          iVar2 = (*pcVar17)(param_1,param_2,&local_30,piVar10,local_2c,0,0,0);
          if (iVar2 != 6) {
            if (iVar2 == 4) {
              iVar2 = 0;
              iVar12 = *param_7;
              *param_4 = *param_4 + iVar11 * 4;
              *param_7 = iVar12 + 1;
            }
            else if (iVar2 == 5) {
              return 5;
            }
            goto LAB_41d8ff64;
          }
          iVar13 = iVar13 + 1;
          iVar2 = *(int *)(iVar16 + iVar13 * 4);
        } while (iVar2 != 0);
        puVar3 = local_64 + iVar11;
      }
      if ((puVar3 < param_5) && (*puVar3 <= *(uint *)(iVar5 + (iVar11 + iVar15) * 4))) {
        local_68 = uVar14;
      }
      else {
        local_70 = uVar14 + 1;
      }
    } while (local_70 < local_68);
    iVar12 = *(int *)*puVar4;
    iVar5 = *(int *)(iVar12 + 0x134);
    if (iVar5 != 0) {
      puVar3 = *(uint **)(iVar12 + 0x138);
      local_64 = (uint *)*param_4;
      uVar9 = *local_64;
      goto LAB_41d8ff36;
    }
  }
  iVar5 = *(int *)(iVar12 + 300);
  if (iVar5 == 0) {
    return 6;
  }
  local_30 = *(int **)(iVar12 + 0x130);
LAB_41d8ffae:
  piVar10 = local_30;
  local_2c[0] = *param_6;
  _dl_mcount_wrapper_check(pcVar17);
  iVar2 = (*pcVar17)(param_1,param_2,&local_30,piVar10 + iVar5,local_2c,0,0,0);
  if (iVar2 == 6) {
    return 6;
  }
  if (iVar2 == 4) {
    iVar2 = 0;
    iVar12 = *param_4;
    *param_7 = *param_7 + 1;
    *param_4 = iVar12 + 4;
  }
LAB_41d8ff64:
  *param_6 = local_2c[0];
  return iVar2;
}
