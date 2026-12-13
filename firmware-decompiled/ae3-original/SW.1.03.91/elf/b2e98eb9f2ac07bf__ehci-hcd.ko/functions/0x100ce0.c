// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_00100ce0
// address: 0x100ce0
// body: available
// range: 0x100ce0-0x100d33 inclusive
// range: 0x100d38-0x100dcb inclusive
// range: 0x100dd0-0x100dd3 inclusive
// range: 0x100dd8-0x100e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100ce0(long param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  _mcount();
  lVar4 = *param_2;
  uVar5 = *(uint *)(lVar4 + 0x18);
  if ((uVar5 >> 7 & 1) == 0) {
    if (*(char *)((long)param_2 + 0x84) != '\x03') {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x100dd4);
      (*pcVar3)();
    }
    *(int *)(lVar4 + 0x10) = (int)*(undefined8 *)(param_2[3] + -8);
    *(undefined4 *)(lVar4 + 0x14) = 1;
    if ((*(uint *)(lVar4 + 4) >> 0xe & 1) == 0) {
      bVar2 = *(byte *)(param_2 + 0x11);
      uVar6 = (ulong)(*(uint *)(lVar4 + 4) >> 8) & 0xf;
      if ((*(uint *)(param_2[10] + (((ulong)bVar2 & 1) + 8) * 4 + 0xc) >> uVar6 & 1) == 0) {
        *(uint *)(lVar4 + 0x18) = uVar5 & 0x7fffffff;
        uVar5 = 1 << uVar6;
        lVar1 = param_2[10] + ((ulong)bVar2 & 1) * 4;
        *(uint *)(lVar1 + 0x2c) = *(uint *)(lVar1 + 0x2c) & (uVar5 ^ 0xffffffff) | uVar5;
        uVar5 = *(uint *)(lVar4 + 0x18);
      }
    }
    *(uint *)(lVar4 + 0x18) = uVar5 & 0x80000001;
    *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 0xf7;
    return;
  }
  *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(param_2[3] + -0x40);
  if ((*(byte *)(param_2 + 0x11) >> 3 & 1) == 0) {
    *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 0xf7;
    return;
  }
  dev_warn(*(undefined8 *)(param_1 + -0x228),"qh %p should be inactive!\n",param_2);
  *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 0xf7;
  return;
}

