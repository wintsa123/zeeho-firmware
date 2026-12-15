// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001055a0
// address: 0x1055a0
// body: available
// range: 0x1055a0-0x105673 inclusive
// range: 0x105678-0x10567b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001055a0(long param_1,undefined8 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  _mcount();
  uVar3 = param_2[1];
  if ((*(byte *)(param_2 + 0x11) >> 1 & 1) == 0) {
    if (*(char *)((long)param_2 + 0x84) != '\x03') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10567c);
      (*pcVar2)();
    }
    FUN_00100ce0(param_1,param_2);
    puVar4 = *(undefined8 **)(param_1 + 0xe8);
    param_2[2] = puVar4[2];
    *(undefined4 *)*param_2 = *(undefined4 *)*puVar4;
    DataSynchronizationBarrier(3,2,0);
    puVar4[2] = param_2;
    *(uint *)*puVar4 = (uint)uVar3 & 0xffffffe0 | 2;
    *(undefined1 *)((long)param_2 + 0x84) = 1;
    *(undefined1 *)((long)param_2 + 0x85) = 0;
    *(undefined1 *)((long)param_2 + 0x86) = 0;
    iVar1 = *(int *)(param_1 + 0x11c);
    *(int *)(param_1 + 0x11c) = iVar1 + 1;
    if (iVar1 == 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
      if (*(int *)(param_1 + 0xd8) == 2) {
        FUN_001054b0(param_1);
      }
      FUN_00105090(param_1);
    }
  }
  return;
}

