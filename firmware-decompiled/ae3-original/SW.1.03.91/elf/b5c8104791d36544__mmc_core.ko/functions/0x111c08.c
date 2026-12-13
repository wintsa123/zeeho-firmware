// 功能：功能未能确认；可见对 _mcount、strncmp 的调用。
// rea decompile_all
// name: mmc_fixup_device
// address: 0x111c08
// body: available
// range: 0x111c08-0x111c63 inclusive
// range: 0x111c68-0x111d23 inclusive
// range: 0x111d28-0x111d3b inclusive
// range: 0x111d40-0x111d4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_fixup_device(long param_1,undefined8 *param_2)

{
  int iVar1;
  code *pcVar2;
  ulong uVar3;
  
  _mcount();
  uVar3 = (ulong)*(byte *)(param_1 + 0x361) << 0x20 | (ulong)*(byte *)(param_1 + 0x360) << 0x28 |
          (ulong)*(byte *)(param_1 + 0x362) | (ulong)*(ushort *)(param_1 + 0x35e) << 0x10;
  if (param_2 == (undefined8 *)0x0) {
    pcVar2 = (code *)&LAB_00111bf8;
    param_2 = (undefined8 *)&DAT_001147f8;
  }
  else {
    pcVar2 = (code *)param_2[5];
    if (pcVar2 == (code *)0x0) {
      return;
    }
  }
  do {
    if (((((*(int *)(param_2 + 3) == -1) || (*(int *)(param_2 + 3) == *(int *)(param_1 + 0x348))) &&
         ((*(short *)((long)param_2 + 0x1c) == -1 ||
          (*(short *)(param_1 + 0x35c) == *(short *)((long)param_2 + 0x1c))))) &&
        ((((((char *)*param_2 == (char *)0x0 ||
            (iVar1 = strncmp((char *)*param_2,(char *)(param_1 + 0x34c),8), iVar1 == 0)) &&
           (*(short *)(param_1 + 0x464) == *(short *)((long)param_2 + 0x1e) ||
            *(short *)((long)param_2 + 0x1e) == -1)) &&
          (*(short *)(param_1 + 0x466) == *(short *)(param_2 + 4) || *(short *)(param_2 + 4) == -1))
         && ((*(uint *)((long)param_2 + 0x24) == 0xffffffff ||
             (*(uint *)((long)param_2 + 0x24) == (uint)*(byte *)(param_1 + 0x390))))))) &&
       (((ulong)param_2[1] <= uVar3 && (uVar3 <= (ulong)param_2[2])))) {
      (*pcVar2)(param_1,*(undefined4 *)(param_2 + 6));
    }
    pcVar2 = (code *)param_2[0xc];
    param_2 = param_2 + 7;
  } while (pcVar2 != (code *)0x0);
  return;
}

