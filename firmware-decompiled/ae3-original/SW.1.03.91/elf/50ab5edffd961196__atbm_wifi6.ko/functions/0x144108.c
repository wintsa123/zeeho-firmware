// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: bw_select_40m_simple
// address: 0x144108
// body: available
// range: 0x144108-0x1441c3 inclusive
// range: 0x1441c8-0x1441f3 inclusive
// range: 0x1441f8-0x144207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool bw_select_40m_simple(long param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  byte bVar7;
  byte bVar8;
  
  _mcount();
  bVar1 = *(byte *)(param_1 + 0x358);
  if ((*(uint *)(param_1 + 0x3bc) >> 0xc & 1) == 0) {
    uVar6 = 0x4b0;
    bVar7 = 0x2a;
    bVar8 = 0x1e;
    bVar5 = 0x12;
    bVar4 = 0x4b;
    bVar2 = *(byte *)(param_1 + (ulong)(byte)RateIndexMapFromPhyToDescr[(int)(char)bVar1] + 0x1ec);
  }
  else {
    uVar6 = 0x690;
    bVar7 = 0x2b;
    bVar8 = 0x1f;
    bVar5 = 0x13;
    bVar4 = 0x55;
    bVar2 = *(byte *)(param_1 + (ulong)(byte)RateIndexMapFromPhyToDescr[(int)(char)bVar1] + 0x1ec);
  }
  bVar3 = false;
  if ((-0x4c < *(char *)(param_1 + 0x374)) && ((0xe < bVar1 && bVar1 != 0x26) && bVar1 != 0x1a)) {
    if ((bVar5 < bVar1) && ((bVar7 < bVar1 || bVar1 < 0x26 && (bVar8 < bVar1 || bVar1 < 0x1a)))) {
      bVar3 = uVar6 <= *(ushort *)(param_1 + 0x392) || bVar4 <= bVar2;
    }
    else {
      bVar3 = true;
      if (*(ushort *)(param_1 + 0x392) < uVar6) {
        bVar3 = (byte)(bVar4 + 0x1e) <= bVar2;
      }
    }
  }
  return bVar3;
}

