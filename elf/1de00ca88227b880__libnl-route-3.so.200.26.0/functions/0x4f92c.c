// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 rtnl_pktloc_alloc、__errno_location、fprintf、rtnl_pktloc_add、FUN_0004eef0，使用字符串 "DBG<1>%20s:%-4u %s: Allocating a packet locat…"，并访问全局量 LAB_0004f9be，按多分支选择处理路径。
// 名称：FUN_0004f92c
// 地址：0x4f92c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f92c(undefined4 param_1)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  short *psVar8;
  void *__ptr;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  short *__ptr_00;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  uint local_1244;
  uint local_123c;
  int local_1238;
  uint local_1234;
  undefined4 *local_1230;
  int *local_122c;
  undefined4 local_1220;
  void *pvStack_11f4;
  char *local_11f0;
  size_t local_11ec;
  undefined4 local_11e8;
  undefined4 local_11e4;
  undefined4 local_11e0;
  undefined4 local_11dc;
  char acStack_11d8 [126];
  short asStack_115a [201];
  int aiStack_fc8 [200];
  undefined4 local_ca8;
  undefined4 uStack_ca4;
  undefined4 local_ca0;
  undefined4 local_c9c;

  psVar1 = asStack_115a + 1;
  local_1230 = &local_ca8;
  local_11e8 = 1;
  local_11e4 = 1;
  local_11e0 = 1;
  local_11dc = 1;
  piVar21 = aiStack_fc8;
  local_1238 = 0;
  local_11ec = 0x80;
  asStack_115a[1] = 0;
  local_ca8 = 1;
  uStack_ca4 = 1;
  local_ca0 = 1;
  local_c9c = 1;
  local_1244 = 0xfffffffe;
  local_1234 = 200;
  __ptr_00 = psVar1;
  uVar13 = 0;
  psVar12 = psVar1;
  puVar18 = local_1230;
  local_122c = piVar21;
  local_11f0 = acStack_11d8;
