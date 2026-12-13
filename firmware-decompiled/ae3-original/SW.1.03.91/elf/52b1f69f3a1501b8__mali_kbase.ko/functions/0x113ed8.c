// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: kbase_hwcnt_metadata_create
// address: 0x113ed8
// body: available
// range: 0x113ed8-0x1140df inclusive
// range: 0x1140e8-0x1140eb inclusive
// range: 0x1140f0-0x1140ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_hwcnt_metadata_create(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  
  _mcount();
  if (param_1 == (long *)0x0 || param_2 == (undefined8 *)0x0) {
    uVar6 = 0xffffffea;
  }
  else {
    lVar7 = *param_1;
    lVar26 = lVar7 * 0x30 + 0x28;
    if (lVar7 != 0) {
      plVar5 = (long *)(param_1[1] + 8);
      do {
        plVar8 = plVar5 + 3;
        lVar26 = lVar26 + *plVar5 * 0x48;
        plVar5 = plVar8;
      } while (plVar8 != (long *)(param_1[1] + lVar7 * 0x18 + 8));
    }
    plVar5 = (long *)__kmalloc(lVar26,0x24000c0);
    if (plVar5 == (long *)0x0) {
      uVar6 = 0xfffffff4;
    }
    else {
      lVar7 = *param_1;
      plVar8 = plVar5 + 5;
      if (lVar7 != 0) {
        plVar17 = (long *)param_1[1];
        plVar1 = plVar5 + lVar7 * 6 + 5;
        lVar24 = 0;
        lVar22 = 0;
        lVar23 = 0;
        lVar21 = lVar7 * 0x30 + 0x28 + plVar17[1] * 0x48;
        plVar19 = plVar8;
        plVar25 = plVar1;
        if (plVar17[1] == 0) goto LAB_0011406c;
        do {
          lVar14 = 0;
          lVar15 = 0;
          lVar16 = 0;
          uVar13 = 0;
          plVar9 = plVar25;
          do {
            lVar10 = uVar13 * 0x20;
            uVar13 = uVar13 + 1;
            lVar11 = plVar17[2] + lVar10;
            lVar2 = *(long *)(lVar11 + 0x10);
            lVar3 = *(long *)(lVar11 + 0x18);
            *plVar9 = *(long *)(plVar17[2] + lVar10);
            lVar2 = lVar2 + lVar3;
            lVar10 = *(long *)(lVar11 + 8);
            plVar9[1] = lVar10;
            lVar3 = (-lVar2 & 0x3fU) + lVar2;
            uVar12 = lVar2 + 0x3fU >> 6;
            plVar9[2] = *(long *)(lVar11 + 0x10);
            lVar11 = *(long *)(lVar11 + 0x18);
            plVar9[5] = uVar12;
            plVar9[6] = lVar15;
            lVar15 = lVar15 + lVar10 * lVar3;
            plVar9[3] = lVar11;
            plVar9[4] = lVar16;
            lVar16 = lVar16 + lVar10 * uVar12;
            plVar9[7] = lVar3;
            plVar9[8] = lVar14;
            lVar14 = lVar14 + lVar10;
            plVar9 = plVar9 + 9;
            plVar18 = plVar17;
            plVar20 = plVar19;
          } while (uVar13 < (ulong)plVar17[1]);
          while( true ) {
            plVar19 = plVar20 + 6;
            plVar17 = plVar18 + 3;
            *plVar20 = *plVar18;
            lVar11 = plVar18[1];
            plVar20[3] = lVar23;
            plVar20[4] = lVar22;
            lVar23 = lVar23 + lVar16;
            plVar20[5] = lVar24;
            lVar22 = lVar22 + lVar15;
            plVar20[1] = lVar11;
            plVar20[2] = (long)plVar25;
            lVar24 = lVar24 + lVar14;
            if (plVar1 == plVar19) {
              lVar24 = param_1[2];
              *plVar5 = lVar7;
              plVar5[1] = (long)plVar8;
              plVar5[2] = lVar23 * 8;
              plVar5[3] = lVar22 * 4;
              plVar5[4] = lVar24;
              if (lVar21 != lVar26) goto LAB_001140dc;
              if (lVar23 * 0x100 != lVar22 * 4) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1140ec);
                (*pcVar4)();
              }
              goto LAB_001140a8;
            }
            plVar25 = (long *)((long)plVar5 + lVar21);
            lVar21 = lVar21 + plVar18[4] * 0x48;
            if (plVar18[4] != 0) break;
LAB_0011406c:
            lVar14 = 0;
            lVar15 = 0;
            lVar16 = 0;
            plVar18 = plVar17;
            plVar20 = plVar19;
          }
        } while( true );
      }
      lVar7 = param_1[2];
      *plVar5 = 0;
      plVar5[1] = (long)plVar8;
      plVar5[2] = 0;
      plVar5[3] = 0;
      plVar5[4] = lVar7;
      if (lVar26 != 0x28) {
LAB_001140dc:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1140e0);
        (*pcVar4)();
      }
LAB_001140a8:
      *param_2 = plVar5;
      uVar6 = 0;
    }
  }
  return uVar6;
}

