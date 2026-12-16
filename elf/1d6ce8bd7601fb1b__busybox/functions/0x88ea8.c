// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_00086b34、FUN_00099e1c、FUN_0009d744、FUN_0009bdc2，操作全局量 LAB_00088ee2、LAB_00089032，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088ea8
// 地址：0x88ea8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00088ea8(undefined4 *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int local_154;
  undefined1 local_150 [16];
  undefined4 local_140;
  int local_13c;
  int local_138;
  undefined4 uStack_134;
  uint local_130 [2];
  undefined1 auStack_128 [260];

  local_140 = *param_1;
  local_138 = 0;
  uStack_134 = 0x20;
  local_13c = FUN_000859b8(0x80);
  if (local_13c == 0) {
    return 0xc;
  }
  cVar1 = *param_2;
  local_130[1] = 0;
  if (cVar1 == '^') {
    param_2 = param_2 + 1;
  }
  local_130[0] = (uint)(cVar1 == '^');
  pcVar8 = param_2;
LAB_00088ee2:
  iVar2 = FUN_00086b34(&local_154,pcVar8,0xffffffff);
  iVar10 = local_154;
  cVar1 = *pcVar8;
  if (0 < iVar2) {
    if (cVar1 == ']') {
      if (param_2 == pcVar8) goto LAB_00089032;
      param_1[3] = pcVar8 + 1;
      if (local_130[0] == 0) {
LAB_00088f2a:
        iVar10 = 0;
      }
      else {
        if ((int)(param_1[8] << 0x1d) < 0) {
          puVar3 = (undefined4 *)FUN_00099e1c(&local_140);
          if (puVar3 == (undefined4 *)0x0) goto LAB_00089070;
          *puVar3 = 10;
          puVar3[1] = 10;
          puVar3[2] = 0xffffffff;
        }
        FUN_0009d744(local_13c,local_138,4,&LAB_00099daa_1);
        puVar3 = (undefined4 *)FUN_00099e1c(&local_140);
        if (puVar3 == (undefined4 *)0x0) goto LAB_00089070;
        *puVar3 = 0x110000;
        puVar3[1] = 0x110000;
        puVar3[2] = 0xffffffff;
        if (local_130[1] == 0) goto LAB_00088f2a;
        iVar10 = FUN_0009bdc2(*param_1,0,0,0,(local_130[1] + 1) * 4);
        if (iVar10 == 0) goto LAB_00089070;
        FUN_0009d99a(iVar10,auStack_128,local_130[1] << 2);
        *(undefined4 *)(iVar10 + local_130[1] * 4) = 0;
      }
      iVar7 = 0;
      iVar2 = 0;
      iVar12 = 0;
      goto LAB_00088f32;
    }
    if (cVar1 == '-') {
      if (((param_2 == pcVar8) || (pcVar8[1] == ']')) || ((pcVar8[1] == '-' && (pcVar8[2] != ']'))))
      goto LAB_00089032;
LAB_00088f58:
      uVar9 = 0xb;
      goto LAB_00088efc;
    }
    if (cVar1 == '[') {
      cVar1 = pcVar8[1];
      if ((cVar1 == '.') || (cVar1 == '=')) {
        uVar9 = 3;
        goto LAB_00088efc;
      }
      if (cVar1 != ':') goto LAB_00089032;
      pcVar11 = pcVar8 + 2;
      pcVar8 = pcVar8 + 1;
      iVar10 = 0;
      while( true ) {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 == '\0') goto LAB_00088fa2;
        if (*pcVar8 == ':') break;
        iVar10 = iVar10 + 1;
        if (iVar10 == 0xe) goto LAB_00088fa2;
      }
      FUN_0009d99a(local_150,pcVar11,iVar10);
      local_150[iVar10] = 0;
      uVar13 = FUN_0008d85c(local_150);
      if ((uVar13 == 0) || (pcVar11[iVar10 + 1] != ']')) {
LAB_00088fa2:
        uVar9 = 4;
        goto LAB_00088efc;
      }
      pcVar8 = pcVar11 + iVar10 + 2;
      if (local_130[0] != 0) {
        if (0x3f < (int)local_130[1]) goto LAB_00089070;
        iVar10 = local_130[1] + 2;
        local_130[1] = local_130[1] + 1;
        local_130[iVar10] = uVar13;
        goto LAB_00088ee2;
      }
      iVar2 = 0x10ffff;
      iVar10 = 0;
    }
    else {
LAB_00089032:
      pcVar8 = pcVar8 + iVar2;
      if ((*pcVar8 == '-') && (pcVar8[1] != ']')) {
        iVar2 = FUN_00086b34(&local_154,pcVar8 + 1,0xffffffff);
        if ((iVar2 < 1) || (local_154 < iVar10)) goto LAB_00088f58;
        pcVar8 = pcVar8 + 1 + iVar2;
      }
      uVar13 = 0;
      iVar2 = local_154;
    }
    piVar5 = (int *)FUN_00099e1c(&local_140);
    if (piVar5 != (int *)0x0) {
      iVar7 = param_1[8];
      *piVar5 = iVar10;
      piVar5[1] = iVar2;
      piVar5[3] = uVar13;
      piVar5[2] = -1;
      if ((iVar7 << 0x1e < 0) && (uVar13 == 0)) {
LAB_00088ff2:
        iVar7 = iVar10;
        if (iVar7 <= iVar2) {
          iVar10 = iVar7 + 1;
          iVar12 = FUN_0009f124(iVar7);
          if (iVar12 == 0) goto LAB_00089098;
          iVar12 = FUN_0009f16e(iVar7);
          iVar7 = iVar12;
          while ((iVar7 = iVar7 + 1, iVar10 <= iVar2 &&
                 (iVar4 = FUN_0009f16e(iVar10), iVar4 == iVar7))) {
            iVar10 = iVar10 + 1;
          }
          goto LAB_00089018;
        }
      }
      goto LAB_00088ee2;
    }
    goto LAB_00089070;
  }
  if (cVar1 == '\0') {
    uVar9 = 7;
  }
  else {
    uVar9 = 2;
  }