LAB_0004f9be:
  uVar16 = (uint)(char)(&DAT_0005d540)[uVar13];
  if (uVar16 == 0xfffffff9) {
    uVar14 = (uint)(byte)(&DAT_0005d684)[uVar13];
    if (uVar14 != 0) {
LAB_0004fa44:
      uVar13 = (uint)(byte)(&DAT_0005d698)[uVar14];
      iVar15 = 1 - uVar13;
      piVar7 = (int *)piVar21[iVar15];
      if (uVar13 == 0) {
LAB_0004fa1e:
        uVar22 = puVar18[2];
        uVar17 = puVar18[3];
        uVar13 = 0;
        local_123c = uVar22;
        local_1220 = uVar17;
      }
      else {
        local_123c = puVar18[2];
        local_1220 = puVar18[3];
        uVar22 = puVar18[iVar15 * 4];
        uVar17 = puVar18[iVar15 * 4 + 1];
      }
      switch(uVar14) {
      case 4:
        piVar7 = (int *)rtnl_pktloc_alloc();
        if (piVar7 == (int *)0x0) {
          if (nl_debug < 1) {
            __ptr_00 = __ptr_00 + -uVar13;
            piVar21 = piVar21 + -uVar13;
            uVar17 = 1;
          }
          else {
            piVar7 = __errno_location();
            iVar15 = *piVar7;
            piVar21 = piVar21 + -uVar13;
            uVar17 = 1;
            fprintf(stderr,"DBG<1>%20s:%-4u %s: Allocating a packet location object failed.\n",
                    "lib/route/pktloc_syntax.y",0x38,"pktloc_parse");
            *piVar7 = iVar15;
            __ptr_00 = __ptr_00 + -uVar13;
          }
          goto LAB_0004fbc2;
        }
        iVar20 = piVar21[-5];
        iVar23 = piVar21[-4];
        *(char *)(piVar7 + 1) = (char)piVar21[-3];
        iVar15 = piVar21[-2];
        iVar24 = piVar21[-1];
        *piVar7 = iVar20;
        iVar20 = *piVar21;
        *(short *)(piVar7 + 2) = (short)iVar23;
        *(short *)((int)piVar7 + 6) = (short)iVar15;
        piVar7[3] = iVar24;
        *(char *)((int)piVar7 + 5) = (char)iVar20;
        iVar15 = rtnl_pktloc_add();
        if ((iVar15 < 0) && (0 < nl_debug)) {
          piVar10 = __errno_location();
          iVar15 = *piVar10;
          fprintf(stderr,"DBG<1>%20s:%-4u %s: Duplicate packet location entry \"%s\"\n",
                  "lib/route/pktloc_syntax.y",0x45,"pktloc_parse",(char *)piVar21[-5]);
          *piVar10 = iVar15;
        }
        break;
      case 5:
      case 6:
      case 10:
      case 0xc:
        piVar7 = (int *)*piVar21;
        break;
      case 7:
        piVar7 = (int *)0x1;
        break;
      case 8:
        piVar7 = (int *)piVar21[-1];
        break;
      case 9:
      case 0xb:
        piVar7 = (int *)0x0;
      }
      psVar8 = __ptr_00 + -uVar13;
      sVar4 = *psVar8;
      piVar21[1 - uVar13] = (int)piVar7;
      piVar21 = piVar21 + (1 - uVar13);
      bVar2 = (&DAT_0005d6b8)[uVar14];
      puVar19 = puVar18 + uVar13 * -4 + 4;
      puVar18[uVar13 * -4 + 6] = local_123c;
      puVar18[uVar13 * -4 + 4] = uVar22;
      puVar18[uVar13 * -4 + 5] = uVar17;
      cVar3 = (&DAT_0005d6bf)[bVar2];
      puVar18[uVar13 * -4 + 7] = local_1220;
      uVar13 = (int)cVar3 + (int)sVar4;
      if ((uVar13 < 0xb) && ((int)(char)(&DAT_0005d554)[uVar13] == (int)sVar4)) {
        uVar16 = (uint)(byte)(&DAT_0005d678)[uVar13];
      }
      else {
        uVar16 = (uint)(char)(&DAT_0005d6c7)[bVar2];
      }
      goto LAB_0004faf6;
    }
    if (local_1244 != 0xfffffffe) goto LAB_0004fc2e;
    if (local_1238 == 0) {
      local_123c = local_1244;
      goto LAB_0004fd2a;
    }
LAB_0004fce2:
    uVar22 = local_11e4;
    uVar17 = local_11e8;
  }
  else {
    if (local_1244 == 0xfffffffe) {
      local_1244 = FUN_0004eef0(&pvStack_11f4,&local_11e8,param_1);
    }
    uVar6 = local_11dc;
    uVar5 = local_11e0;
    uVar22 = local_11e4;
    uVar17 = local_11e8;
    if ((int)local_1244 < 1) {
      local_1244 = 0;
      uVar11 = 0;
      uVar14 = uVar16;
    }
    else if ((int)local_1244 < 0x107) {
      uVar11 = (uint)(byte)(&DAT_0005d570)[local_1244];
      uVar14 = uVar16 + uVar11;
    }
    else {
      uVar11 = 2;
      uVar14 = uVar16 + 2;
    }
    if ((uVar14 < 0xb) && ((int)(char)(&DAT_0005d554)[uVar14] == uVar11)) {
      uVar16 = (uint)(byte)(&DAT_0005d678)[uVar14];
      if (uVar16 == 0) {
        piVar7 = (int *)piVar21[1];
        uVar14 = 0;
        goto LAB_0004fa1e;
      }
      if (local_1238 != 0) {
        local_1238 = local_1238 + -1;
      }
      puVar19 = puVar18 + 4;
      piVar21 = piVar21 + 1;
      *piVar21 = (int)pvStack_11f4;
      *puVar19 = uVar17;
      puVar18[5] = uVar22;
      puVar18[6] = uVar5;
      puVar18[7] = uVar6;
      local_1244 = 0xfffffffe;
      psVar8 = __ptr_00;
      goto LAB_0004faf6;
    }
    uVar14 = (uint)(byte)(&DAT_0005d684)[uVar13];
    if (uVar14 != 0) goto LAB_0004fa44;
LAB_0004fc2e:
    uVar22 = local_11e4;
    uVar17 = local_11e8;
    if (local_1244 < 0x107) {
      local_123c = (uint)(byte)(&DAT_0005d570)[local_1244];
    }
    else {
      local_123c = 2;
    }
    if (local_1238 == 0) {
LAB_0004fd2a:
      iVar15 = FUN_0004f758(&local_11ec,&local_11f0,__ptr_00,local_123c);
      if (iVar15 == 0) {
        pcVar9 = local_11f0;
        if (nl_debug < 1) goto LAB_0004fce2;
LAB_0004fdf6:
        FUN_0004f6ac(pcVar9);
LAB_0004fd5a:
        if (iVar15 != 2) goto LAB_0004fce2;
      }
      else {
        if (iVar15 != 1) {
          pcVar9 = "syntax error";
LAB_0004fd4e:
          if (0 < nl_debug) goto LAB_0004fdf6;
          goto LAB_0004fd5a;
        }
        if (local_11f0 != acStack_11d8) {
          free(local_11f0);
        }
        local_11f0 = malloc(local_11ec);
        if (local_11f0 != (char *)0x0) {
          iVar15 = FUN_0004f758(&local_11ec,&local_11f0,__ptr_00,local_123c);
          pcVar9 = local_11f0;
          goto LAB_0004fd4e;
        }
        local_11ec = 0x80;
        local_11f0 = acStack_11d8;
        if (0 < nl_debug) {
          iVar15 = 2;
          pcVar9 = "syntax error";
          goto LAB_0004fdf6;
        }
      }
      goto LAB_0004fd60;
    }
    if (local_1238 != 3) {
      goto LAB_0004fc90;
    }
    if ((int)local_1244 < 1) {
      if (local_1244 == 0) {
        uVar17 = 1;
        psVar8 = __ptr_00;
        goto joined_r0x0004fbd4;
      }
      local_1244 = 0xffffffff;
    }
    else {
      if (local_123c == 7) {
        local_1244 = 0xfffffffe;
        free(pvStack_11f4);
        goto LAB_0004fc90;
      }
      local_1244 = 0xfffffffe;
    }
  }
