// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_sta_get_rates
// address: 0x126090
// body: available
// range: 0x126090-0x126113 inclusive
// range: 0x126118-0x126173 inclusive
// range: 0x126178-0x12619b inclusive
// range: 0x1261b0-0x1261b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ieee80211_sta_get_rates(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  short sVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  
  _mcount();
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + (param_3 & 0xffffffff) * 8 + 0xf8);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x12619c);
    (*pcVar4)();
  }
  bVar3 = *(byte *)(param_2 + 0x1b9);
  uVar10 = (ulong)*(int *)(lVar6 + 0x18);
  iVar2 = (uint)*(byte *)(param_2 + 0x1c3) + (uint)bVar3;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    iVar12 = -(uint)bVar3;
    lVar11 = 0;
    uVar5 = 0;
    do {
      if ((int)lVar11 < (int)(uint)bVar3) {
        sVar9 = (*(byte *)(*(long *)(param_2 + 0x20) + lVar11) & 0x7f) * 5;
      }
      else if (*(long *)(param_2 + 0x78) == 0) {
        sVar9 = 0;
      }
      else {
        sVar9 = (*(byte *)(*(long *)(param_2 + 0x78) + (long)iVar12) & 0x7f) * 5;
      }
      if (uVar10 != 0) {
        uVar7 = 0;
        uVar8 = 0;
        do {
          while (*(short *)(*(long *)(lVar6 + 8) + uVar7 * 0xc + 4) == sVar9) {
            uVar7 = uVar8 & 0x3f;
            uVar1 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar1;
            uVar5 = uVar5 | (uint)(1L << uVar7);
            uVar7 = (ulong)(int)uVar1;
            if (uVar10 <= uVar7) goto LAB_00126154;
          }
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          uVar7 = (ulong)(int)uVar1;
        } while (uVar7 < uVar10);
      }
LAB_00126154:
      lVar11 = lVar11 + 1;
      iVar12 = iVar12 + 1;
    } while ((int)lVar11 < iVar2);
  }
  return uVar5;
}

