// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_0004dadc、FUN_0004bca4、FUN_000355e4、FUN_0002ceb4，使用字符串 "sub-select returns %d columns - expected %d"，并访问全局量 LAB_0004c966，按多分支选择处理路径。
// 名称：FUN_0004c6a0
// 地址：0x4c6a0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004c6a0(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  char cVar16;
  int *piVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined4 *unaff_r10;
  bool bVar20;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 local_bc;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  piVar14 = (int *)param_1[2];
  local_98 = 0;
  local_94 = 0;
  if (piVar14 == (int *)0x0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
switchD_0004c6cc_caseD_65:
    FUN_0002cf84(piVar14,0x4f,0,param_3,0);
    return param_3;
  }
  cVar16 = *param_2;
  switch(cVar16) {
  case '\x13':
  case '6':
    uVar6 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_98);
    FUN_0002cf84(piVar14,cVar16,uVar6,param_3,0);
    break;
  case '\x14':
  case 'w':
    if ((cVar16 != 'w') || (*(int *)**(undefined4 **)(param_2 + 0x14) == 1)) {
      iVar2 = FUN_0004bca4(param_1,param_2,0);
      return iVar2;
    }
    FUN_000355e4(param_1,"sub-select returns %d columns - expected %d",
                 *(int *)**(undefined4 **)(param_2 + 0x14),1);
    break;
  default:
    puVar10 = *(uint **)(param_2 + 0x14);
    piVar17 = (int *)puVar10[1];
    uVar11 = *puVar10;
    uVar1 = FUN_0002ceb4(piVar14[3]);
    puVar12 = *(undefined4 **)(param_2 + 0xc);
    puVar15 = (undefined4 *)0x0;
    if (puVar12 != (undefined4 *)0x0) {
      local_88 = *puVar12;
      local_84 = puVar12[1];
      uStack_80 = puVar12[2];
      uStack_7c = puVar12[3];
      local_78 = puVar12[4];
      uStack_74 = puVar12[5];
      uStack_70 = puVar12[6];
      local_6c = puVar12[7];
      local_68 = puVar12[8];
      uStack_64 = puVar12[9];
      uStack_60 = puVar12[10];
      uStack_5c = puVar12[0xb];
      local_6c = FUN_0004dba0(param_1,&local_88,&local_98);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar15 = &local_58;
      local_84 = local_84 & 0xffffefff;
      local_48 = 0;
      uStack_64._0_3_ = CONCAT12((undefined1)local_88,(undefined2)uStack_64);
      local_40 = 0;
      local_88 = CONCAT31(local_88._1_3_,0x9d);
      local_38 = 0;
      local_98 = 0;
      local_30 = 0;
      local_58 = 0x25;
      local_4c = &local_88;
      uStack_44 = uStack_54;
      uStack_3c = uStack_54;
      uStack_34 = uStack_54;
      uStack_2c = uStack_54;
    }
    if (0 < (int)(uVar11 - 1)) {
      iVar2 = piVar14[3];
      iVar19 = 0;
      do {
        param_1[0x10] = param_1[0x10] + 1;
        if (puVar12 == (undefined4 *)0x0) {
          puVar15 = (undefined4 *)*piVar17;
        }
        else {
          local_48 = *piVar17;
        }
        uVar3 = FUN_0002ceb4(iVar2);
        iVar19 = iVar19 + 2;
        FUN_0004e4fc(param_1,puVar15,uVar3,0x10);
        FUN_0004d6e0(param_1,piVar17[5],param_3);
        FUN_0002cf84(piVar14,0xd,0,uVar1,0);
        FUN_00018874(param_1);
        iVar2 = piVar14[3];
        if (*(int *)(iVar2 + 0x4c) != 0) {
          *(int *)(*(int *)(iVar2 + 0x4c) + ~uVar3 * 4) = piVar14[0x22];
        }
        piVar17 = piVar17 + 10;
      } while (iVar19 < (int)(uVar11 - 1));
    }
    if ((uVar11 & 1) == 0) {
      FUN_0002cf84(piVar14,0x4f,0,param_3,0);
    }
    else {
      uVar3 = puVar10[1];
      param_1[0x10] = param_1[0x10] + 1;
      FUN_0004d6e0(param_1,*(undefined4 *)(uVar11 * 0x14 + uVar3 + -0x14),param_3);
      FUN_00018874(param_1);
    }
    if (*(int *)(piVar14[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar1 * 4) = piVar14[0x22];
    }
    break;
  case '\x1b':
  case '\x1c':
  case '+':
  case ',':
  case '-':
  case '.':
  case '/':
  case '0':
  case '1':
  case '2':
  case '3':
  case '4':
    uVar6 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_98);
    uVar4 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0x10),&local_94);
    FUN_0002cf84(piVar14,cVar16,uVar4,uVar6,param_3);
    break;
  case '\x1d':
  case -0x6c:
    uVar1 = 0x80;
    if (cVar16 == '\x1d') {
      cVar16 = '%';
    }
    else {
      cVar16 = '$';
    }
    goto LAB_0004c966;
  case ' ':
    FUN_0004e20c(param_1,param_2 + 0xc,param_2 + 0x14,param_3,0,0);
    return param_3;
  case '!':
    uVar1 = FUN_0002ceb4(piVar14[3]);
    uVar11 = FUN_0002ceb4(piVar14[3]);
    FUN_0002cf84(piVar14,0x4f,0,param_3,0);
    FUN_0004dc6c(param_1,param_2,uVar1,uVar11);
    FUN_0002cf84(piVar14,0x4c,1,param_3,0);
    if (*(int *)(piVar14[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar1 * 4) = piVar14[0x22];
    }
    FUN_0002cf84(piVar14,0x5b,param_3,0,0);
    if (*(int *)(piVar14[3] + 0x4c) == 0) {
      return param_3;
    }
    *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar11 * 4) = piVar14[0x22];
    return param_3;
  case '\"':
  case '#':
    FUN_0002cf84(piVar14,0x4c,1,param_3,0);
    uVar6 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_98);
    iVar2 = FUN_0002cf84(piVar14,cVar16,uVar6,0,0);
    FUN_0002cf84(piVar14,0x4c,0,param_3,0);
    if (iVar2 < 0) {
      iVar2 = piVar14[0x22] + -1;
    }
    if (*(char *)(*piVar14 + 0x45) == '\0') {
      puVar18 = (undefined1 *)(iVar2 * 0x14 + piVar14[0x16]);
    }
    else {
      puVar18 = &DAT_0009a104;
    }
    *(int *)(puVar18 + 8) = piVar14[0x22];
    break;
  case '$':
  case '%':
  case '&':
  case '\'':
  case '(':
  case ')':
    uVar1 = 0;