LAB_0004fc90:
  while( true ) {
    uVar6 = local_11dc;
    uVar5 = local_11e0;
    if ((((uVar16 != 0xfffffff9) && (uVar16 + 1 < 0xb)) && ((&DAT_0005d555)[uVar16] == '\x01')) &&
       (uVar16 = (uint)(byte)(&DAT_0005d679)[uVar16], uVar16 != 0)) break;
    if (__ptr_00 == psVar12) {
      if ((0x106 < local_1244) || ((&DAT_0005d570)[local_1244] != '\a')) {
        uVar17 = 1;
        goto LAB_0004fbfe;
      }
      uVar17 = 1;
      psVar12 = __ptr_00;
      goto LAB_0004fdc0;
    }
    uVar17 = *puVar18;
    uVar22 = puVar18[1];
    puVar18 = puVar18 + -4;
    if ((&DAT_0005d6d8)[uVar13] == '\a') {
      free((void *)*piVar21);
    }
    __ptr_00 = __ptr_00 + -1;
    uVar13 = (uint)*__ptr_00;
    piVar21 = piVar21 + -1;
    uVar16 = (uint)(char)(&DAT_0005d540)[uVar13];
  }
  piVar21 = piVar21 + 1;
  *piVar21 = (int)pvStack_11f4;
  puVar18[4] = uVar17;
  puVar18[5] = uVar22;
  puVar18[6] = uVar5;
  puVar19 = puVar18 + 4;
  puVar18[7] = uVar6;
  local_1238 = 3;
  psVar8 = __ptr_00;
LAB_0004faf6:
  __ptr_00 = psVar8 + 1;
  psVar8[1] = (short)uVar16;
  psVar8 = psVar12;
  if (__ptr_00 < psVar12 + local_1234 + 0x7fffffff) {
LAB_0004fbb6:
    uVar13 = uVar16;
    psVar12 = psVar8;
    puVar18 = puVar19;
    if (uVar16 == 7) {
      uVar17 = 0;
LAB_0004fbc2:
      psVar8 = __ptr_00;
      if ((local_1244 < 0x107) && ((&DAT_0005d570)[local_1244] == '\a')) {
LAB_0004fdc0:
        free(pvStack_11f4);
        psVar8 = __ptr_00;
      }
joined_r0x0004fbd4:
      while( true ) {
        __ptr_00 = psVar12;
        if (psVar8 == __ptr_00) break;
        while (psVar12 = psVar8 + -1, (&DAT_0005d6d8)[*psVar8] == '\a') {
          __ptr = (void *)*piVar21;
          piVar21 = piVar21 + -1;
          free(__ptr);
          psVar8 = psVar12;
          if (__ptr_00 == psVar12) goto LAB_0004fbfe;
        }
        piVar21 = piVar21 + -1;
        psVar8 = psVar12;
        psVar12 = __ptr_00;
      }
LAB_0004fbfe:
      if (__ptr_00 != psVar1) {
        free(__ptr_00);
      }
      if (local_11f0 != acStack_11d8) {
        free(local_11f0);
      }
      return uVar17;
    }
    goto LAB_0004f9be;
  }
  iVar20 = (int)__ptr_00 - (int)psVar12;
  iVar15 = (iVar20 >> 1) + 1;
  if (local_1234 < 10000) {
    local_1234 = (local_1234 + 0x7fffffff) * 2 + 2;
    if (9999 < local_1234) {
      local_1234 = 10000;
    }
    psVar8 = malloc(local_1234 * 0x16 + 0x1e);
    if (psVar8 == (short *)0x0) goto LAB_0004fd60;
    memcpy(psVar8,psVar12,iVar20 + 2);
    piVar7 = (int *)((local_1234 * 2 + 0xf & 0xfffffff0) + (int)psVar8);
    puVar18 = (undefined4 *)((local_1234 * 4 + 0xf & 0xfffffff0) + (int)piVar7);
    memcpy(piVar7,local_122c,iVar15 * 4);
    memcpy(puVar18,local_1230,iVar15 * 0x10);
    if (psVar12 != psVar1) {
      free(psVar12);
    }
    __ptr_00 = (short *)((int)psVar8 + iVar20);
    piVar21 = piVar7 + (iVar20 >> 1);
    puVar19 = puVar18 + iVar15 * 4 + -4;
    if (__ptr_00 < psVar8 + (local_1234 - 1)) {
      local_1230 = puVar18;
      local_122c = piVar7;
      goto LAB_0004fbb6;
    }
    uVar17 = 1;
    psVar12 = psVar8;
    goto LAB_0004fbc2;
  }
LAB_0004fd60:
  if (nl_debug < 1) {
    uVar17 = 2;
  }
  else {
    uVar17 = 2;
    FUN_0004f6ac("memory exhausted");
  }
  goto LAB_0004fbc2;
}
