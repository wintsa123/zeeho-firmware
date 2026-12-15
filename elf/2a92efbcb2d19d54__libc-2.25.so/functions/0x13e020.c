// 功能：功能未能确认；可见对 strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_0013e020
// address: 0x13e020
// body: available
// range: 0x13e020-0x13f21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_0013e020(byte *param_1,long param_2,long param_3,byte *param_4,ulong *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  char cVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  size_t sVar20;
  double *pdVar21;
  byte *pbVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  char cVar26;
  char *__src;
  byte *__s;
  int iVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  char cVar31;
  ulong uVar32;
  uint uVar33;
  long lVar34;
  uint uVar35;
  byte local_164;
  byte *local_160;
  int local_158;
  char acStack_130 [3];
  undefined1 local_12d;
  double *local_128;
  double local_120;
  double dStack_118;
  uint local_108;
  uint uStack_104;
  undefined4 local_100;
  byte local_fc;
  undefined3 local_fb;
  uint local_f8;
  undefined1 auStack_f0 [136];
  undefined8 local_68;
  undefined *local_18;
  
  lVar34 = *(long *)(param_3 + 0x20);
  pbVar2 = param_1 + param_2 + -1;
  pbVar29 = param_1;
LAB_0013e070:
  while( true ) {
    bVar16 = *param_4;
    pbVar1 = pbVar29;
    while( true ) {
      if (bVar16 == 0) {
        *pbVar1 = 0;
        return (long)pbVar1 - (long)param_1;
      }
      if (bVar16 == 0x25) break;
      if (pbVar2 <= pbVar1) goto LAB_0013e3d0;
      param_4 = (byte *)((long)param_4 + 1);
      *pbVar1 = bVar16;
      pbVar1 = (byte *)((long)pbVar1 + 1);
      bVar16 = *param_4;
    }
    bVar16 = *(byte *)((long)param_4 + 1);
    uVar17 = (uint)bVar16;
    if (uVar17 != 0x25) {
      bVar11 = true;
      bVar9 = false;
      bVar8 = true;
      uVar35 = 0xfffffffe;
      uVar33 = 0x20;
      uVar23 = 0xfffffffe;
      bVar13 = false;
      pbVar29 = (byte *)((long)param_4 + 1);
      if (bVar16 == 0x2b) goto LAB_0013e43c;
      do {
        pbVar22 = pbVar29;
        if (uVar17 < 0x2b || bVar13) {
          if (uVar17 == 0x21) {
            bVar8 = false;
          }
          else {
            if (uVar17 != 0x28) goto LAB_0013e10c;
            if (uVar35 != 0xfffffffe) goto LAB_0013e468;
            uVar35 = 0;
            uVar23 = 0;
          }
        }
        else if (uVar17 == 0x3d) {
          uVar33 = (uint)param_4[2];
          pbVar22 = param_4 + 2;
          if (param_4[2] == 0) goto LAB_0013e468;
        }
        else if (uVar17 == 0x5e) {
          bVar11 = false;
        }
        else {
          if (uVar17 != 0x2d) goto LAB_0013e10c;
          bVar9 = true;
        }
        while( true ) {
          uVar17 = (uint)pbVar22[1];
          bVar13 = uVar17 == 0x2b;
          pbVar29 = pbVar22 + 1;
          param_4 = pbVar22;
          if (!bVar13) break;
LAB_0013e43c:
          pbVar22 = pbVar29;
          if (uVar35 != 0xfffffffe) goto LAB_0013e468;
          uVar23 = (uint)**(byte **)(lVar34 + 0xa8);
          uVar35 = (uint)**(byte **)(lVar34 + 0xb0);
        }
      } while( true );
    }
    if (pbVar2 <= pbVar1) break;
    *pbVar1 = bVar16;
    param_4 = (byte *)((long)param_4 + 2);
    pbVar29 = (byte *)((long)pbVar1 + 1);
  }
  goto LAB_0013e3d0;
