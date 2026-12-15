// 功能：功能未能确认；可见对 png_warning、png_error 的调用。
// rea decompile_all
// name: FUN_00111710
// address: 0x111710
// body: available
// range: 0x111710-0x1121db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x112098 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111710(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  byte *pbVar21;
  short sVar22;
  ulong uVar23;
  short sVar24;
  uint uVar25;
  byte *pbVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  undefined4 local_4;
  
  iVar14 = *(int *)(param_1 + 0x31c);
  if (*(int *)(param_1 + 0x510) == 0) {
    if (iVar14 == 0) {
      uVar16 = 100000;
      *(undefined4 *)(param_1 + 0x510) = 100000;
      goto LAB_001119d8;
    }
    uVar16 = FUN_00107d84(iVar14);
    *(undefined4 *)(param_1 + 0x510) = uVar16;
LAB_001119f0:
    bVar8 = false;
  }
  else {
    if (iVar14 == 0) {
      uVar16 = FUN_00107d84();
LAB_001119d8:
      *(undefined4 *)(param_1 + 0x31c) = uVar16;
      goto LAB_001119f0;
    }
    iVar14 = FUN_001079a4(&local_4,*(int *)(param_1 + 0x510),iVar14,100000);
    if (iVar14 == 0) {
      bVar8 = true;
    }
    else {
      iVar14 = FUN_0010840c(local_4);
      bVar8 = iVar14 != 0;
    }
  }
  *(ushort *)(param_1 + 0x55a) = *(ushort *)(param_1 + 0x55a) | 1;
  uVar28 = *(uint *)(param_1 + 0x1a4) | 0x2000;
  if (!bVar8) {
    uVar28 = *(uint *)(param_1 + 0x1a4) & 0xffffdfff;
  }
  *(uint *)(param_1 + 0x1a4) = uVar28;
  if ((uVar28 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0x1a4) = uVar28 & 0xfd7ffeff;
    *(undefined2 *)(param_1 + 0x2d8) = 0;
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xffffdfff;
  }
  iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x31c));
  if (iVar14 == 0) {
    *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xffffdfff;
  }
  if ((*(uint *)(param_1 + 0x1a4) & 0x600000) != 0) {
    FUN_00107bc8(param_1);
  }
  uVar28 = *(uint *)(param_1 + 0x1a4);
  bVar9 = *(byte *)(param_1 + 0x2df);
  if ((uVar28 >> 8 & 1) == 0) {
    if (((((uVar28 ^ 0xffffffff) & 0x4080) == 0) &&
        (*(short *)(param_1 + 0x2f8) == *(short *)(param_1 + 0x2f6))) &&
       (*(short *)(param_1 + 0x2fa) == *(short *)(param_1 + 0x2f8))) {
      *(short *)(param_1 + 0x2fc) = *(short *)(param_1 + 0x2fa);
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x800;
    }
  }
  else if ((bVar9 >> 1 & 1) == 0) {
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x800;
  }
  uVar29 = (uint)*(ushort *)(param_1 + 0x2d8);
  if (bVar9 == 3) {
    if (uVar29 == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = false;
      for (lVar20 = 0; (int)lVar20 < (int)uVar29; lVar20 = lVar20 + 1) {
        cVar2 = *(char *)(*(long *)(param_1 + 0x360) + lVar20);
        if (cVar2 != -1) {
          if (cVar2 != '\0') goto LAB_0011184c;
          bVar8 = true;
        }
      }
    }
    *(uint *)(param_1 + 0x1a4) = uVar28 & 0xff7fffff;
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xffffdfff;
    if (!bVar8) {
      *(uint *)(param_1 + 0x1a4) = uVar28 & 0xff7ffe7f;
    }
LAB_0011184c:
    uVar28 = *(uint *)(param_1 + 0x1a4);
    if (((uVar28 ^ 0xffffffff) & 0x1100) == 0) {
      lVar19 = (ulong)*(byte *)(param_1 + 0x2f4) * 3;
      lVar20 = *(long *)(param_1 + 0x2c8) + lVar19;
      *(ushort *)(param_1 + 0x2f6) = (ushort)*(byte *)(*(long *)(param_1 + 0x2c8) + lVar19);
      *(ushort *)(param_1 + 0x2f8) = (ushort)*(byte *)(lVar20 + 1);
      *(ushort *)(param_1 + 0x2fa) = (ushort)*(byte *)(lVar20 + 2);
      if (((uVar28 >> 0x13 & 1) != 0) && ((uVar28 >> 0x19 & 1) == 0)) {
        for (lVar20 = 0; (int)lVar20 < (int)uVar29; lVar20 = lVar20 + 1) {
          *(byte *)(*(long *)(param_1 + 0x360) + lVar20) =
               ~*(byte *)(*(long *)(param_1 + 0x360) + lVar20);
        }
      }
    }
  }
  else {
    if ((bVar9 >> 2 & 1) == 0) {
      *(uint *)(param_1 + 0x1a4) = uVar28 & 0xff7fffff;
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xffffdfff;
      if (uVar29 == 0) {
        *(uint *)(param_1 + 0x1a4) = uVar28 & 0xff7ffe7f;
      }
    }
    if ((((*(uint *)(param_1 + 0x1a4) ^ 0xffffffff) & 0x1100) == 0) && ((bVar9 >> 1 & 1) == 0)) {
      cVar2 = *(char *)(param_1 + 0x2e0);
      sVar22 = *(short *)(param_1 + 0x2fc);
      sVar12 = *(short *)(param_1 + 0x370);
      if (cVar2 == '\x02') {
        sVar24 = 0x55;
LAB_00111af8:
        sVar22 = sVar22 * sVar24;
        sVar12 = sVar12 * sVar24;
      }
      else if (cVar2 == '\x04') {
        sVar22 = sVar22 * 0x11;
        sVar12 = sVar12 * 0x11;
      }
      else if (cVar2 == '\x01') {
        sVar24 = 0xff;
        goto LAB_00111af8;
      }
      *(short *)(param_1 + 0x2f6) = sVar22;
      *(short *)(param_1 + 0x2f8) = sVar22;
      *(short *)(param_1 + 0x2fa) = sVar22;
      if ((*(uint *)(param_1 + 0x1a4) >> 0x19 & 1) == 0) {
        *(short *)(param_1 + 0x36a) = sVar12;
        *(short *)(param_1 + 0x36c) = sVar12;
        *(short *)(param_1 + 0x36e) = sVar12;
      }
    }
  }
  uVar28 = *(uint *)(param_1 + 0x1a4);
  if (((uVar28 & 0x380) == 0x280) && (*(char *)(param_1 + 0x2e0) != '\x10')) {
    *(short *)(param_1 + 0x2f6) =
         (short)((uint)*(ushort *)(param_1 + 0x2f6) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2fc) =
         (short)((uint)*(ushort *)(param_1 + 0x2fc) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2f8) =
         (short)((uint)*(ushort *)(param_1 + 0x2f8) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2fa) =
         (short)((uint)*(ushort *)(param_1 + 0x2fa) * 0xff + 0x807f >> 0x10);
  }
  if ((((uVar28 & 0x4000400) != 0) && ((uVar28 & 0x180) == 0x80)) &&
     (*(char *)(param_1 + 0x2e0) == '\x10')) {
    *(short *)(param_1 + 0x2f6) = *(short *)(param_1 + 0x2f6) * 0x101;
    *(short *)(param_1 + 0x2f8) = *(short *)(param_1 + 0x2f8) * 0x101;
    *(short *)(param_1 + 0x2fa) = *(short *)(param_1 + 0x2fa) * 0x101;
    *(short *)(param_1 + 0x2fc) = *(short *)(param_1 + 0x2fc) * 0x101;
  }
  *(undefined8 *)(param_1 + 0x2fe) = *(undefined8 *)(param_1 + 0x2f4);
  *(undefined2 *)(param_1 + 0x306) = *(undefined2 *)(param_1 + 0x2fc);
  if (((((uVar28 >> 0xd & 1) == 0) &&
       (((uVar28 & 0x600000) == 0 ||
        ((iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x510)), iVar14 == 0 &&
         (iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x31c)), iVar14 == 0)))))) &&
      (((*(uint *)(param_1 + 0x1a4) >> 7 & 1) == 0 ||
       (((iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x510)), iVar14 == 0 &&
         (iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x31c)), iVar14 == 0)) &&
        ((*(char *)(param_1 + 0x2ec) != '\x03' ||
         (iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x2f0)), iVar14 == 0)))))))) &&
     (((*(uint *)(param_1 + 0x1a4) >> 0x17 & 1) == 0 ||
      (iVar14 = FUN_0010840c(*(undefined4 *)(param_1 + 0x31c)), iVar14 == 0)))) {
    uVar28 = *(uint *)(param_1 + 0x1a4);
    if (((uVar28 >> 7 & 1) != 0) && (*(char *)(param_1 + 0x2df) == '\x03')) {
      uVar7 = *(ushort *)(param_1 + 0x2f6);
      uVar4 = *(ushort *)(param_1 + 0x2f8);
      uVar5 = *(ushort *)(param_1 + 0x2fa);
      uVar6 = *(ushort *)(param_1 + 0x2d8);
      pbVar21 = *(byte **)(param_1 + 0x2c8);
      for (lVar20 = 0; (int)lVar20 < (int)(uint)uVar6; lVar20 = lVar20 + 1) {
        pbVar26 = (byte *)(*(long *)(param_1 + 0x360) + lVar20);
        bVar9 = *(byte *)(*(long *)(param_1 + 0x360) + lVar20);
        if (bVar9 == 0) {
          *pbVar21 = (byte)uVar7;
          pbVar21[1] = (byte)uVar4;
          pbVar21[2] = (byte)uVar5;
        }
        else if (bVar9 != 0xff) {
          uVar29 = (uint)bVar9 * (uint)*pbVar21 + 0x80 + (0xff - (uint)bVar9) * (uVar7 & 0xff) &
                   0xffff;
          *pbVar21 = (byte)(uVar29 + (uVar29 >> 8) >> 8);
          uVar29 = (uint)*pbVar26;
          uVar29 = uVar29 * pbVar21[1] + 0x80 + (0xff - uVar29) * (uVar4 & 0xff) & 0xffff;
          pbVar21[1] = (byte)(uVar29 + (uVar29 >> 8) >> 8);
          uVar29 = (uint)*pbVar26;
          uVar29 = uVar29 * pbVar21[2] + 0x80 + (0xff - uVar29) * (uVar5 & 0xff) & 0xffff;
          pbVar21[2] = (byte)(uVar29 + (uVar29 >> 8) >> 8);
        }
        pbVar21 = pbVar21 + 3;
      }
      *(uint *)(param_1 + 0x1a4) = uVar28 & 0xffffff7f;
    }
    goto LAB_00111c90;
  }
  FUN_00108e90(param_1,*(undefined1 *)(param_1 + 0x2e0));
  uVar28 = *(uint *)(param_1 + 0x1a4);
  if ((uVar28 >> 7 & 1) == 0) {
    if ((*(char *)(param_1 + 0x2df) == '\x03') &&
       (((uVar28 >> 0xc & 1) == 0 || ((uVar28 & 0x600000) == 0)))) {
      pbVar21 = *(byte **)(param_1 + 0x2c8);
      pbVar26 = pbVar21 + (ulong)*(ushort *)(param_1 + 0x2d0) * 3;
      for (; pbVar26 != pbVar21; pbVar21 = pbVar21 + 3) {
        lVar20 = *(long *)(param_1 + 800);
        *pbVar21 = *(byte *)(lVar20 + (ulong)*pbVar21);
        pbVar21[1] = *(byte *)(lVar20 + (ulong)pbVar21[1]);
        pbVar21[2] = *(byte *)(lVar20 + (ulong)pbVar21[2]);
      }
      *(uint *)(param_1 + 0x1a4) = uVar28 & 0xffffdfff;
    }
    goto LAB_00111c90;
  }
  if ((uVar28 & 0x600000) != 0) {
    png_warning(param_1,"libpng does not support gamma+background+rgb_to_gray");
  }
  cVar2 = *(char *)(param_1 + 0x2ec);
  if (*(char *)(param_1 + 0x2df) == '\x03') {
    uVar7 = *(ushort *)(param_1 + 0x2d0);
    pbVar21 = *(byte **)(param_1 + 0x2c8);
    if (cVar2 == '\x02') {
      lVar20 = *(long *)(param_1 + 800);
      bVar9 = *(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2f6));
      bVar10 = *(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2f8));
      bVar11 = *(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2fa));
      lVar20 = *(long *)(param_1 + 0x338);
      uVar28 = (uint)*(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2f6));
      uVar29 = (uint)*(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2f8));
      uVar15 = (uint)*(byte *)(lVar20 + (ulong)*(ushort *)(param_1 + 0x2fa));
    }
    else {
      if (cVar2 == '\x01') {
        uVar16 = *(undefined4 *)(param_1 + 0x31c);
        uVar17 = 100000;
      }
      else if (cVar2 == '\x03') {
        uVar16 = FUN_00107d84(*(undefined4 *)(param_1 + 0x2f0));
        uVar17 = FUN_00108b80(*(undefined4 *)(param_1 + 0x2f0),*(undefined4 *)(param_1 + 0x31c));
      }
      else {
        uVar17 = 100000;
        uVar16 = uVar17;
      }
      iVar14 = FUN_0010840c(uVar17);
      if (iVar14 == 0) {
        bVar9 = *(byte *)(param_1 + 0x2f6);
        bVar10 = *(byte *)(param_1 + 0x2f8);
        bVar11 = *(byte *)(param_1 + 0x2fa);
      }
      else {
        bVar9 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2f6),uVar17);
        bVar10 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2f8),uVar17);
        bVar11 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2fa),uVar17);
      }
      iVar14 = FUN_0010840c(uVar16);
      if (iVar14 == 0) {
        uVar28 = (uint)*(byte *)(param_1 + 0x2f6);
        uVar29 = (uint)*(byte *)(param_1 + 0x2f8);
        uVar15 = (uint)*(byte *)(param_1 + 0x2fa);
      }
      else {
        uVar28 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2f6),uVar16);
        uVar28 = uVar28 & 0xff;
        uVar29 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2f8),uVar16);
        uVar29 = uVar29 & 0xff;
        uVar15 = FUN_00108be4(*(undefined2 *)(param_1 + 0x2fa),uVar16);
        uVar15 = uVar15 & 0xff;
      }
    }
    for (lVar20 = 0; (int)lVar20 < (int)(uint)uVar7; lVar20 = lVar20 + 1) {
      if ((int)lVar20 < (int)(uint)*(ushort *)(param_1 + 0x2d8)) {
        pbVar26 = (byte *)(*(long *)(param_1 + 0x360) + lVar20);
        bVar3 = *(byte *)(*(long *)(param_1 + 0x360) + lVar20);
        if (bVar3 == 0xff) goto LAB_00111f14;
        if (bVar3 != 0) {
          lVar19 = *(long *)(param_1 + 0x338);
          uVar27 = *(ulong *)(param_1 + 0x330);
          uVar25 = (0xff - (uint)bVar3) * uVar28 +
                   (uint)bVar3 * (uint)*(byte *)(lVar19 + (ulong)*pbVar21) + 0x80 & 0xffff;
          *pbVar21 = *(byte *)(uVar27 + ((ulong)(uVar25 + (uVar25 >> 8) >> 8) & 0xff));
          uVar25 = (uint)*pbVar26;
          uVar25 = (0xff - uVar25) * uVar29 + uVar25 * *(byte *)(lVar19 + (ulong)pbVar21[1]) + 0x80
                   & 0xffff;
          pbVar21[1] = *(byte *)(uVar27 + ((ulong)(uVar25 + (uVar25 >> 8) >> 8) & 0xff));
          uVar25 = (uint)*pbVar26;
          uVar25 = (0xff - uVar25) * uVar15 + uVar25 * *(byte *)(lVar19 + (ulong)pbVar21[2]) + 0x80
                   & 0xffff;
          uVar23 = (ulong)(uVar25 + (uVar25 >> 8) >> 8) & 0xff;
          goto LAB_00111f08;
        }
        *pbVar21 = bVar9;
        pbVar21[1] = bVar10;
        pbVar21[2] = bVar11;
      }
      else {
LAB_00111f14:
        uVar23 = *(ulong *)(param_1 + 800);
        *pbVar21 = *(byte *)(uVar23 + *pbVar21);
        pbVar21[1] = *(byte *)(uVar23 + pbVar21[1]);
        uVar27 = (ulong)pbVar21[2];
LAB_00111f08:
        pbVar21[2] = *(byte *)(uVar23 + uVar27);
      }
      pbVar21 = pbVar21 + 3;
    }
    *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) & 0xffffdf7f;
    goto LAB_00111c90;
  }
  if (cVar2 == '\x02') {
    uVar16 = FUN_00107d84(*(undefined4 *)(param_1 + 0x510));
    uVar17 = *(undefined4 *)(param_1 + 0x31c);
    uVar1 = *(undefined4 *)(param_1 + 0x510);
LAB_00112068:
    uVar17 = FUN_00108b80(uVar1,uVar17);
  }
  else {
    if (cVar2 == '\x03') {
      uVar16 = FUN_00107d84(*(undefined4 *)(param_1 + 0x2f0));
      uVar17 = *(undefined4 *)(param_1 + 0x31c);
      uVar1 = *(undefined4 *)(param_1 + 0x2f0);
      goto LAB_00112068;
    }
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"invalid background gamma type");
    }
    uVar16 = *(undefined4 *)(param_1 + 0x31c);
    uVar17 = 100000;
  }
  iVar14 = FUN_0010840c(uVar16);
  iVar18 = FUN_0010840c(uVar17);
  if (iVar14 != 0) {
    uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2fc),uVar16);
    *(undefined2 *)(param_1 + 0x306) = uVar13;
  }
  if (iVar18 != 0) {
    uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2fc),uVar17);
    *(undefined2 *)(param_1 + 0x2fc) = uVar13;
  }
  if (((*(short *)(param_1 + 0x2f8) == *(short *)(param_1 + 0x2f6)) &&
      (*(short *)(param_1 + 0x2fa) == *(short *)(param_1 + 0x2f8))) &&
     (*(short *)(param_1 + 0x2fc) == *(short *)(param_1 + 0x2fa))) {
    uVar13 = *(undefined2 *)(param_1 + 0x306);
    *(undefined2 *)(param_1 + 0x300) = uVar13;
    *(undefined2 *)(param_1 + 0x302) = uVar13;
    *(undefined2 *)(param_1 + 0x304) = uVar13;
  }
  else {
    if (iVar14 != 0) {
      uVar13 = FUN_00108d24(param_1,*(short *)(param_1 + 0x2f6),uVar16);
      *(undefined2 *)(param_1 + 0x300) = uVar13;
      uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2f8),uVar16);
      *(undefined2 *)(param_1 + 0x302) = uVar13;
      uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2fa),uVar16);
      *(undefined2 *)(param_1 + 0x304) = uVar13;
    }
    if (iVar18 != 0) {
      uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2f6),uVar17);
      *(undefined2 *)(param_1 + 0x2f6) = uVar13;
      uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2f8),uVar17);
      *(undefined2 *)(param_1 + 0x2f8) = uVar13;
      uVar13 = FUN_00108d24(param_1,*(undefined2 *)(param_1 + 0x2fa),uVar17);
      *(undefined2 *)(param_1 + 0x2fa) = uVar13;
    }
  }
  *(undefined1 *)(param_1 + 0x2ec) = 1;
