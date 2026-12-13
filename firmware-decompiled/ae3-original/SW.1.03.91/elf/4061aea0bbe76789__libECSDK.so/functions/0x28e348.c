// 功能：功能未能确认；可见对 DomainNameHashValue 的调用。
// rea decompile_all
// name: RDataHashValue
// address: 0x28e348
// body: available
// range: 0x28e348-0x28e53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28e394 to 0x1e5a50 DomainNameHashValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28e4a0 to 0x1e5a50 DomainNameHashValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28e4d8 to 0x1e5a50 DomainNameHashValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong RDataHashValue(long param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined1 *puVar14;
  uint uVar15;
  long lVar16;
  
  uVar7 = *(ushort *)(param_1 + 2);
  uVar8 = *(ushort *)(param_1 + 0xc);
  lVar16 = *(long *)(param_1 + 0x28);
  if (uVar7 == 0x12) {
LAB_0028e4cc:
    uVar13 = DomainNameHashValue(lVar16 + 6);
    return uVar13;
  }
  if (uVar7 < 0x13) {
    if (uVar7 == 6) {
      iVar9 = *(int *)(lVar16 + 0x20c);
      iVar2 = *(int *)(lVar16 + 0x210);
      iVar10 = *(int *)(lVar16 + 0x204);
      iVar4 = *(int *)(lVar16 + 0x208);
      iVar5 = *(int *)(lVar16 + 0x214);
      iVar11 = DomainNameHashValue();
      iVar12 = DomainNameHashValue(lVar16 + 0x104);
      return (ulong)(uint)(iVar11 + iVar12 + iVar2 + iVar5 + iVar4 + iVar9 + iVar10);
    }
    if (uVar7 < 7) {
      if ((uVar7 == 2) || (uVar7 == 5)) {
LAB_0028e494:
        uVar13 = DomainNameHashValue(lVar16 + 4);
        return uVar13;
      }
    }
    else {
      if (uVar7 == 0xf) goto LAB_0028e4cc;
      if (uVar7 == 0x11) {
        iVar9 = DomainNameHashValue(lVar16 + 4);
        iVar10 = DomainNameHashValue(lVar16 + 0x104);
        return (ulong)(uint)(iVar9 + iVar10);
      }
      if (uVar7 == 0xc) goto LAB_0028e494;
    }
    goto LAB_0028e4ac;
  }
  if (uVar7 == 0x24) goto LAB_0028e4cc;
  if (uVar7 < 0x25) {
    if (uVar7 == 0x1a) {
      iVar9 = DomainNameHashValue(lVar16 + 6);
      iVar10 = DomainNameHashValue(lVar16 + 0x106);
      return (ulong)(uint)(iVar9 + iVar10);
    }
    if (uVar7 == 0x21) {
      uVar13 = DomainNameHashValue(lVar16 + 10);
      return uVar13;
    }
    if (uVar7 == 0x15) goto LAB_0028e4cc;
LAB_0028e4ac:
    uVar15 = (uint)uVar8;
    uVar3 = (uint)uVar8;
    if (uVar8 < 2) {
      iVar10 = 0;
      uVar13 = 0;
      goto LAB_0028e3e0;
    }
  }
  else {
    if (uVar7 == 0x29) {
      return 0;
    }
    uVar3 = 0x20;
    if (uVar7 != 0x2f) {
      if (uVar7 == 0x27) goto LAB_0028e494;
      goto LAB_0028e4ac;
    }
  }
  uVar15 = uVar3;
  puVar14 = (undefined1 *)(lVar16 + 4);
  uVar13 = 0;
  iVar9 = 0;
  do {
    uVar6 = *puVar14;
    iVar10 = iVar9 + 2;
    puVar1 = puVar14 + 1;
    iVar2 = iVar9 + 3;
    puVar14 = puVar14 + 2;
    uVar3 = (uint)CONCAT11(uVar6,*puVar1) + (int)uVar13;
    uVar13 = (ulong)(uVar3 >> 0x1d | uVar3 * 8);
    iVar9 = iVar10;
  } while (iVar2 < (int)uVar15);
LAB_0028e3e0:
  if (iVar10 < (int)uVar15) {
    return (ulong)((int)uVar13 + (uint)*(byte *)(lVar16 + 4 + (long)iVar10) * 0x100);
  }
  return uVar13;
}

