// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、__libc_alloca_cutoff、malloc、mempcpy、__assert_fail，使用字符串 "list != NULL"，并访问全局量 LAB_41dea4f6，按多分支选择处理路径。
// 名称：FUN_41dea4ac
// 地址：0x41dea4ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41dea4ac(int param_1,char *param_2,char *param_3,char *param_4,uint param_5,char *******param_6,
            char *******param_7)

{
  byte bVar1;
  char *pcVar2;
  char *******pppppppcVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *******pppppppcVar14;
  char *******pppppppcVar15;
  char *pcVar16;
  char *pcVar17;
  char ******ppppppcVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined1 auStack_60 [20];
  char *local_4c;
  char *******local_48;
  char *local_44;
  char *local_40;
  int local_3c;
  char *local_38;
  char *******local_34;
  char *******local_2c [2];

  puVar19 = (undefined4 *)auStack_60;
  pcVar16 = param_2 + 1;
  local_2c[0] = (char *******)0x0;
  local_3c = 0;
  local_4c = param_2;
  local_44 = param_4;
  local_38 = (char *)strlen(param_2);
  cVar5 = param_2[1];
  iVar11 = 0;
  local_34 = (char *******)local_2c;
  pcVar10 = pcVar16;
  local_40 = param_3;
  while (cVar5 != '\0') {
    if (cVar5 != '[') {
LAB_41dea4f6:
      pcVar12 = local_40;
      if (0x1f < (byte)(cVar5 - 0x21)) {
        if (iVar11 != 0 || cVar5 != '|') goto LAB_41dea61c;
        if (param_1 - 0x3fU < 2) {
          pcVar12 = local_38;
        }
        else {
          pcVar12 = pcVar16 + (1 - (int)pcVar10);
        }
        local_48 = (char *******)(pcVar12 + 8);
        pppppppcVar14 = (char *******)((int)param_7 + (int)local_48);
        iVar11 = __libc_alloca_cutoff(pppppppcVar14);
        if (pppppppcVar14 < (char *******)0x1001 || iVar11 != 0) {
          cVar5 = '\0';
          pppppppcVar15 =
               (char *******)((int)puVar19 + -((uint)(pcVar12 + 0xf) & 0xfffffff8) + 0x10);
          puVar19 = (undefined4 *)((int)puVar19 + -((uint)(pcVar12 + 0xf) & 0xfffffff8));
          param_7 = pppppppcVar14;
        }
        else {
          pppppppcVar15 = malloc((size_t)local_48);
          if (pppppppcVar15 == (char *******)0x0) {
LAB_41dea96a:
            uVar7 = 0xfffffffe;
            goto LAB_41dea5d6;
          }
          cVar5 = '\x01';
          local_3c = 1;
        }
        iVar11 = 0;
        *(char *)(pppppppcVar15 + 1) = cVar5;
        *pppppppcVar15 = (char ******)0x0;
        puVar4 = mempcpy((char *)((int)pppppppcVar15 + 5),pcVar10,(int)pcVar16 - (int)pcVar10);
        pcVar16 = pcVar16 + 1;
        cVar5 = *pcVar16;
        *puVar4 = 0;
        *local_34 = (char ******)pppppppcVar15;
        local_34 = pppppppcVar15;
        if (cVar5 != '\0') goto code_r0x41dea580;
        break;
      }
      if (((int)((0xc0000601U >> (uint)(byte)(cVar5 - 0x21)) << 0x1f) < 0) && (pcVar16[1] == '(')) {
        iVar11 = iVar11 + 1;
        cVar5 = '(';
        goto LAB_41dea61e;
      }
      if (cVar5 != ')') goto LAB_41dea61c;
      if (iVar11 != 0) {
        cVar5 = pcVar16[1];
        iVar11 = iVar11 + -1;
        goto LAB_41dea61e;
      }
      if (1 < param_1 - 0x3fU) {
        local_38 = pcVar16 + (1 - (int)pcVar10);
      }
      pcVar17 = local_38 + 8;
      pppppppcVar14 = (char *******)((int)param_7 + (int)pcVar17);
      iVar11 = __libc_alloca_cutoff(pppppppcVar14);
      if (pppppppcVar14 < (char *******)0x1001 || iVar11 != 0) {
        uVar6 = 0;
        ppppppcVar18 = (char ******)((int)puVar19 + -((uint)(local_38 + 0xf) & 0xfffffff8) + 0x10);
        param_7 = pppppppcVar14;
        puVar19 = (undefined4 *)((int)puVar19 + -((uint)(local_38 + 0xf) & 0xfffffff8));
      }
      else {
        ppppppcVar18 = malloc((size_t)pcVar17);
        if (ppppppcVar18 == (char ******)0x0) goto LAB_41dea96a;
        uVar6 = 1;
        local_3c = 1;
      }
      *(undefined1 *)(ppppppcVar18 + 1) = uVar6;
      *ppppppcVar18 = (char *****)0x0;
      puVar4 = mempcpy((undefined1 *)((int)ppppppcVar18 + 5),pcVar10,(int)pcVar16 - (int)pcVar10);
      *local_34 = ppppppcVar18;
      pppppppcVar14 = local_2c[0];
      pcVar10 = local_44;
      *puVar4 = 0;
      if (local_2c[0] == (char *******)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("list != NULL","fnmatch_loop.c",0x439,"ext_match");
      }
      if (*pcVar16 != ')') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("p[-1] == L(\')\')","fnmatch_loop.c",0x43a,"ext_match");
      }
      pcVar16 = pcVar16 + 1;
      local_38 = pcVar16;
      switch(param_1) {
      case 0x21:
        if (local_44 < pcVar12) goto LAB_41dea8aa;
        local_34 = local_2c[0];
        pppppppcVar14 = (char *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          pppppppcVar14 = param_6;
        }
        local_40 = (char *)((uint)param_6 & 5);
        pcVar16 = pcVar12;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x49e,"ext_match")
        ;
      case 0x2a:
        puVar19[1] = 0;
        *puVar19 = param_6;
        pcVar10 = local_44;
        puVar19[2] = param_7;
        iVar11 = FUN_41dea9c8(pcVar16,pcVar12,pcVar10,param_5);
        uVar7 = 0;
        if (iVar11 == 0) goto LAB_41dea5d6;
      case 0x2b:
        pcVar16 = local_44;
        local_40 = local_4c + -1;
        local_48 = pppppppcVar14;
        local_34 = (char *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          local_34 = param_6;
        }
        goto LAB_41dea7d0;
      case 0x3f:
        puVar19[1] = 0;
        *puVar19 = param_6;
        pcVar10 = local_44;
        puVar19[2] = param_7;
        iVar11 = FUN_41dea9c8(pcVar16,pcVar12,pcVar10,param_5);
        uVar7 = 0;
        if (iVar11 != 0) goto switchD_41dea6c0_caseD_40;
        goto LAB_41dea5d6;
      case 0x40:
switchD_41dea6c0_caseD_40:
        pcVar10 = local_38;
        pcVar16 = local_44;
        local_34 = param_7;
        pppppppcVar15 = (char *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          pppppppcVar15 = param_6;
        }
        goto LAB_41dea770;
      }
      goto LAB_41dea8f8;
    }