LAB_00111c90:
  if (((*(uint *)(param_1 + 0x1a4) & 0x1008) == 8) && (*(char *)(param_1 + 0x2df) == '\x03')) {
    bVar9 = *(byte *)(param_1 + 0x350);
    *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) & 0xfffffff7;
    uVar23 = (ulong)*(ushort *)(param_1 + 0x2d0);
    if (-(uint)bVar9 + 7 < 7) {
      for (lVar20 = 0; uVar23 * 3 != lVar20; lVar20 = lVar20 + 3) {
        *(char *)(*(long *)(param_1 + 0x2c8) + lVar20) =
             (char)((int)(uint)*(byte *)(*(long *)(param_1 + 0x2c8) + lVar20) >>
                   (-(uint)bVar9 + 8 & 0x1f));
      }
    }
    bVar9 = *(byte *)(param_1 + 0x351);
    if (-(uint)bVar9 + 7 < 7) {
      for (lVar20 = 0; lVar20 != uVar23 * 3; lVar20 = lVar20 + 3) {
        lVar19 = *(long *)(param_1 + 0x2c8) + lVar20;
        *(char *)(lVar19 + 1) =
             (char)((int)(uint)*(byte *)(lVar19 + 1) >> (-(uint)bVar9 + 8 & 0x1f));
      }
    }
    bVar9 = *(byte *)(param_1 + 0x352);
    if (-(uint)bVar9 + 7 < 7) {
      for (lVar20 = 0; uVar23 * 3 != lVar20; lVar20 = lVar20 + 3) {
        lVar19 = *(long *)(param_1 + 0x2c8) + lVar20;
        *(char *)(lVar19 + 2) =
             (char)((int)(uint)*(byte *)(lVar19 + 2) >> (-(uint)bVar9 + 8 & 0x1f));
      }
    }
  }
  return;
}