LAB_0013e10c:
  uVar32 = 0xffffffffffffffff;
  if (uVar17 - 0x30 < 10) {
    uVar32 = (ulong)(int)(uVar17 - 0x30);
    pbVar22 = param_4 + 2;
    uVar17 = param_4[2] - 0x30;
    if (uVar17 < 10) {
      while( true ) {
        pbVar22 = pbVar22 + 1;
        lVar24 = (long)(int)uVar17;
        uVar17 = *pbVar22 - 0x30;
        uVar32 = lVar24 + uVar32 * 10;
        if (9 < uVar17) break;
        if (0xccccccccccccccc < (long)uVar32) goto LAB_0013e718;
      }
    }
    if ((ulong)(param_2 - ((long)pbVar1 - (long)param_1)) <= uVar32) goto LAB_0013e718;
    uVar17 = (uint)*pbVar22;
  }
  if (uVar17 == 0x23) {
    uVar25 = pbVar22[1] - 0x30;
    if (9 < uVar25) goto LAB_0013e468;
    pbVar22 = pbVar22 + 2;
    bVar16 = *pbVar22;
    while( true ) {
      uVar17 = (uint)bVar16;
      if (9 < uVar17 - 0x30) break;
      pbVar22 = pbVar22 + 1;
      bVar16 = *pbVar22;
      uVar25 = (uVar17 - 0x30) + uVar25 * 10;
    }
  }
  else {
    uVar25 = 0xffffffff;
  }
  uVar18 = 0xffffffff;
  if (uVar17 == 0x2e) {
    uVar18 = pbVar22[1] - 0x30;
    if (9 < uVar18) {
LAB_0013e468:
      puVar7 = PTR_00246e40;
      lVar34 = tpidr_el0;
      *(undefined4 *)(puVar7 + lVar34) = 0x16;
      return -1;
    }
    bVar16 = pbVar22[2];
    pbVar22 = pbVar22 + 2;
    while( true ) {
      uVar17 = (uint)bVar16;
      if (9 < uVar17 - 0x30) break;
      pbVar22 = pbVar22 + 1;
      bVar16 = *pbVar22;
      uVar18 = (uVar17 - 0x30) + uVar18 * 10;
    }
  }
  bVar13 = uVar17 == 0x4c;
  param_4 = pbVar22 + 1;
  if (bVar13) {
    uVar17 = (uint)pbVar22[1];
    param_4 = pbVar22 + 2;
  }
  if (uVar17 == 0x69) {
    __src = *(char **)(lVar34 + 0x40);
    local_160 = (byte *)strncpy(acStack_130,__src,3);
    local_12d = 0;
    local_164 = __src[3];
    if (uVar23 == 0xfffffffe) {
      uVar23 = (uint)**(byte **)(lVar34 + 0xe0);
    }
    if (uVar35 == 0xfffffffe) {
      uVar35 = (uint)**(byte **)(lVar34 + 0xe8);
    }
    if (uVar18 == 0xffffffff) {
      bVar10 = true;
      local_158 = 3;
      iVar19 = 7;
      goto LAB_0013e768;
    }
    local_158 = 3;
    iVar19 = local_158;
    local_158 = 3;
    bVar10 = true;
    bVar12 = true;
    if (!(bVar11 && uVar25 != 0xffffffff)) goto LAB_0013e1d0;
LAB_0013e634:
    local_158 = iVar19;
    iVar19 = FUN_001476e8(uVar25,*(undefined8 *)(lVar34 + 0x60),**(undefined1 **)(lVar34 + 0x58));
    uVar25 = uVar25 + iVar19;
    iVar19 = *(int *)((long)param_5 + 0x1c);
    pdVar21 = (double *)*param_5;
    if (!bVar13) goto LAB_0013e1e0;
LAB_0013e678:
    if ((iVar19 < 0) && (*(int *)((long)param_5 + 0x1c) = iVar19 + 0x10, iVar19 + 0x10 < 1)) {
      pdVar21 = (double *)(param_5[2] + (long)iVar19);
    }
    else {
      pdVar21 = (double *)((long)pdVar21 + 0xfU & 0xfffffffffffffff0);
      *param_5 = (ulong)(pdVar21 + 2);
    }
    dVar3 = *pdVar21;
    dVar4 = pdVar21[1];
    iVar19 = FUN_00202a78(dVar3,0);
    local_120 = dVar3;
    if (-1 < iVar19) {
      dStack_118 = dVar4;
      iVar19 = FUN_00202a78(dVar3,0);
      bVar12 = iVar19 < 0;
      goto LAB_0013e214;
    }
    dStack_118 = -dVar4;
LAB_0013ebec:
    pbVar29 = *(byte **)(lVar34 + 0x68);
    pbVar22 = *(byte **)(lVar34 + 0x70);
    bVar16 = *pbVar22;
LAB_0013ebf4:
    __s = &LAB_0021a770;
    if (bVar16 != 0) {
      __s = pbVar22;
    }
    if (bVar10) {
      cVar6 = **(char **)(lVar34 + 0xc0);
      cVar5 = **(char **)(lVar34 + 0xd0);
      cVar26 = **(char **)(lVar34 + 0xd8);
      iVar19 = 0x11;
    }
    else {
      cVar6 = **(char **)(lVar34 + 0x88);
      cVar5 = **(char **)(lVar34 + 0x98);
      cVar26 = **(char **)(lVar34 + 0xa0);
      iVar19 = 10;
    }
    bVar10 = true;
    cVar31 = **(char **)(lVar34 + (long)iVar19 * 8 + 0x40);
    uVar17 = uVar35;
  }
  else {
    if (uVar17 != 0x6e) {
      puVar7 = PTR_00246e40;
      lVar34 = tpidr_el0;
      *(undefined4 *)(puVar7 + lVar34) = 0x16;
      return -1;
    }
    local_160 = *(byte **)(lVar34 + 0x48);
    sVar20 = strlen((char *)local_160);
    local_158 = (int)sVar20;
    if (uVar23 == 0xfffffffe) {
      uVar23 = (uint)**(byte **)(lVar34 + 0xa8);
    }
    if (uVar35 == 0xfffffffe) {
      uVar35 = (uint)**(byte **)(lVar34 + 0xb0);
    }
    if (uVar18 == 0xffffffff) {
      bVar10 = false;
      local_164 = 0x20;
      iVar19 = 8;
LAB_0013e768:
      uVar18 = (uint)**(byte **)(lVar34 + (long)iVar19 * 8 + 0x40);
      if (uVar18 == 0xff) {
        uVar18 = 2;
      }
    }
    else {
      bVar10 = false;
      local_164 = 0x20;
    }
    bVar12 = bVar10;
    iVar19 = local_158;
    if (!(!bVar11 || uVar25 == 0xffffffff)) goto LAB_0013e634;
LAB_0013e1d0:
    bVar10 = bVar12;
    iVar19 = *(int *)((long)param_5 + 0x1c);
    pdVar21 = (double *)*param_5;
    if (bVar13) goto LAB_0013e678;
LAB_0013e1e0:
    if ((iVar19 < 0) && (*(int *)((long)param_5 + 0x1c) = iVar19 + 0x10, iVar19 + 0x10 < 1)) {
      pdVar21 = (double *)(param_5[2] + (long)iVar19);
    }
    else {
      *param_5 = (long)pdVar21 + 0xfU & 0xfffffffffffffff8;
    }
    local_120 = *pdVar21;
    if (local_120 < 0.0) {
      local_120 = -local_120;
      goto LAB_0013ebec;
    }
    bVar12 = false;
LAB_0013e214:
    __s = *(byte **)(lVar34 + 0x68);
    pbVar22 = *(byte **)(lVar34 + 0x70);
    bVar16 = *pbVar22;
    if (bVar12) {
      pbVar29 = __s;
      goto LAB_0013ebf4;
    }
    if (bVar10) {
      cVar5 = **(char **)(lVar34 + 0xc0);
      cVar26 = **(char **)(lVar34 + 200);
      cVar6 = **(char **)(lVar34 + 0xd0);
      pbVar29 = &LAB_0021a770;
      if (bVar16 != 0) {
        pbVar29 = pbVar22;
      }
      iVar19 = 0x13;
    }
    else {
      cVar5 = **(char **)(lVar34 + 0x88);
      cVar26 = **(char **)(lVar34 + 0x90);
      cVar6 = **(char **)(lVar34 + 0x98);
      pbVar29 = &LAB_0021a770;
      if (bVar16 != 0) {
        pbVar29 = pbVar22;
      }
      iVar19 = 0xc;
    }
    cVar31 = **(char **)(lVar34 + (long)iVar19 * 8 + 0x40);
    bVar10 = false;
    uVar17 = uVar23;
    uVar23 = uVar35;
  }
  if (cVar26 == -1) {
    cVar26 = '\0';
  }
  iVar19 = local_158;
  pbVar22 = pbVar1;
  bVar12 = bVar10;
  if (cVar31 == -1) {
    if (uVar17 != 0xff) {
      cVar31 = '\0';
      if (uVar23 != 0xff) goto LAB_0013e29c;
      if (cVar26 != '\x02') {
        bVar14 = uVar17 == 0;
        uVar23 = 1;
        bVar12 = (bool)(bVar14 & bVar10);
        goto LAB_0013e2b8;
      }
      if (uVar17 != 0) goto LAB_0013f074;
LAB_0013f034:
      if (uVar25 == 0xffffffff) {
        bVar14 = true;
        cVar26 = '\0';
        uVar17 = 0;
        uVar25 = 0;
        goto LAB_0013e364;
      }
      bVar14 = true;
      if (cVar5 == '\0') {
        uVar23 = 1;
        cVar26 = '\0';
        uVar17 = 0;
        iVar19 = 0;
      }
      else {
        cVar26 = '\0';
        uVar23 = 1;
        uVar17 = 0;
      }
LAB_0013e2d4:
      iVar27 = 0;
      if (cVar6 != '\0') {
        iVar27 = local_158;
        if (cVar31 != '\0') {
LAB_0013ea50:
          iVar27 = local_158 + 1;
        }
      }
      if (bVar12) goto LAB_0013e2e8;
      if (uVar17 == 1) {
        sVar20 = strlen((char *)__s);
        iVar19 = iVar19 + (int)sVar20;
      }
      else {
LAB_0013e7d4:
        if ((cVar5 != '\0') && (uVar17 - 3 < 2)) {
          sVar20 = strlen((char *)__s);
          iVar19 = iVar19 + (int)sVar20;
        }
      }
      if (bVar10 || uVar23 != 0) goto LAB_0013e2ec;
      iVar27 = iVar27 + 1;
      if (iVar19 < iVar27) goto LAB_0013eb38;
      goto LAB_0013e868;
    }
    if (uVar23 != 0xff) {
      if (cVar26 == '\x02') {
        cVar31 = '\0';
        goto LAB_0013ed38;
      }
      if (uVar25 != 0xffffffff) {
        bVar12 = false;
        bVar14 = false;
        uVar17 = 1;
        cVar31 = '\0';
        goto LAB_0013e2c0;
      }
      if (cVar5 == '\0') {
        uVar25 = 0;
        uVar17 = 1;
        bVar10 = false;
        bVar14 = false;
        pbVar30 = pbVar1;
        goto LAB_0013e380;
      }
      uVar25 = 0;
      bVar14 = false;
      uVar17 = 1;
LAB_0013e874:
      bVar10 = false;
      pbVar29 = pbVar22;
      if (uVar17 - 4 < 2) goto LAB_0013e884;
LAB_0013ef18:
      bVar16 = *__s;
      if (bVar16 != 0) {
        if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
        pbVar22 = __s;
        pbVar30 = pbVar29;
        while( true ) {
          pbVar29 = pbVar30 + 1;
          *pbVar30 = bVar16;
          pbVar22 = pbVar22 + 1;
          bVar16 = *pbVar22;
          if (bVar16 == 0) break;
          pbVar30 = pbVar29;
          if (pbVar29 == pbVar2) goto LAB_0013e3d0;
        }
      }
      bVar10 = false;
      pbVar22 = pbVar29;
      if (cVar26 == '\x02') {
        if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
        pbVar22 = pbVar29 + 1;
        *pbVar29 = 0x20;
      }
      goto LAB_0013e884;
    }
    if (cVar26 == '\x02') {
      cVar31 = '\0';
      uVar23 = 1;
      goto LAB_0013ed38;
    }
    if (uVar25 != 0xffffffff) {
      uVar23 = 1;
      bVar12 = false;
      bVar14 = false;
      uVar17 = 1;
      cVar31 = '\0';
      goto LAB_0013e2c0;
    }
    if (cVar5 != '\0') {
      uVar17 = 1;
      bVar14 = false;
      uVar25 = 0;
      pbVar29 = pbVar1;
      goto LAB_0013ef18;
    }
    uVar25 = 0;
    bVar14 = false;
    uVar17 = 1;
    bVar10 = false;
    pbVar29 = pbVar1;
LAB_0013e390:
    bVar16 = *__s;
    pbVar30 = pbVar29;
    if (bVar16 != 0) {
      if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
      pbVar22 = __s;
      pbVar28 = pbVar29;
      while( true ) {
        *pbVar28 = bVar16;
        pbVar22 = pbVar22 + 1;
        bVar16 = *pbVar22;
        pbVar30 = pbVar28 + 1;
        if (bVar16 == 0) break;
        pbVar28 = pbVar28 + 1;
        if (pbVar22 == __s + ((long)pbVar2 - (long)pbVar29)) goto LAB_0013e3d0;
      }
    }
  }
  else {
    if (uVar17 == 0xff) {
      if (uVar23 == 0xff) {
        if (cVar26 != '\x02') {
          bVar12 = false;
          bVar14 = false;
          uVar17 = 1;
          goto LAB_0013ece4;
        }
        uVar23 = 1;
LAB_0013ed38:
        cVar26 = '\x02';
        if (cVar5 == '\0') {
          cVar26 = '\0';
        }
      }
      else if (cVar26 == '\x02') goto LAB_0013ed38;
      bVar12 = false;
      bVar14 = false;
      uVar17 = 1;
LAB_0013e2b0:
      if ((cVar31 == '\x02') && (cVar31 = '\0', uVar23 != 0)) {
        bVar15 = uVar23 == 1;
        uVar35 = uVar23;
LAB_0013ebc4:
        uVar23 = uVar35;
        if (cVar6 == '\0' && bVar15) {
          uVar23 = 1;
          cVar31 = '\0';
        }
        else {
          cVar31 = (cVar6 == '\0' || uVar23 != 2) << 1;
        }
      }
LAB_0013e2b8:
      if (uVar25 != 0xffffffff) {
LAB_0013e2c0:
        iVar19 = 0;
        if (cVar5 != '\0') {
          iVar19 = local_158;
          if (cVar26 != '\0') {
            iVar19 = local_158 + 1;
          }
        }
        goto LAB_0013e2d4;
      }
      uVar25 = 0;
      bVar10 = bVar12;
    }
    else {
      if (uVar23 != 0xff) {
LAB_0013e29c:
        if (cVar26 == '\x02') {
          cVar26 = '\0';
          bVar14 = true;
          if (uVar17 != 0) {
            bVar12 = false;
            bVar14 = false;
            goto LAB_0013ecac;
          }
        }
        else {
          bVar14 = uVar17 == 0;
          bVar12 = (bool)(bVar10 & bVar14);
        }
        goto LAB_0013e2b0;
      }
      if (cVar26 != '\x02') {
        bVar14 = uVar17 == 0;
        bVar12 = (bool)(bVar14 & bVar10);
LAB_0013ece4:
        uVar23 = 1;
        bVar15 = true;
        uVar35 = 1;
        if (cVar31 != '\x02') goto LAB_0013e2b8;
        goto LAB_0013ebc4;
      }
      if (uVar17 != 0) {
LAB_0013f074:
        uVar23 = 1;
        bVar14 = uVar17 == 0;
        bVar12 = (bool)(bVar10 & bVar14);
LAB_0013ecac:
        cVar26 = '\0';
        if (cVar5 != '\0' || uVar17 != 1) {
          cVar26 = (cVar5 == '\0' || uVar17 != 2) << 1;
        }
        goto LAB_0013e2b0;
      }
      if (cVar31 != '\x02') goto LAB_0013f034;
      if (cVar6 != '\0') {
        if (uVar25 == 0xffffffff) {
          cVar26 = '\0';
          uVar25 = 0;
          bVar14 = true;
          goto LAB_0013e364;
        }
        uVar23 = 1;
        bVar14 = true;
        if (cVar5 == '\0') {
          iVar19 = 0;
        }
        cVar26 = '\0';
        goto LAB_0013ea50;
      }
      if (uVar25 == 0xffffffff) {
        cVar26 = '\0';
        uVar25 = 0;
        bVar14 = true;
        goto LAB_0013e364;
      }
      if (cVar5 == '\0') {
        iVar19 = 0;
      }
      if (!bVar10) {
        uVar23 = 1;
        cVar26 = '\0';
        iVar27 = 0;
        bVar14 = true;
        goto LAB_0013e7d4;
      }
      cVar26 = '\0';
      iVar27 = 0;
      uVar23 = 1;
      uVar17 = 0;
      bVar14 = true;
LAB_0013e2e8:
      iVar19 = iVar19 + 1;
LAB_0013e2ec:
      if (uVar23 == 1) {
        sVar20 = strlen((char *)pbVar29);
        iVar27 = iVar27 + (int)sVar20;
      }
      else if ((cVar6 != '\0') && (uVar23 - 3 < 2)) {
        sVar20 = strlen((char *)pbVar29);
        iVar27 = iVar27 + (int)sVar20;
      }
      if (iVar19 < iVar27) {
LAB_0013eb38:
        if (pbVar2 <= pbVar1) {
LAB_0013e3d0:
          lVar34 = tpidr_el0;
          puVar7 = PTR_00246e40;
          *(undefined4 *)(puVar7 + lVar34) = 7;
          return -1;
        }
        pbVar22 = (byte *)((long)pbVar1 + (ulong)((iVar27 - iVar19) - 1) + 1);
        pbVar29 = pbVar1;
        while( true ) {
          pbVar30 = pbVar29 + 1;
          *pbVar29 = 0x20;
          bVar10 = bVar12;
          if (pbVar30 == pbVar22) break;
          pbVar29 = pbVar30;
          if (pbVar30 == pbVar2) goto LAB_0013e3d0;
        }
      }
      else {
        bVar10 = bVar12;
      }
    }
LAB_0013e364:
    if (bVar10) {
      if (pbVar2 <= pbVar22) goto LAB_0013e3d0;
      *pbVar22 = 0x28;
      pbVar30 = pbVar22 + 1;
      pbVar22 = pbVar22 + 1;
      if (cVar5 == '\0') goto LAB_0013e380;
    }
    else {
LAB_0013e868:
      if (cVar5 == '\0') {
        bVar10 = false;
        pbVar30 = pbVar22;
LAB_0013e380:
        pbVar29 = pbVar30;
        if (uVar17 != 0 && 3 < uVar17 - 2) goto LAB_0013e390;
        goto LAB_0013e894;
      }
      if ((uVar17 & 0xfffffffd) != 0) goto LAB_0013e874;
      bVar10 = false;
    }
LAB_0013e884:
    if (bVar8) {
      bVar16 = *local_160;
      if (bVar16 != 0) {
        pbVar29 = local_160;
        pbVar30 = pbVar22;
        if (pbVar2 <= pbVar22) goto LAB_0013e3d0;
        while( true ) {
          pbVar22 = pbVar30 + 1;
          *pbVar30 = bVar16;
          pbVar29 = pbVar29 + 1;
          bVar16 = *pbVar29;
          if (bVar16 == 0) break;
          pbVar30 = pbVar22;
          if (pbVar22 == pbVar2) goto LAB_0013e3d0;
        }
      }
      pbVar30 = pbVar22;
      if (uVar17 == 4) {
        if (cVar26 == '\x02') {
          if (pbVar2 <= pbVar22) goto LAB_0013e3d0;
          pbVar30 = pbVar22 + 1;
          *pbVar22 = local_164;
        }
        goto LAB_0013edf0;
      }
      if (cVar26 == '\x01') {
        if (pbVar2 <= pbVar22) goto LAB_0013e3d0;
        pbVar30 = pbVar22 + 1;
        *pbVar22 = local_164;
      }
    }
    else {
      pbVar30 = pbVar22;
      if (uVar17 == 4) {
LAB_0013edf0:
        bVar16 = *__s;
        if (bVar16 != 0) {
          if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
          lVar24 = (long)pbVar2 - (long)pbVar30;
          pbVar29 = __s;
          pbVar22 = pbVar30;
          while( true ) {
            pbVar30 = pbVar22 + 1;
            *pbVar22 = bVar16;
            pbVar29 = pbVar29 + 1;
            bVar16 = *pbVar29;
            if (bVar16 == 0) break;
            pbVar22 = pbVar30;
            if (pbVar29 == __s + lVar24) goto LAB_0013e3d0;
          }
        }
        if (cVar26 == '\x01') {
          if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
          *pbVar30 = 0x20;
          pbVar30 = pbVar30 + 1;
        }
      }
    }
  }
