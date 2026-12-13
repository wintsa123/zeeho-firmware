// 功能：功能未能确认；可见对 memcpy、select 的调用。
// rea decompile_all
// name: FUN_00405830
// address: 0x405830
// body: available
// range: 0x405830-0x405ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x405aa8 to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405830(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  ulong uVar7;
  __fd_mask *p_Var8;
  __fd_mask *p_Var9;
  ulong uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  undefined1 uStack0000000000000000;
  __fd_mask local_180 [16];
  ulong local_100 [16];
  ulong local_80 [16];
  
  memcpy(local_180,&DAT_0042a748,0x80);
  memcpy(local_100,&DAT_0042a7c8,0x80);
  memcpy(local_80,&DAT_0042a848,0x80);
  iVar3 = select(DAT_0042a8c8,(fd_set *)local_180,(fd_set *)local_100,(fd_set *)local_80,
                 (timeval *)0x0);
  piVar5 = __errno_location();
  if (iVar3 < 0) {
    if (*piVar5 != 9) {
      return;
    }
    p_Var9 = (__fd_mask *)local_100;
    do {
      p_Var8 = p_Var9 + 1;
      *p_Var9 = 0;
      p_Var9 = p_Var8;
    } while ((ulong *)p_Var8 != local_80);
    p_Var9 = (__fd_mask *)local_80;
    do {
      p_Var8 = p_Var9 + 1;
      *p_Var9 = 0;
      p_Var9 = p_Var8;
    } while ((__fd_mask *)&uStack0000000000000000 != p_Var8);
    p_Var9 = local_180;
    do {
      p_Var8 = p_Var9 + 1;
      *p_Var9 = 0;
      p_Var9 = p_Var8;
    } while (local_100 != (ulong *)p_Var8);
  }
  else if (iVar3 != 0) goto LAB_004058b8;
  if (DAT_0042a8c8 < 1) {
    return;
  }
  iVar3 = 0;
  uVar14 = 0;
  lVar15 = 0;
  do {
    if ((*(long *)((long)DAT_0042a8d0 + lVar15) != 0) && (iVar4 = fcntl(uVar14,3,0), iVar4 < 0)) {
      iVar3 = iVar3 + 1;
      local_180[(int)uVar14 >> 6] = 1L << (uVar14 & 0x3f) | local_180[(int)uVar14 >> 6];
    }
    uVar14 = uVar14 + 1;
    lVar15 = lVar15 + 8;
  } while ((int)uVar14 < DAT_0042a8c8);
LAB_004058b8:
  iVar4 = DAT_0042a8c8;
  if (0 < DAT_0042a8c8 && 0 < iVar3) {
    uVar14 = 0;
    puVar13 = DAT_0042a8d0;
    do {
      while( true ) {
        iVar1 = (int)uVar14 >> 6;
        uVar10 = 1L << (uVar14 & 0x3f);
        bVar2 = (uVar10 & local_180[iVar1]) != 0;
        if (bVar2) {
          iVar3 = iVar3 + -1;
        }
        uVar12 = (ushort)bVar2;
        uVar7 = uVar10 & local_80[iVar1];
        if ((uVar10 & local_100[iVar1]) == 0) break;
        uVar12 = bVar2 | 2;
        iVar3 = iVar3 + -1;
        uVar11 = uVar12;
        if (uVar7 != 0) {
LAB_004058ec:
          uVar12 = uVar11 | 4;
          iVar3 = iVar3 + -1;
        }
LAB_004058f4:
        puVar6 = (undefined8 *)*puVar13;
        if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00405790("fdevent_process","missing fde for fd %d\n");
        }
        *(ushort *)((long)puVar6 + 0x1a) = uVar12 | *(ushort *)((long)puVar6 + 0x1a);
        if ((*(ushort *)(puVar6 + 3) >> 9 & 1) == 0) {
          *puVar6 = &PTR_LOOP_0042a420;
          puVar6[1] = PTR_LOOP_0042a428;
          *(ushort *)(puVar6 + 3) = *(ushort *)(puVar6 + 3) | 0x200;
          *(undefined8 **)PTR_LOOP_0042a428 = puVar6;
          PTR_LOOP_0042a428 = (undefined *)puVar6;
        }
        uVar14 = uVar14 + 1;
        puVar13 = puVar13 + 1;
        if (iVar3 < 1 || iVar4 <= (int)uVar14) {
          return;
        }
      }
      uVar11 = (ushort)bVar2;
      if (uVar7 != 0) goto LAB_004058ec;
      if (bVar2 != 0) goto LAB_004058f4;
      uVar14 = uVar14 + 1;
      puVar13 = puVar13 + 1;
    } while (0 < iVar3 && (int)uVar14 < iVar4);
  }
  return;
}

