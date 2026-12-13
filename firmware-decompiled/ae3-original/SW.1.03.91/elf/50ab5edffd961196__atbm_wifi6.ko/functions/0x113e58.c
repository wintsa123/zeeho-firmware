// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00113e58
// address: 0x113e58
// body: available
// range: 0x113e58-0x113ec3 inclusive
// range: 0x113ec8-0x113ef3 inclusive
// range: 0x113ef8-0x113f13 inclusive
// range: 0x113f18-0x113f2f inclusive
// range: 0x113f38-0x113f43 inclusive
// range: 0x113f4c-0x113f63 inclusive
// range: 0x113f6c-0x113f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113e58(long param_1)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  byte *pbVar4;
  
  _mcount();
  pbVar4 = (byte *)(param_1 + 0xda9);
  uVar2 = *(ushort *)(*(long *)(param_1 + 0x160) + 0x6c);
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    if (bVar1 == 0xff) {
      if (DAT_002d099a == '\0') {
        DAT_002d099a = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x113f44);
        (*pcVar3)();
      }
      return 0xffffffea;
    }
    if (uVar2 == bVar1 || uVar2 < bVar1) {
      if (DAT_002d099b == '\0') {
        DAT_002d099b = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x113f30);
        (*pcVar3)();
      }
      return 0xffffffea;
    }
  } while ((byte *)(param_1 + 0xdad) != pbVar4);
  if ((*(int *)(param_1 + 0xc70) != 3) ||
     ((*(uint *)(*(long *)(param_1 + 0x160) + 0x58) >> 0x1c & 1) == 0)) {
    *(undefined1 *)(param_1 + 0xda8) = 0xff;
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0xda8);
  if (bVar1 == 0xff) {
    if (DAT_002d099c == '\0') {
      DAT_002d099c = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x113f64);
      (*pcVar3)();
    }
  }
  else {
    if (uVar2 != bVar1 && bVar1 <= uVar2) {
      return 0;
    }
    if (DAT_002d099d == '\0') {
      DAT_002d099d = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x113f84);
      (*pcVar3)();
    }
  }
  return 0xffffffea;
}