LAB_0013e894:
  local_68 = 0;
  FUN_0016e060(auStack_f0,0);
  local_18 = &DAT_00244830;
  FUN_0016f300(auStack_f0,pbVar30,param_1 + (param_2 - (long)pbVar30),pbVar30);
  *pbVar2 = 0;
  uStack_104 = uVar25 + uVar18 + 1;
  if (uVar18 == 0) {
    uStack_104 = uVar25;
  }
  local_100 = 0x66;
  local_128 = &local_120;
  _local_fc = CONCAT31(1,bVar13 | bVar11 << 7);
  local_108 = uVar18;
  local_f8 = uVar33;
  iVar19 = FUN_00147748(auStack_f0,param_3,&local_108,&local_128);
  if (iVar19 < 0) {
    return -1;
  }
  if (*pbVar2 != 0) {
LAB_0013e718:
    puVar7 = PTR_00246e40;
    lVar34 = tpidr_el0;
    *(undefined4 *)(puVar7 + lVar34) = 7;
    return -1;
  }
  pbVar30 = pbVar30 + iVar19;
  if (cVar5 == '\0') {
    if (uVar17 != 3) {
      if (bVar8) {
LAB_0013efb0:
        if (((bVar14 || uVar17 == 1) || (uVar17 - 2 & 0xfffffffd) == 0) && cVar26 == '\x01')
        goto LAB_0013eeac;
LAB_0013eec0:
        if (0 < local_158) {
          if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
          pbVar29 = pbVar30 + (ulong)(local_158 - 1) + 1;
          while( true ) {
            pbVar22 = pbVar30 + 1;
            *pbVar30 = *local_160;
            pbVar30 = pbVar29;
            if (pbVar22 == pbVar29) break;
            pbVar30 = pbVar22;
            local_160 = local_160 + 1;
            if (pbVar22 == pbVar2) goto LAB_0013e3d0;
          }
        }
      }
      if (uVar17 == 4) {
        pbVar29 = pbVar30;
        if (cVar26 == '\x02') {
          if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
          pbVar29 = pbVar30 + 1;
          *pbVar30 = 0x20;
        }
        bVar16 = *__s;
        if (bVar16 != 0) {
          pbVar22 = pbVar29;
          if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
          while( true ) {
            pbVar29 = pbVar22 + 1;
            *pbVar22 = bVar16;
            __s = __s + 1;
            bVar16 = *__s;
            if (bVar16 == 0) break;
            pbVar22 = pbVar29;
            if (pbVar29 == pbVar2) goto LAB_0013e3d0;
          }
        }
        goto LAB_0013e9c0;
      }
      goto LAB_0013e9a0;
    }
    if (cVar26 == '\x01') {
      if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
      *pbVar30 = 0x20;
      pbVar30 = pbVar30 + 1;
    }
    bVar16 = *__s;
    if (bVar16 != 0) {
      if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
      pbVar29 = __s;
      pbVar22 = pbVar30;
      while( true ) {
        pbVar30 = pbVar22 + 1;
        *pbVar22 = bVar16;
        pbVar29 = pbVar29 + 1;
        bVar16 = *pbVar29;
        if (bVar16 == 0) break;
        pbVar22 = pbVar30;
        if (pbVar30 == pbVar2) goto LAB_0013e3d0;
      }
    }
    if (bVar8) {
      if (cVar26 != '\x02') goto LAB_0013efb0;
LAB_0013eeac:
      if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
      *pbVar30 = local_164;
      pbVar30 = pbVar30 + 1;
      goto LAB_0013eec0;
    }
  }
  else {
LAB_0013e9a0:
    if (uVar17 == 2) {
      pbVar29 = pbVar30;
      if (cVar26 == '\x02') {
        if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
        pbVar29 = pbVar30 + 1;
        *pbVar30 = 0x20;
      }
      bVar16 = *__s;
      if (bVar16 != 0) {
        pbVar22 = pbVar29;
        if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
        while( true ) {
          pbVar29 = pbVar22 + 1;
          *pbVar22 = bVar16;
          __s = __s + 1;
          bVar16 = *__s;
          if (bVar16 == 0) break;
          pbVar22 = pbVar29;
          if (pbVar29 == pbVar2) goto LAB_0013e3d0;
        }
      }
      goto LAB_0013e9c0;
    }
  }
  pbVar29 = pbVar30;
  if (bVar10) {
    if (pbVar2 <= pbVar30) goto LAB_0013e3d0;
    pbVar29 = pbVar30 + 1;
    *pbVar30 = 0x29;
  }