LAB_00088efc:
  iVar7 = 0;
LAB_00088efe:
  FUN_0008603c(local_13c);
  param_1[2] = iVar7;
  param_1[6] = param_1[6] + 1;
  return uVar9;
LAB_00088f32:
  if (local_138 <= iVar12) goto code_r0x00088f3c;
  piVar5 = *(int **)(local_13c + iVar12 * 4);
  if (local_130[0] == 0) {
LAB_00089164:
    iVar4 = param_1[6];
    piVar5[4] = iVar10;
    piVar5[2] = iVar4;
    uVar9 = FUN_00099e64(*param_1,0);
    iVar7 = FUN_0009abaa(*param_1,iVar7,uVar9);
    if (iVar7 == 0) goto LAB_00089070;
  }
  else {
    iVar4 = *piVar5;
    iVar6 = piVar5[1] + 1;
    if (iVar2 < iVar4) {
      *piVar5 = iVar2;
      piVar5[1] = iVar4 + -1;
      iVar2 = iVar6;
      goto LAB_00089164;
    }
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
  }
  iVar12 = iVar12 + 1;
  goto LAB_00088f32;
code_r0x00088f3c:
  uVar9 = 0;
  goto LAB_00088efe;
LAB_00089098:
  iVar12 = FUN_0009f134(iVar7);
  if (iVar12 != 0) {
    iVar12 = FUN_0009f17c(iVar7);
    iVar7 = iVar12;
    while ((iVar7 = iVar7 + 1, iVar10 <= iVar2 && (iVar4 = FUN_0009f17c(iVar10), iVar4 == iVar7))) {
      iVar10 = iVar10 + 1;
    }
LAB_00089018:
    piVar5 = (int *)FUN_00099e1c(&local_140);
    if (piVar5 == (int *)0x0) goto LAB_00089070;
    *piVar5 = iVar12;
    piVar5[1] = iVar7 + -1;
    piVar5[2] = -1;
  }
  goto LAB_00088ff2;
LAB_00089070:
  uVar9 = 0xc;
  goto LAB_00088efc;
}
