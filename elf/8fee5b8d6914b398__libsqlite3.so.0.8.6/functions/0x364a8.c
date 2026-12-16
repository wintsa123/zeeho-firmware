// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035b08、FUN_00036470、FUN_000355e4、strlen、FUN_0001e6b4，使用字符串 "the "." operator"，并访问全局量 LAB_0003684e，按多分支选择处理路径。
// 名称：FUN_000364a8
// 地址：0x364a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000364a8(int param_1,byte *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int local_70;
  uint local_6c;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 *local_40;

  uVar6 = *(uint *)(param_2 + 4);
  if ((int)(uVar6 << 0x1d) < 0) {
    return 1;
  }
  uVar9 = (uint)*param_2;
  puVar13 = *(undefined4 **)(param_1 + 0x18);
  piVar14 = (int *)*puVar13;
  *(uint *)(param_2 + 4) = uVar6 | 4;
  if (uVar9 < 0x38) {
    if (uVar9 < 0x14) goto switchD_000364de_caseD_1;
    switch(uVar9) {
    case 0x14:
    case 0x21:
      goto switchD_000364de_caseD_0;
    default:
      goto switchD_000364de_caseD_1;
    case 0x1d:
    case 0x20:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
      goto switchD_000364de_caseD_1d;
    case 0x37:
      uVar3 = FUN_00035b08(piVar14,0,0,*(undefined4 *)(param_2 + 8),puVar13,param_2);
      return uVar3;
    }
  }
  if (0x20 < (uVar9 - 0x77 & 0xff)) goto switchD_000364de_caseD_1;
  switch(uVar9 - 0x77) {
  case 0:
    goto switchD_000364de_caseD_0;
  case 3:
    FUN_00036470(piVar14,*(undefined2 *)(puVar13 + 7),"the \".\" operator",0x20);
    pcVar16 = *(char **)(param_2 + 0x10);
    if (*pcVar16 == '7') {
      uVar3 = 0;
      uVar10 = *(undefined4 *)(pcVar16 + 8);
      uVar8 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(pcVar16 + 0xc) + 8);
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
      uVar10 = *(undefined4 *)(*(int *)(pcVar16 + 0x10) + 8);
    }
    uVar3 = FUN_00035b08(piVar14,uVar3,uVar8,uVar10,puVar13,param_2);
    return uVar3;
  case 0x10:
    FUN_00036470(piVar14,*(undefined2 *)(puVar13 + 7),"parameters",0x26);
    break;
  case 0x1d:
switchD_000364de_caseD_1d:
    if (*(char *)(*piVar14 + 0x45) != '\0') {
      return 2;
    }
    pcVar16 = *(char **)(param_2 + 0xc);
    cVar7 = *pcVar16;
    if (cVar7 == -99) {
      cVar7 = pcVar16[0x26];
    }
    if (cVar7 == -0x62) {
      iVar15 = **(int **)(pcVar16 + 0x14);
    }
    else if (cVar7 == 'w') {
      iVar15 = *(int *)**(undefined4 **)(pcVar16 + 0x14);
    }
    else {
      iVar15 = 1;
    }
    if (uVar9 == 0x20) {
      pcVar16 = (char *)**(undefined4 **)(*(int *)(param_2 + 0x14) + 4);
      cVar7 = *pcVar16;
      if (cVar7 == -99) {
        cVar7 = pcVar16[0x26];
      }
      if (cVar7 == -0x62) {
        iVar18 = **(int **)(pcVar16 + 0x14);
      }
      else if (cVar7 == 'w') {
        iVar18 = *(int *)**(undefined4 **)(pcVar16 + 0x14);
      }
      else {
        iVar18 = 1;
      }
      if (iVar15 == iVar18) {
        pcVar16 = (char *)(*(undefined4 **)(*(int *)(param_2 + 0x14) + 4))[5];
        cVar7 = *pcVar16;
        goto joined_r0x000368cc;
      }
    }
    else {
      pcVar16 = *(char **)(param_2 + 0x10);
      cVar7 = *pcVar16;
joined_r0x000368cc:
      if (cVar7 == -99) {
        cVar7 = pcVar16[0x26];
      }
      if (cVar7 == -0x62) {
        iVar18 = **(int **)(pcVar16 + 0x14);
      }
      else if (cVar7 == 'w') {
        iVar18 = *(int *)**(undefined4 **)(pcVar16 + 0x14);
      }
      else {
        iVar18 = 1;
      }
      if (iVar18 == iVar15) break;
    }
    FUN_000355e4(piVar14,"row value misused");
    break;
  case 0x20:
    piVar17 = *(int **)(param_2 + 0x14);
    if (piVar17 == (int *)0x0) {
      local_70 = 0;
    }
    else {
      local_70 = *piVar17;
    }
    iVar15 = *piVar14;
    pcVar16 = *(char **)(param_2 + 8);
    uVar1 = *(undefined1 *)(iVar15 + 0x42);
    if (pcVar16 == (char *)0x0) {
      local_6c = 0;
    }
    else {
      sVar4 = strlen(pcVar16);
      local_6c = sVar4 & 0x3fffffff;
    }
    iVar15 = FUN_0001e6b4(iVar15,pcVar16,local_70,uVar1,0);
    if (iVar15 == 0) {
      iVar15 = FUN_0001e6b4(*piVar14,pcVar16,0xfffffffe,uVar1,0);
      if (iVar15 == 0) {
        if (*(char *)(*piVar14 + 0x99) == '\0') {
          FUN_000355e4(piVar14,"no such function: %.*s",local_6c,pcVar16);
          puVar13[6] = puVar13[6] + 1;
        }
      }
      else {
        FUN_000355e4(piVar14,"wrong number of arguments to function %.*s()",local_6c,pcVar16);
        puVar13[6] = puVar13[6] + 1;
      }
      goto LAB_0003684e;
    }
    iVar18 = *(int *)(iVar15 + 0x10);
    if ((int)((uint)*(ushort *)(iVar15 + 2) << 0x15) < 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x41000;
      if (local_70 == 2) {
        local_58 = 0;
        puStack_54 = (undefined1 *)0xbff00000;
        if (**(char **)(piVar17[1] + 0x14) == -0x7c) {
          pcVar11 = *(char **)(*(char **)(piVar17[1] + 0x14) + 8);
          uVar6 = 0;
          if (pcVar11 != (char *)0x0) {
            sVar4 = strlen(pcVar11);
            uVar6 = sVar4 & 0x3fffffff;
          }
          FUN_00016e70(pcVar11,&local_58,uVar6,1);
          if (1.0 < (double)CONCAT44(puStack_54,local_58)) goto LAB_00036996;
          iVar5 = (int)(longlong)((double)CONCAT44(puStack_54,local_58) * 134217728.0);
          *(int *)(param_2 + 0x1c) = iVar5;
          if (-1 < iVar5) goto LAB_00036722;
        }
        else {
LAB_00036996:
          param_2[0x1c] = 0xff;
          param_2[0x1d] = 0xff;
          param_2[0x1e] = 0xff;
          param_2[0x1f] = 0xff;
        }
        FUN_000355e4(piVar14,
                     "second argument to likelihood() must be a constant between 0.0 and 1.0");
        pcVar11 = *(char **)(iVar15 + 0x14);
        puVar13[6] = puVar13[6] + 1;
      }
      else {
        pcVar11 = *(char **)(iVar15 + 0x14);
        if (*pcVar11 == 'u') {
          uVar3 = 0x800000;
        }
        else {
          uVar3 = 0x7800000;
        }
        *(undefined4 *)(param_2 + 0x1c) = uVar3;
      }
    }
    else {
LAB_00036722:
      pcVar11 = *(char **)(iVar15 + 0x14);
    }
    iVar5 = FUN_000356fc(piVar14,0x1f,0,pcVar11,0);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        FUN_000355e4(piVar14,"not authorized to use function: %s",*(undefined4 *)(iVar15 + 0x14));
        puVar13[6] = puVar13[6] + 1;
      }
      *param_2 = 0x65;
      return 1;
    }
    uVar2 = *(ushort *)(iVar15 + 2);
    if ((uVar2 & 0x2800) != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x80000;
    }
    if (-1 < (int)((uint)uVar2 << 0x14)) {
      FUN_00036470(piVar14,*(undefined2 *)(puVar13 + 7),"non-deterministic functions",0x22);
    }
    if (iVar18 != 0) {
      if (-1 < (int)((uint)*(ushort *)(puVar13 + 7) << 0x1f)) {
        FUN_000355e4(piVar14,"misuse of aggregate function %.*s()",local_6c,pcVar16);
        puVar13[6] = puVar13[6] + 1;
        FUN_00020120(param_1,piVar17);
        return 1;
      }
      *(ushort *)(puVar13 + 7) = *(ushort *)(puVar13 + 7) & 0xfffe;
      uVar3 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      FUN_00020120(param_1,piVar17);
      param_2[0x26] = 0;
      *param_2 = 0x99;
      puVar12 = puVar13;
      while( true ) {
        local_64 = puVar12[1];
        local_60 = 0;
        local_5c = 0;
        puStack_54 = &LAB_00020774_1;
        local_58 = uVar3;
        uStack_50 = uVar10;
        uStack_4c = uVar19;
        local_48 = uVar3;
        uStack_44 = uVar8;
        local_40 = &local_64;
        FUN_00020120(&local_58,*(undefined4 *)(param_2 + 0x14));
        if ((0 < local_60) || (local_5c == 0)) break;
        param_2[0x26] = param_2[0x26] + 1;
        puVar12 = (undefined4 *)puVar12[4];
        if (puVar12 == (undefined4 *)0x0) {
LAB_000367c4:
          *(ushort *)(puVar13 + 7) = *(ushort *)(puVar13 + 7) | 1;
          return 1;
        }
      }
      *(ushort *)(puVar12 + 7) = *(ushort *)(iVar15 + 2) & 0x1000 | *(ushort *)(puVar12 + 7) | 0x10;
      goto LAB_000367c4;
    }
LAB_0003684e:
    FUN_00020120(param_1,piVar17);
    return 1;
  }
switchD_000364de_caseD_1:
  if (piVar14[9] != 0) {
    return 2;
  }
  uVar3 = 0;
  if (*(char *)(*piVar14 + 0x45) != '\0') {
    uVar3 = 2;
  }
  return uVar3;
switchD_000364de_caseD_0:
  if ((int)(uVar6 << 0x14) < 0) {
    iVar15 = puVar13[5];
    FUN_00036470(piVar14,*(undefined2 *)(puVar13 + 7),"subqueries",0x26);
    FUN_0001ffd0(param_1,*(undefined4 *)(param_2 + 0x14));
    if (puVar13[5] != iVar15) {
      uVar2 = *(ushort *)(puVar13 + 7);
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x20;
      *(ushort *)(puVar13 + 7) = uVar2 | 0x40;
    }
  }
  goto switchD_000364de_caseD_1;
}