LAB_0013e9c0:
  if ((long)pbVar29 - (long)pbVar1 < (long)uVar32) {
    if (bVar9) {
      if (pbVar2 <= pbVar29) goto LAB_0013e3d0;
      *pbVar29 = 0x20;
      lVar24 = (long)(pbVar29 + 1) - (long)pbVar1;
      pbVar29 = pbVar29 + 1;
      while (lVar24 < (long)uVar32) {
        if (pbVar29 == pbVar2) goto LAB_0013e3d0;
        *pbVar29 = 0x20;
        lVar24 = (long)(pbVar29 + 1) - (long)pbVar1;
        pbVar29 = pbVar29 + 1;
      }
    }
    else {
      pbVar22 = pbVar29 + -1;
      lVar24 = uVar32 - ((long)pbVar29 - (long)pbVar1);
      if (pbVar1 <= pbVar22) {
        do {
          pbVar22[lVar24] = *pbVar22;
          pbVar22 = pbVar22 + -1;
        } while ((byte *)((long)pbVar1 + -1) != pbVar22);
      }
      pbVar29 = pbVar29 + lVar24;
      do {
        lVar24 = lVar24 + -1;
        *(byte *)((long)pbVar1 + lVar24) = 0x20;
      } while (lVar24 != 0);
    }
  }
  goto LAB_0013e070;
}