LAB_41dea586:
    if (DAT_41e63288 == 0) {
      pcVar12 = getenv("POSIXLY_CORRECT");
      if (pcVar12 == (char *)0x0) {
        DAT_41e63288 = 0xffffffff;
      }
      else {
        DAT_41e63288 = 1;
      }
    }
    cVar5 = pcVar16[1];
    if ((cVar5 == '!') || (((uint)(cVar5 == '^') & DAT_41e63288 >> 0x1f) != 0)) {
      cVar5 = pcVar16[2];
      pcVar16 = pcVar16 + 2;
    }
    else {
      pcVar16 = pcVar16 + 1;
    }
    if (cVar5 == ']') {
      cVar5 = pcVar16[1];
      pcVar16 = pcVar16 + 1;
    }
    while (cVar5 != ']') {
      if (cVar5 == '\0') goto LAB_41dea5d2;
      pcVar16 = pcVar16 + 1;
      cVar5 = *pcVar16;
    }
LAB_41dea61c:
    cVar5 = pcVar16[1];
LAB_41dea61e:
    pcVar16 = pcVar16 + 1;
  }
LAB_41dea5d2:
  uVar7 = 0xffffffff;
  goto LAB_41dea5d6;
code_r0x41dea580:
  pcVar10 = pcVar16;
  if (cVar5 == '[') goto LAB_41dea586;
  goto LAB_41dea4f6;
  while( true ) {
    pppppppcVar14 = (char *******)*pppppppcVar14;
    local_2c[0] = pppppppcVar14;
    if (pppppppcVar14 == (char *******)0x0) break;
LAB_41dea770:
    pcVar17 = strcat((char *)((int)pppppppcVar14 + 5),pcVar10);
    pppppppcVar3 = local_34;
    *puVar19 = pppppppcVar15;
    puVar19[1] = 0;
    puVar19[2] = pppppppcVar3;
    iVar11 = FUN_41dea9c8(pcVar17,pcVar12,pcVar16,param_5);
    if (iVar11 == 0) goto LAB_41dea78e;
  }
  goto LAB_41dea8aa;
