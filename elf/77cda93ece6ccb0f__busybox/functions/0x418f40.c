// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00418f40
// address: 0x418f40
// body: available
// range: 0x418f40-0x419103 inclusive
// range: 0x419108-0x41911b inclusive
// range: 0x419120-0x4191b3 inclusive
// range: 0x4191b8-0x41942b inclusive
// range: 0x419430-0x4195c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00418f40(long *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  ulong *puVar18;
  undefined8 uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  long lVar25;
  ulong local_808;
  int local_7f4;
  ulong local_7e8;
  ulong local_7e0;
  ulong local_7d8;
  short local_7d0 [200];
  ulong auStack_640 [200];
  
  uVar12 = 0;
  psVar16 = local_7d0;
  puVar24 = auStack_640;
  uVar20 = 200;
  uVar21 = 0xfffffffe;
  local_7f4 = 0;
  puVar18 = puVar24;
  uVar22 = 400;
  psVar17 = psVar16;
LAB_00418f94:
  do {
    *psVar16 = (short)uVar12;
    puVar11 = puVar18;
    uVar23 = uVar22;
    psVar6 = psVar17;
    if ((short *)((long)psVar17 + (uVar22 - 2)) <= psVar16) {
      lVar25 = (long)psVar16 - (long)psVar17 >> 1;
      if (uVar20 < 10000) {
        if (10000 < uVar22) {
          uVar22 = 10000;
        }
        psVar6 = (short *)FUN_00437870(uVar22 * 10 + 7);
        if (psVar6 != (short *)0x0) {
          uVar23 = uVar22 * 2;
          FUN_00401d00(psVar6,psVar17,(lVar25 + 1) * 2);
          puVar11 = (ulong *)(psVar6 + uVar22);
          FUN_00401d00(puVar11,puVar18,(lVar25 + 1) * 8);
          if (psVar17 != local_7d0) {
            FUN_00437fd0(psVar17);
          }
          psVar16 = psVar6 + lVar25;
          puVar24 = puVar11 + lVar25;
          if (psVar16 < psVar6 + (uVar22 - 1)) {
            uVar20 = uVar22;
            goto LAB_00419060;
          }
          uVar19 = 1;
          psVar17 = psVar6;
          goto LAB_0041917c;
        }
      }
      uVar19 = 2;
      goto LAB_0041917c;
    }
LAB_00419060:
    psVar17 = psVar6;
    if (uVar12 == 9) {
      uVar19 = 0;
      goto LAB_0041917c;
    }
    cVar4 = (&DAT_004ecae0)[(int)uVar12];
    puVar18 = puVar11;
    uVar22 = uVar23;
    if (cVar4 == -10) goto LAB_004190b4;
    if (uVar21 != 0xfffffffe) {
      if ((int)uVar21 < 1) goto LAB_0041926c;
      uVar5 = 2;
      if ((int)uVar21 < 0x107) {
        uVar5 = (uint)(byte)(&DAT_004ecb00)[(int)uVar21];
      }
      goto LAB_0041909c;
    }
    pbVar10 = (byte *)*param_1;
    bVar2 = *pbVar10;
    if (bVar2 == 0) {
switchD_00419444_caseD_0:
      *param_1 = (long)pbVar10;
LAB_0041926c:
      uVar5 = 0;
      uVar21 = 0;
      goto LAB_0041909c;
    }
    if (bVar2 == 9 || bVar2 == 0x20) {
      do {
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
        if (bVar2 == 0) goto switchD_00419444_caseD_0;
      } while (bVar2 == 0x20 || bVar2 == 9);
    }
    uVar21 = (uint)bVar2;
    pbVar14 = pbVar10 + 1;
    switch(bVar2) {
    case 0:
    case 10:
    case 0x3b:
      goto switchD_00419444_caseD_0;
    default:
      goto switchD_00419444_caseD_1;
    case 0x21:
      if (pbVar10[1] != 0x3d) goto switchD_00419444_caseD_28;
      uVar23 = 0xd;
LAB_004194cc:
      pbVar14 = pbVar10 + 2;
      uVar21 = 0x102;
      local_808 = local_808 & 0xffffffff00000000 | uVar23;
      uVar5 = 6;
      break;
    case 0x25:
      uVar23 = 5;
      goto LAB_00419474;
    case 0x26:
    case 0x7c:
      if (uVar21 == pbVar10[1]) {
        pbVar14 = pbVar10 + 2;
        goto switchD_00419444_caseD_28;
      }
      goto switchD_00419444_caseD_1;
    case 0x28:
    case 0x29:
    case 0x3a:
    case 0x3f:
    case 0x6e:
switchD_00419444_caseD_28:
      *param_1 = (long)pbVar14;
      if (uVar21 == 0) goto LAB_0041926c;
      uVar5 = (uint)(byte)(&DAT_004ecb00)[(int)uVar21];
      goto LAB_0041909c;
    case 0x2a:
      uVar23 = 3;
      goto LAB_00419474;
    case 0x2b:
      uVar23 = 6;
      goto LAB_00419490;
    case 0x2d:
      uVar23 = 7;
LAB_00419490:
      uVar21 = 0x104;
      local_808 = local_808 & 0xffffffff00000000 | uVar23;
      uVar5 = 8;
      break;
    case 0x2f:
      uVar23 = 4;
LAB_00419474:
      uVar21 = 0x105;
      local_808 = local_808 & 0xffffffff00000000 | uVar23;
      uVar5 = 9;
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      local_808 = (ulong)(int)(uVar21 - 0x30);
      bVar2 = pbVar10[1];
      while ((bVar2 - 0x30 & 0xff) < 10) {
        pbVar14 = pbVar14 + 1;
        local_808 = (long)(int)(bVar2 - 0x30) + local_808 * 10;
        bVar2 = *pbVar14;
      }
      uVar5 = 0xb;
      uVar21 = 0x106;
      break;
    case 0x3c:
      if (pbVar10[1] == 0x3d) {
        pbVar14 = pbVar10 + 2;
        uVar23 = 10;
      }
      else {
        uVar23 = 8;
      }
      goto LAB_004194f4;
    case 0x3d:
      if (pbVar10[1] == 0x3d) {
        uVar23 = 0xc;
        goto LAB_004194cc;
      }
switchD_00419444_caseD_1:
      uVar5 = 1;
      uVar21 = 0x100;
      break;
    case 0x3e:
      if (pbVar10[1] == 0x3d) {
        pbVar14 = pbVar10 + 2;
        uVar23 = 0xb;
      }
      else {
        uVar23 = 9;
      }
LAB_004194f4:
      uVar21 = 0x103;
      local_808 = local_808 & 0xffffffff00000000 | uVar23;
      uVar5 = 7;
    }
    *param_1 = (long)pbVar14;
LAB_0041909c:
    uVar1 = uVar5 + (int)cVar4;
    if ((uVar1 < 0x37) && (uVar5 == (int)(char)(&DAT_004ecc08)[(int)uVar1])) {
      uVar12 = (uint)(byte)(&DAT_004ecc40)[(int)uVar1];
      if ((&DAT_004ecc40)[(int)uVar1] == 0) {
        iVar13 = 0;
        iVar15 = -0x10;
        lVar25 = 0;
        lVar9 = 0;
        uVar23 = puVar24[1];
        goto LAB_00419214;
      }
      uVar21 = 0xfffffffe;
      puVar24 = puVar24 + 1;
      psVar16 = psVar16 + 1;
      *puVar24 = local_808;
      local_7f4 = local_7f4 - (uint)(local_7f4 != 0);
      goto LAB_00418f94;
    }
LAB_004190b4:
    bVar2 = (&LAB_004ecc78)[(int)uVar12];
    if (bVar2 == 0) {
      if (local_7f4 != 3) goto LAB_00419134;
      if ((int)uVar21 < 1) {
        if (uVar21 == 0) {
LAB_00419420:
          uVar19 = 1;
LAB_0041917c:
          if (psVar17 != local_7d0) {
            FUN_00437fd0(psVar17);
          }
          return uVar19;
        }
      }
      else {
        uVar21 = 0xfffffffe;
      }
LAB_00419134:
      while ((((cVar4 == -10 || (uVar5 = (int)cVar4 + 1, 0x36 < uVar5)) ||
              ((&DAT_004ecc08)[(int)uVar5] != '\x01')) ||
             (uVar12 = (uint)(byte)(&DAT_004ecc40)[(int)uVar5], (&DAT_004ecc40)[(int)uVar5] == 0)))
      {
        if (psVar6 == psVar16) {
          uVar19 = 1;
          psVar17 = psVar16;
          goto LAB_0041917c;
        }
        psVar16 = psVar16 + -1;
        puVar24 = puVar24 + -1;
        cVar4 = (&DAT_004ecae0)[(int)*psVar16];
      }
      puVar24 = puVar24 + 1;
      psVar16 = psVar16 + 1;
      *puVar24 = local_808;
      local_7f4 = 3;
    }
    else {
      bVar3 = (&DAT_004ecc98)[(int)(uint)bVar2];
      uVar23 = puVar24[(int)(1 - (uint)bVar3)];
      uVar12 = (uint)bVar3;
      switch(bVar2) {
      case 2:
        if (*puVar24 == 0) goto LAB_00419420;
        iVar13 = -10;
        iVar15 = 1;
        param_1[1] = *puVar24;
        lVar9 = (ulong)uVar12 * -8;
        lVar25 = (ulong)uVar12 * -2;
        break;
      case 3:
        local_7e0 = puVar24[-2];
        puVar11 = &local_7e8;
        uVar7 = 0x10;
        local_7d8 = *puVar24;
        local_7e8 = puVar24[-4];
        uVar19 = 3;
        goto LAB_004191fc;
      case 4:
        local_7e0 = *puVar24;
        uVar7 = 0xf;
        local_7e8 = puVar24[-2];
        goto LAB_004191f8;
      case 5:
        local_7e0 = *puVar24;
        uVar7 = 0xe;
        local_7e8 = puVar24[-2];
        goto LAB_004191f8;
      case 6:
      case 7:
      case 8:
      case 9:
        local_7e0 = *puVar24;
        uVar7 = (undefined4)puVar24[-1];
        local_7e8 = puVar24[-2];
LAB_004191f8:
        puVar11 = &local_7e8;
        uVar19 = 2;
        goto LAB_004191fc;
      case 10:
        local_7e8 = *puVar24;
        puVar11 = &local_7e8;
        uVar7 = 2;
        uVar19 = 1;
        goto LAB_004191fc;
      case 0xb:
        puVar11 = (ulong *)0x0;
        uVar7 = 0;
        uVar19 = 0;
LAB_004191fc:
        uVar23 = FUN_00418e10(uVar19,uVar7,puVar11);
        iVar13 = -1;
        iVar15 = 2;
        lVar9 = (ulong)uVar12 * -8;
        lVar25 = (ulong)uVar12 * -2;
        break;
      case 0xc:
        uVar23 = FUN_00418e10(0,1,0);
        uVar8 = (ulong)uVar12;
        if (uVar23 == 0) goto LAB_004193f8;
        iVar13 = -1;
        iVar15 = 2;
        *(ulong *)(uVar23 + 8) = *puVar24;
        lVar9 = uVar8 * -8;
        lVar25 = uVar8 * -2;
        break;
      case 0xd:
        uVar23 = puVar24[-1];
        uVar8 = (ulong)(uint)bVar3;
LAB_004193f8:
        lVar9 = uVar8 * -8;
        iVar13 = -1;
        iVar15 = 2;
        lVar25 = uVar8 * -2;
        break;
      default:
        iVar15 = (byte)(&DAT_004ecca8)[(int)(uint)bVar2] - 0x10;
        iVar13 = (int)(char)(&DAT_004eccb8)[iVar15];
        lVar9 = (ulong)uVar12 * -8;
        lVar25 = (ulong)uVar12 * -2;
      }
LAB_00419214:
      psVar16 = (short *)((long)psVar16 + lVar25);
      puVar24 = (ulong *)((long)puVar24 + lVar9 + 8);
      *puVar24 = uVar23;
      uVar12 = *psVar16 + iVar13;
      if ((uVar12 < 0x37) && ((int)(char)(&DAT_004ecc08)[(int)uVar12] == (int)*psVar16)) {
        psVar16 = psVar16 + 1;
        uVar12 = (uint)(byte)(&DAT_004ecc40)[(int)uVar12];
      }
      else {
        psVar16 = psVar16 + 1;
        uVar12 = (uint)(char)(&DAT_004eccc0)[iVar15];
      }
    }
  } while( true );
}

