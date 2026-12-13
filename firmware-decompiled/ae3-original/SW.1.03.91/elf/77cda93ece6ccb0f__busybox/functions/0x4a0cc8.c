// 功能：功能未能确认；根据 (int)plVar13[1] 分派处理分支。
// rea decompile_all
// name: FUN_004a0cc8
// address: 0x4a0cc8
// body: available
// range: 0x4a0cc8-0x4a0dd7 inclusive
// range: 0x4a0e18-0x4a0e5f inclusive
// range: 0x4a0f6c-0x4a1017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a0dd4 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a0fcc to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a0cc8(long param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined1 *puVar14;
  undefined8 local_3c8;
  long alStack_3c0 [31];
  undefined8 *local_2c8;
  ulong local_80;
  char acStack_68 [31];
  char local_49;
  
  FUN_00401d00(alStack_3c0,param_1,0x3c0);
  if ((((local_80 >> 0x3e & 1) == 0) || (local_49 == '\0')) && (local_2c8 == (undefined8 *)0x0)) {
    if (DAT_0052908f != '\b') goto LAB_004a0dd4;
    if ((local_80 >> 0x3e & 1) != 0) {
      local_49 = '\0';
    }
    local_2c8 = &local_3c8;
    local_3c8 = *(undefined8 *)(param_1 + 0x310);
  }
  if ((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) {
    *(undefined1 *)(param_1 + 0x377) = 0;
  }
  lVar5 = param_2[200];
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if ((int)lVar5 != 1) {
    if ((int)lVar5 != 2) goto LAB_004a0dd4;
    uVar8 = 0;
    uVar11 = 0;
    pbVar6 = (byte *)param_2[199];
    do {
      pbVar4 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar2 = uVar11 & 0x3f;
      uVar11 = (ulong)((int)uVar11 + 7);
      uVar8 = uVar8 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar6 = pbVar4;
    } while ((char)bVar1 < '\0');
    lVar5 = FUN_004a0508(pbVar4,pbVar4 + uVar8,alStack_3c0,0);
    goto LAB_004a0d70;
  }
  iVar3 = (int)param_2[0xc6];
  if (0x61 < iVar3) {
LAB_004a0dd4:
                    /* WARNING: Subroutine does not return */
    FUN_00419e68();
  }
  puVar10 = (undefined8 *)alStack_3c0[iVar3];
  if ((local_80 >> 0x3e & 1) == 0) {
    if ((&DAT_00529070)[iVar3] != '\b') {
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
LAB_004a0fb4:
    puVar10 = (undefined8 *)*puVar10;
  }
  else if (acStack_68[iVar3] == '\0') {
    if ((&DAT_00529070)[iVar3] != '\b') goto LAB_004a0dd4;
    goto LAB_004a0fb4;
  }
  lVar5 = (long)puVar10 + param_2[0xc5];
LAB_004a0d70:
  puVar14 = (undefined1 *)(param_1 + 0x358);
  lVar12 = 0;
  *(long *)(param_1 + 0x310) = lVar5;
  plVar13 = param_2;
  do {
    switch((int)plVar13[1]) {
    case 1:
      lVar7 = lVar5 + *plVar13;
      if ((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) {
        *puVar14 = 0;
      }
      break;
    case 2:
      iVar3 = (int)*plVar13;
      if (acStack_68[iVar3] == '\0') {
        uVar8 = *(ulong *)(param_1 + 0x340);
        lVar7 = alStack_3c0[iVar3];
        goto joined_r0x004a0e10;
      }
      if (0x61 < iVar3) goto LAB_004a0dd4;
      plVar9 = (long *)alStack_3c0[iVar3];
      if ((local_80 >> 0x3e & 1) == 0) {
        if ((&DAT_00529070)[iVar3] != '\b') goto LAB_004a0dd4;
        plVar9 = (long *)*plVar9;
      }
      if ((byte)(&DAT_00529070)[lVar12] < 9) {
        *puVar14 = 1;
        *(long **)(param_1 + lVar12 * 8) = plVar9;
        goto LAB_004a0e18;
      }
      goto LAB_004a0dd4;
    case 3:
      uVar8 = 0;
      uVar11 = 0;
      pbVar6 = (byte *)*plVar13;
      do {
        pbVar4 = pbVar6 + 1;
        bVar1 = *pbVar6;
        uVar2 = uVar11 & 0x3f;
        uVar11 = (ulong)((int)uVar11 + 7);
        uVar8 = uVar8 | ((ulong)bVar1 & 0x7f) << uVar2;
        pbVar6 = pbVar4;
      } while ((char)bVar1 < '\0');
      lVar7 = FUN_004a0508(pbVar4,pbVar4 + uVar8,alStack_3c0,lVar5);
      uVar8 = *(ulong *)(param_1 + 0x340);
joined_r0x004a0e10:
      if ((uVar8 >> 0x3e & 1) != 0) {
        *puVar14 = 0;
      }
      break;
    case 4:
      lVar7 = lVar5 + *plVar13;
      if ((byte)(&DAT_00529070)[lVar12] < 9) goto code_r0x004a0ec4;
      goto LAB_004a0dd4;
    case 5:
      uVar8 = 0;
      uVar11 = 0;
      pbVar6 = (byte *)*plVar13;
      do {
        pbVar4 = pbVar6 + 1;
        bVar1 = *pbVar6;
        uVar2 = uVar11 & 0x3f;
        uVar11 = (ulong)((int)uVar11 + 7);
        uVar8 = uVar8 | ((ulong)bVar1 & 0x7f) << uVar2;
        pbVar6 = pbVar4;
      } while ((char)bVar1 < '\0');
      lVar7 = FUN_004a0508(pbVar4,pbVar4 + uVar8,alStack_3c0,lVar5);
      if (8 < (byte)(&DAT_00529070)[lVar12]) {
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      }
code_r0x004a0ec4:
      *puVar14 = 1;
      break;
    default:
      goto LAB_004a0e18;
    }
    *(long *)(param_1 + lVar12 * 8) = lVar7;
LAB_004a0e18:
    lVar12 = lVar12 + 1;
    plVar13 = plVar13 + 2;
    puVar14 = puVar14 + 1;
    if (lVar12 == 0x62) {
      if (*(char *)((long)param_2 + 0x673) == '\0') {
        *(ulong *)(param_1 + 0x340) = *(ulong *)(param_1 + 0x340) & 0x7fffffffffffffff;
        return;
      }
      *(ulong *)(param_1 + 0x340) = *(ulong *)(param_1 + 0x340) | 0x8000000000000000;
      return;
    }
  } while( true );
}