LAB_41dea7d0:
  do {
    if (pcVar12 <= pcVar16) {
      pcVar17 = (char *)((int)local_48 + 5);
      local_44 = (char *)((uint)param_6 & 5);
      pcVar10 = pcVar12;
      do {
        pppppppcVar14 = local_34;
        puVar19[1] = 0;
        *puVar19 = pppppppcVar14;
        puVar19[2] = param_7;
        iVar11 = FUN_41dea9c8(pcVar17,pcVar12,pcVar10,param_5);
        pppppppcVar14 = local_34;
        pcVar2 = local_38;
        if (iVar11 == 0) {
          if (pcVar12 == pcVar10) {
            puVar19[1] = 0;
            pcVar2 = local_38;
            *puVar19 = pppppppcVar14;
            puVar19[2] = param_7;
            iVar11 = FUN_41dea9c8(pcVar2,pcVar12,pcVar16,param_5);
            if (iVar11 == 0) {
              uVar7 = 0;
              goto LAB_41dea5d6;
            }
          }
          else {
            cVar5 = pcVar10[-1];
            bVar20 = local_44 == &DAT_00000005;
            puVar19[1] = 0;
            *puVar19 = pppppppcVar14;
            puVar19[2] = param_7;
            iVar11 = FUN_41dea9c8(pcVar2,pcVar10,pcVar16,cVar5 == '/' && bVar20);
            pppppppcVar14 = local_34;
            if (iVar11 == 0) goto LAB_41dea78e;
            bVar1 = pcVar10[-1];
            bVar20 = (char *)(uint)bVar1 == &DAT_0000002f;
            puVar19[1] = 0;
            pcVar2 = local_40;
            pcVar8 = (char *)(uint)bVar1;
            if (bVar20) {
              pcVar8 = local_44;
            }
            *puVar19 = pppppppcVar14;
            pcVar13 = (char *)0x0;
            if (bVar20) {
              pcVar13 = pcVar8 + -5;
            }
            puVar19[2] = param_7;
            if (bVar20) {
              pcVar13 = (char *)(uint)(pcVar13 == (char *)0x0);
            }
            iVar11 = FUN_41dea9c8(pcVar2,pcVar10,pcVar16,pcVar13);
            if (iVar11 == 0) goto LAB_41dea78e;
          }
        }
        pcVar10 = pcVar10 + 1;
      } while (pcVar10 <= pcVar16);
    }
    local_48 = (char *******)*local_48;
    local_2c[0] = local_48;
  } while (local_48 != (char *******)0x0);
  goto LAB_41dea8aa;
LAB_41dea78e:
  uVar7 = 0;
  goto LAB_41dea5d6;
LAB_41dea8f8:
  do {
    pppppppcVar15 = local_34;
    do {
      puVar19[1] = 0;
      puVar19[2] = param_7;
      *puVar19 = pppppppcVar14;
      iVar11 = FUN_41dea9c8((char *)((int)pppppppcVar15 + 5),pcVar12,pcVar16,param_5);
      pcVar17 = local_38;
      if (iVar11 == 0) goto LAB_41dea95a;
      pppppppcVar15 = (char *******)*pppppppcVar15;
    } while (pppppppcVar15 != (char *******)0x0);
    uVar9 = param_5;
    if (pcVar12 != pcVar16) {
      if (pcVar16[-1] == '/') {
        uVar9 = (uint)(local_40 == &DAT_00000005);
      }
      else {
        uVar9 = 0;
      }
    }
    puVar19[1] = 0;
    puVar19[2] = param_7;
    *puVar19 = pppppppcVar14;
    iVar11 = FUN_41dea9c8(pcVar17,pcVar16,pcVar10,uVar9);
    if (iVar11 == 0) goto LAB_41dea78e;
LAB_41dea95a:
    pcVar16 = pcVar16 + 1;
  } while (pcVar16 <= pcVar10);
LAB_41dea8aa:
  uVar7 = 1;
LAB_41dea5d6:
  if (local_3c != 0) {
    pppppppcVar14 = local_2c[0];
    while (pppppppcVar15 = pppppppcVar14, pppppppcVar14 != (char *******)0x0) {
      while (pppppppcVar14 = (char *******)*pppppppcVar15, *(char *)(pppppppcVar15 + 1) == '\0') {
        pppppppcVar15 = pppppppcVar14;
        if (pppppppcVar14 == (char *******)0x0) {
          return uVar7;
        }
      }
      free(pppppppcVar15);
    }
  }
  return uVar7;
}
