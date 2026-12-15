// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001097e8
// address: 0x1097e8
// body: available
// range: 0x1097e8-0x109833 inclusive
// range: 0x109838-0x1098e3 inclusive
// range: 0x1098e8-0x1098fb inclusive
// range: 0x109900-0x109907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001097e8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  _mcount();
  uVar2 = *(byte *)(param_2 + 3) & 3;
  if (1 < uVar2 - 2) {
    return;
  }
  bVar3 = *(byte *)(param_2 + 2);
  uVar5 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
  lVar6 = *(long *)(param_2 + 0x28);
  if (lVar6 != 0) {
    if ((long *)(lVar6 + 0x18) == *(long **)(lVar6 + 0x18)) {
      lVar1 = *(long *)(lVar6 + 0x50) + (((ulong)bVar3 ^ 0x80) >> 7) * 4;
      *(uint *)(lVar1 + 0x2c) = *(uint *)(lVar1 + 0x2c) & (1 << (ulong)(bVar3 & 0xf) ^ 0xffffffffU);
      *(byte *)(lVar6 + 0x86) = *(byte *)(lVar6 + 0x86) | 0x20;
      if (uVar2 == 2) {
        if (*(char *)(lVar6 + 0x84) == '\x01') {
          FUN_00105aa8();
        }
      }
      else {
        FUN_00108370(param_1 + 0x228);
      }
    }
    else if (DAT_0010ca48 == '\0') {
      DAT_0010ca48 = 1;
      printk("clear_halt for a busy endpoint\n");
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1098fc);
      (*pcVar4)();
    }
  }
  _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar5);
  return;
}

