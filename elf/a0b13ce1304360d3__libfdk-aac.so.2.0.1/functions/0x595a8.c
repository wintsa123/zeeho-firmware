// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056dc8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8，操作全局量 DAT_000bb530、DAT_000bb440，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000595a8
// 地址：0x595a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000595a8(int param_1,uint *param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
                 )

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint local_44;
  uint local_38;

  FUN_00056dc8();
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar16 = param_2 + 2;
  uVar14 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = FUN_0009a1c8(puVar16);
  if (iVar2 < 0x10) {
    return 0x401;
  }
  *(undefined1 *)(param_1 + 0x88b) = param_5;
  *(undefined1 *)(param_1 + 0x88c) = param_5;
  *(undefined1 *)(param_1 + 0x88d) = param_5;
  *(undefined1 *)(param_1 + 0x88a) = param_4;
  uVar9 = param_2[1];
  uVar15 = 2 - uVar9;
  if ((int)uVar15 < 1) {
    local_44 = *param_2;
    uVar14 = 0;
  }
  else {
    if (uVar15 != 0x20) {
      uVar14 = *param_2 << (uVar15 & 0xff);
    }
    local_44 = FUN_00099df8(puVar16);
    uVar9 = param_2[1] + 0x20;
    *param_2 = local_44;
  }
  uVar9 = uVar9 - 2;
  param_2[1] = uVar9;
  uVar15 = 1 - uVar9;
  local_38 = local_44;
  if ((int)uVar15 < 1) {
    local_38 = 0;
  }
  uVar14 = (local_44 >> (uVar9 & 0xff) | uVar14) & 3;
  if (0 < (int)uVar15) {
    if (uVar15 == 0x20) {
      local_38 = 0;
    }
    else {
      local_38 = local_38 << (uVar15 & 0xff);
    }
    local_44 = FUN_00099df8(puVar16);
    uVar9 = param_2[1] + 0x20;
    *param_2 = local_44;
  }
  uVar9 = uVar9 - 1;
  uVar15 = 2 - uVar9;
  param_2[1] = uVar9;
  if ((int)uVar15 < 1) {
    uVar17 = 0;
    uVar15 = uVar9;
    uVar3 = local_44;
  }
  else {
    if (uVar15 == 0x20) {
      uVar17 = 0;
    }
    else {
      uVar17 = local_44 << (uVar15 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar16);
    *param_2 = uVar3;
    uVar15 = param_2[1] + 0x20;
  }
  uVar15 = uVar15 - 2;
  param_2[1] = uVar15;
  uVar6 = 3 - uVar15;
  uVar17 = uVar3 >> (uVar15 & 0xff) | uVar17;
  uVar13 = uVar17 & 3;
  if ((int)uVar6 < 1) {
    uVar6 = 0;
  }
  else {
    if (uVar6 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3 << (uVar6 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar16);
    *param_2 = uVar3;
    uVar15 = param_2[1] + 0x20;
  }
  uVar15 = uVar15 - 3;
  uVar6 = (uVar3 >> (uVar15 & 0xff) | uVar6) & 7;
  param_2[1] = uVar15;
  if (0 < (int)(2 - uVar15)) {
    uVar3 = FUN_00099df8(puVar16);
    uVar15 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  uVar15 = uVar15 - 2;
  param_2[1] = uVar15;
  uVar18 = 5 - uVar15;
  if ((int)uVar18 < 1) {
    uVar18 = 0;
  }
  else {
    if (uVar18 == 0x20) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar3 << (uVar18 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar16);
    uVar15 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  uVar15 = uVar15 - 5;
  param_2[1] = uVar15;
  uVar4 = uVar15;
  if (0 < (int)(1 - uVar15)) {
    uVar4 = FUN_00099df8(puVar16);
    *param_2 = uVar4;
    uVar4 = param_2[1] + 0x20;
  }
  param_2[1] = uVar4 - 1;
  if (uVar14 == 3) {
    *(undefined4 *)(param_1 + 0x868) = 0x2a;
    bVar1 = (&DAT_000bb530)[uVar6];
    *(byte *)(param_1 + 0x887) = bVar1;
    *(undefined4 *)(param_1 + 0x86c) = *(undefined4 *)(&DAT_000bb440 + (uint)bVar1 * 4);
    if ((uVar17 & 1) != 0) {
      return 0x401;
    }
    uVar14 = FUN_0005916c(param_1,param_2,uVar13,param_3);
    cVar12 = *(char *)(param_1 + 0x886);
  }
  else {
    switch(uVar6) {
    case 0:
      iVar2 = 8000;
      uVar8 = 0xb;
      break;
    case 1:
      iVar2 = 12000;
      uVar8 = 9;
      break;
    case 2:
      iVar2 = 16000;
      uVar8 = 8;
      break;
    case 3:
      iVar2 = 24000;
      uVar8 = 6;
      break;
    default:
      goto LAB_000597be;
    case 5:
      iVar2 = 48000;
      uVar8 = 3;
    }
    *(undefined1 *)(param_1 + 0x887) = uVar8;
    *(int *)(param_1 + 0x86c) = iVar2;
    if (((local_44 >> (uVar9 & 0xff) | local_38) & 1) != 0) {
      *(undefined1 *)(param_1 + 0x885) = 1;
      iVar10 = 0;
      *(int *)(param_1 + 0x87c) = iVar2 * 2;
      *(undefined4 *)(param_1 + 0x878) = 5;
      iVar5 = 96000;
      piVar7 = &DAT_000bb444;
      while (iVar2 * 2 != iVar5) {
        iVar10 = iVar10 + 1;
        if (iVar10 == 0x20) {
          uVar8 = 0xff;
          goto LAB_00059818;
        }
        iVar5 = *piVar7;
        piVar7 = piVar7 + 1;
      }
      uVar8 = (undefined1)iVar10;
LAB_00059818:
      *(undefined1 *)(param_1 + 0x888) = uVar8;
    }
    switch(uVar14) {
    case 0:
      if (uVar13 == 1 || ((uVar3 >> (uVar15 & 0xff) | uVar18) & 0x1f) >> 2 == 0) {
        uVar11 = 0x8f;
      }
      else {
        uVar11 = 0x92;
      }
      *(undefined4 *)(param_1 + 0x868) = uVar11;
      if (uVar13 != 1) {
        if (uVar13 == 2) {
          cVar12 = *(char *)(param_1 + 0x886);
          *(undefined1 *)(param_1 + 0x880) = 2;
        }
        else {
          if (uVar13 != 0) {
            return 0x401;
          }
          cVar12 = *(char *)(param_1 + 0x886);
          *(undefined1 *)(param_1 + 0x880) = 1;
        }
        *(undefined1 *)(param_1 + 0x882) = 1;
        *(undefined1 *)(param_1 + 0x884) = 1;
        *(undefined1 *)(param_1 + 0x881) = 1;
        *(undefined4 *)(param_1 + 0x870) = 0x3c0;
        goto LAB_00059890;
      }
      *(undefined4 *)(param_1 + 0x870) = 0x3c0;
      *(undefined2 *)(param_1 + 0x880) = 0x101;
      *(undefined1 *)(param_1 + 0x886) = 1;
      *(undefined1 *)(param_1 + 0x884) = 1;
      *(undefined1 *)(param_1 + 0x882) = 1;
      goto LAB_00059894;
    case 1:
      uVar11 = 0x18;
      break;
    case 2:
      uVar11 = 0x19;
      break;
    default:
      cVar12 = *(char *)(param_1 + 0x886);
      uVar14 = 0x401;
      *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
      goto LAB_00059890;
    }
    *(undefined1 *)(param_1 + 0x880) = 1;
    cVar12 = *(char *)(param_1 + 0x886);
    uVar14 = 0;
    *(undefined4 *)(param_1 + 0x868) = uVar11;
  }
LAB_00059890:
  if (cVar12 == '\0') {
    return uVar14;
  }
LAB_00059894:
  if (*(char *)(param_1 + 0x885) != '\0') {
    return uVar14;
  }
LAB_000597be:
  return 0x401;
}