LAB_0004c966:
    pcVar8 = *(char **)(param_2 + 0xc);
    cVar9 = *pcVar8;
    if (cVar9 == -99) {
      cVar9 = pcVar8[0x26];
    }
    if (cVar9 == -0x62) {
      iVar2 = **(int **)(pcVar8 + 0x14);
joined_r0x0004cfac:
      if (1 < iVar2) {
        pcVar13 = *(char **)(param_2 + 0x10);
        local_c8 = (undefined4 *)(uVar1 | 0x20);
        uVar1 = FUN_0002ceb4(piVar14[3]);
        if (cVar16 == '\'') {
          cVar9 = '(';
        }
        else {
          cVar9 = cVar16;
          if (cVar16 == ')') {
            cVar9 = '&';
          }
        }
        if (*pcVar8 == 'w') {
          local_c0 = (undefined4 *)FUN_0004bca4(param_1,pcVar8,0);
        }
        else {
          local_c0 = (undefined4 *)0x0;
        }
        if (*pcVar13 == 'w') {
          local_bc = FUN_0004bca4(param_1,pcVar13,0);
        }
        else {
          local_bc = 0;
        }
        iVar19 = 0;
        while( true ) {
          local_8c = 0;
          local_90 = 0;
          uVar6 = FUN_0004dc20(param_1,pcVar8,iVar19,local_c0,&local_88,&local_90);
          uVar4 = FUN_0004dc20(param_1,pcVar13,iVar19,local_bc,&local_58,&local_8c);
          FUN_0003ac6c(param_1,local_88,local_58,cVar9,uVar6,uVar4,param_3,local_c8);
          if (local_90 != 0) {
            FUN_000207bc(param_1);
          }
          if (local_8c != 0) {
            FUN_000207bc(param_1);
          }
          if ((iVar19 != 0) && (FUN_00018874(param_1), iVar19 == iVar2 + -1)) break;
          if (cVar9 == '%') {
            uVar6 = 0x16;
LAB_0004cf7a:
            local_c8 = (undefined4 *)((uint)local_c8 | 8);
            FUN_0002cf84(piVar14,uVar6,param_3,uVar1,0);
          }
          else {
            if (cVar9 == '$') {
              uVar6 = 0x15;
              goto LAB_0004cf7a;
            }
            if (iVar2 + -2 == iVar19) {
              cVar9 = cVar16;
            }
            FUN_0002cf84(piVar14,0x2a,0,uVar1,0);
          }
          iVar19 = iVar19 + 1;
          param_1[0x10] = param_1[0x10] + 1;
        }
        if (*(int *)(piVar14[3] + 0x4c) != 0) {
          *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar1 * 4) = piVar14[0x22];
        }
        break;
      }
    }
    else if (cVar9 == 'w') {
      iVar2 = *(int *)**(undefined4 **)(pcVar8 + 0x14);
      goto joined_r0x0004cfac;
    }
    uVar6 = FUN_0004dadc(param_1,pcVar8,&local_98);
    uVar4 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0x10),&local_94);
    FUN_0003ac6c(param_1,pcVar8,*(undefined4 *)(param_2 + 0x10),cVar16,uVar6,uVar4,param_3,
                 uVar1 | 0x20);
    break;
  case '5':
  case -100:
  case -0x5f:
    iVar2 = FUN_0004c6a0(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    return iVar2;
  case 'B':
    iVar2 = FUN_0004c6a0(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (param_3 != iVar2) {
      FUN_0002cf84(piVar14,0x55,iVar2,param_3,0);
    }
    uVar6 = FUN_00018aec(*(undefined4 *)(param_2 + 8),0);
    FUN_0002cf84(piVar14,0x5d,param_3,uVar6,0);
    FUN_000187f8(param_1,param_3,1);
    return param_3;
  case 'S':
    if (param_1[0x20] == 0) {
      FUN_000355e4(param_1,"RAISE() may only be used within a trigger-program");
      return 0;
    }
    cVar16 = param_2[1];
    if (cVar16 == '\x02') {
      piVar14 = (int *)param_1[0x1f];
      if ((int *)param_1[0x1f] == (int *)0x0) {
        piVar14 = param_1;
      }
      *(undefined1 *)((int)piVar14 + 0x15) = 1;
    }
    else if (cVar16 == '\x04') {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar6 = FUN_0002cf84(piVar14,0x4b,0,4,0);
      FUN_000274a4(piVar14,uVar6,uVar4,0);
      break;
    }
    FUN_0002d088(param_1,0x713,cVar16,*(undefined4 *)(param_2 + 8),0,0);
    break;
  case 'X':
    iVar2 = *(int *)(param_2 + 0x2c);
    FUN_0002cf84(piVar14,0x8f,
                 (int)*(short *)(param_2 + 0x20) +
                 (int)*(short *)(iVar2 + 0x22) * *(int *)(param_2 + 0x1c) + *(int *)(param_2 + 0x1c)
                 + 1,param_3,0);
    if ((-1 < *(short *)(param_2 + 0x20)) &&
       (*(char *)(*(int *)(iVar2 + 4) + *(short *)(param_2 + 0x20) * 0x10 + 0xd) == 'E')) {
      FUN_0002cf84(piVar14,0x5c,param_3,0,0);
    }
    break;
  case 'a':
    FUN_0002d02c(piVar14,param_3,*(undefined4 *)(param_2 + 8));
    return param_3;
  case 'e':
    goto switchD_0004c6cc_caseD_65;
  case -0x7c:
    if (*(int *)(param_2 + 8) == 0) {
      return param_3;
    }
    FUN_0002decc(piVar14,*(int *)(param_2 + 8),0,param_3);
    return param_3;
  case -0x7b:
    iVar19 = *(int *)(param_2 + 8);
    sVar5 = strlen((char *)(iVar19 + 2));
    iVar2 = (sVar5 & 0x3fffffff) - 1;
    uVar6 = FUN_0001d90c(*piVar14,(char *)(iVar19 + 2),iVar2);
    uVar4 = FUN_0002cf84(piVar14,0x51,iVar2 / 2,param_3,0);
    FUN_000274a4(piVar14,uVar4,uVar6,0xffffffff);
    return param_3;
  case -0x7a:
    FUN_0003bdc8(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),0,param_3);
    return param_3;
  case -0x79:
    FUN_0002cf84(piVar14,0x52,(int)*(short *)(param_2 + 0x20),param_3,0);
    if (*(char *)(*(int *)(param_2 + 8) + 1) == '\0') {
      return param_3;
    }
    FUN_000274a4(piVar14,0xffffffff,
                 *(undefined4 *)(param_1[0x6b] + (*(short *)(param_2 + 0x20) + 0x3fffffff) * 4),
                 0xfffffffe);
    return param_3;
  case -0x69:
    iVar2 = *param_1;
    bVar20 = *(int *)(param_2 + 4) << 0x11 < 0;
    if (bVar20) {
      unaff_r10 = (undefined4 *)0x0;
    }
    if (bVar20) {
      puVar15 = unaff_r10;
    }
    else {
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      unaff_r10 = (undefined4 *)0x0;
      if (puVar15 != (undefined4 *)0x0) {
        unaff_r10 = (undefined4 *)*puVar15;
      }
    }
    uVar6 = *(undefined4 *)(param_2 + 8);
    iVar19 = FUN_0001e6b4(iVar2,uVar6,unaff_r10,*(undefined1 *)(iVar2 + 0x42),0);
    if ((iVar19 == 0) || (*(int *)(iVar19 + 0x10) != 0)) {
      FUN_000355e4(param_1,"unknown function: %s()",uVar6);
      break;
    }
    uVar1 = (uint)*(ushort *)(iVar19 + 2);
    if ((int)(uVar1 << 0x16) < 0) {
      uVar1 = FUN_0002ceb4(piVar14[3]);
      FUN_0004d6e0(param_1,*(undefined4 *)puVar15[1],param_3);
      if (1 < (int)unaff_r10) {
        puVar12 = (undefined4 *)0x1;
        do {
          FUN_0002cf84(piVar14,0x23,param_3,uVar1,0);
          FUN_000187f8(param_1,param_3,1);
          iVar2 = (int)puVar12 * 0x14;
          iVar19 = puVar15[1];
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          param_1[0x10] = param_1[0x10] + 1;
          FUN_0004d6e0(param_1,*(undefined4 *)(iVar19 + iVar2),param_3);
          FUN_00018874(param_1);
        } while (unaff_r10 != puVar12);
      }
      if (*(int *)(piVar14[3] + 0x4c) != 0) {
        *(int *)(*(int *)(piVar14[3] + 0x4c) + ~uVar1 * 4) = piVar14[0x22];
      }
      break;
    }
    local_c0 = (undefined4 *)(uVar1 & 0x400);
    if ((*(ushort *)(iVar19 + 2) & 0x400) != 0) {
      iVar2 = FUN_0004c6a0(param_1,*(undefined4 *)puVar15[1],param_3);
      return iVar2;
    }
    local_c4 = puVar15;
    if ((int)unaff_r10 < 1) {
      if (puVar15 != (undefined4 *)0x0) {
LAB_0004d25e:
        local_c4 = (undefined4 *)FUN_000207f8(param_1,unaff_r10);
        local_c8 = (undefined4 *)0x0;
        goto LAB_0004d08a;
      }
      local_c8 = (undefined4 *)0x0;
      if (-1 < (int)(uVar1 << 0x1a)) goto LAB_0004d106;
LAB_0004d29e:
      local_c0 = *(undefined4 **)(iVar2 + 8);
    }
    else {
      puVar12 = local_c0;
      local_c8 = local_c0;
      do {
        if ((int)puVar12 < 0x20) {
          iVar7 = FUN_00020150(*(undefined4 *)(puVar15[1] + (int)puVar12 * 0x14),1,0);
          if (iVar7 != 0) {
            local_c8 = (undefined4 *)((uint)local_c8 | 1 << ((uint)puVar12 & 0xff));
          }
        }
        if ((ushort)((ushort)(local_c0 == (undefined4 *)0x0) & *(ushort *)(iVar19 + 2) >> 5) != 0) {
          local_c0 = (undefined4 *)
                     FUN_000396cc(param_1,*(undefined4 *)(puVar15[1] + (int)puVar12 * 0x14));
        }
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      } while (unaff_r10 != puVar12);
      if (puVar15 == (undefined4 *)0x0) {
        if (unaff_r10 != (undefined4 *)0x1) goto LAB_0004d23a;
LAB_0004d242:
        iVar19 = FUN_0001d808(iVar2,iVar19,unaff_r10,*(undefined4 *)puVar15[1]);
      }
      else {
        if (local_c8 == (undefined4 *)0x0) goto LAB_0004d25e;
        local_c4 = (undefined4 *)(param_1[0xb] + 1);
        param_1[0xb] = param_1[0xb] + (int)unaff_r10;
LAB_0004d08a:
        if (((*(ushort *)(iVar19 + 2) & 0xc0) != 0) && ((**(byte **)puVar15[1] & 0xfd) == 0x98)) {
          (*(byte **)puVar15[1])[0x26] = (byte)*(ushort *)(iVar19 + 2) & 0xc0;
        }
        param_1[0x10] = param_1[0x10] + 1;
        FUN_0004ed8c(param_1,*puVar15,puVar15 + 1,local_c4,0,3);
        FUN_00018874(param_1);
        if ((int)unaff_r10 < 2) {
          if (unaff_r10 == (undefined4 *)0x1) goto LAB_0004d242;
        }
        else {
LAB_0004d23a:
          if (-1 < *(int *)(param_2 + 4) << 0x18) goto LAB_0004d242;
          iVar19 = FUN_0001d808(iVar2,iVar19,unaff_r10,*(undefined4 *)(puVar15[1] + 0x14));
        }
      }
      if (-1 < (int)((uint)*(ushort *)(iVar19 + 2) << 0x1a)) goto LAB_0004d106;
      if (local_c0 == (undefined4 *)0x0) goto LAB_0004d29e;
    }
    uVar6 = FUN_0002cf84(piVar14,0x58,0,0,0);
    FUN_000274a4(piVar14,uVar6,local_c0,0xfffffffc);
LAB_0004d106:
    uVar6 = FUN_0002cf84(piVar14,0x59,local_c8,local_c4,param_3);
    FUN_000274a4(piVar14,uVar6,iVar19,0xfffffffb);
    if (0 < piVar14[0x22]) {
      *(char *)(piVar14[0x22] * 0x14 + piVar14[0x16] + -0x11) = (char)unaff_r10;
    }
    if (unaff_r10 == (undefined4 *)0x0 || local_c8 != (undefined4 *)0x0) {
      return param_3;
    }
    FUN_00020834(param_1,local_c4,unaff_r10);
    return param_3;
  case -0x68:
    goto switchD_0004c6cc_caseD_98;
  case -0x67:
    if (*(int *)(param_2 + 0x28) != 0) {
      return *(int *)(*(int *)(*(int *)(param_2 + 0x28) + 0x28) + *(short *)(param_2 + 0x22) * 0x10
                     + 8);
    }
    FUN_000355e4(param_1,"misuse of aggregate: %s()",*(undefined4 *)(param_2 + 8));
    break;
  case -0x66:
    pcVar8 = *(char **)(param_2 + 0x28);
    iVar2 = *(int *)(pcVar8 + 0x1c) + *(short *)(param_2 + 0x22) * 0x18;
    if (*pcVar8 == '\0') {
      return *(int *)(iVar2 + 0x10);
    }
    if (pcVar8[1] != '\0') {
      FUN_0002cf84(piVar14,0x60,*(undefined4 *)(pcVar8 + 8),*(undefined4 *)(iVar2 + 0xc),param_3);
      return param_3;
    }
    goto switchD_0004c6cc_caseD_98;
  case -0x65:
    pcVar8 = *(char **)(param_2 + 0xc);
    if (*pcVar8 == -0x7a) {
      FUN_0003bdc8(param_1,*(undefined4 *)(pcVar8 + 4),*(undefined4 *)(pcVar8 + 8),1,param_3);
      return param_3;
    }
    if (*pcVar8 == -0x7c) {
      if (*(int *)(pcVar8 + 8) == 0) {
        return param_3;
      }
      FUN_0002decc(piVar14,*(int *)(pcVar8 + 8),1,param_3);
      return param_3;
    }
    local_88 = CONCAT31(local_88._1_3_,0x86);
    local_84 = 0x4400;
    uStack_80 = 0;
    uVar6 = FUN_0004dadc(param_1,&local_88,&local_98);
    uVar4 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_94);
    FUN_0002cf84(piVar14,0x30,uVar4,uVar6,param_3);
    break;
  case -99:
    return *(int *)(param_2 + 0x1c);
  case -0x62:
    FUN_000355e4(param_1,"row value misused");
    break;
  case -0x61:
    iVar19 = *(int *)(param_2 + 0xc);
    iVar2 = *(int *)(iVar19 + 0x1c);
    if (iVar2 == 0) {
      uVar6 = FUN_0004bca4(param_1,iVar19,0);
      iVar2 = *(int *)(param_2 + 0xc);
      *(undefined4 *)(iVar19 + 0x1c) = uVar6;
      iVar2 = *(int *)(iVar2 + 0x1c);
    }
    return *(short *)(param_2 + 0x20) + iVar2;
  }
  if (local_98 != 0) {
    FUN_000207bc(param_1);
  }
  if (local_94 != 0) {
    FUN_000207bc(param_1);
  }
  return param_3;
switchD_0004c6cc_caseD_98:
  iVar2 = *(int *)(param_2 + 0x1c);
  if (iVar2 < 0) {
    if (0 < param_1[0xe]) {
      return param_1[0xe] + (int)*(short *)(param_2 + 0x20);
    }
    iVar2 = param_1[0xf];
  }
  iVar2 = FUN_0003d25c(param_1,*(undefined4 *)(param_2 + 0x2c),(int)*(short *)(param_2 + 0x20),iVar2
                       ,param_3,param_2[0x26]);
  return iVar2;
}
