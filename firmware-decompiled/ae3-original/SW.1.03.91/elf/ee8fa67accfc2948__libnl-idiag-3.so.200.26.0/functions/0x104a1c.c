// 功能：功能未能确认；可见对 nl_addr_clone、nl_object_clone 的调用。
// rea decompile_all
// name: FUN_00104a1c
// address: 0x104a1c
// body: available
// range: 0x104a1c-0x104b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104a1c(long param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  uVar4 = *(ulong *)(param_1 + 0x30) & 0xffffffffffe3fe7f;
  pcVar1 = *(char **)(param_2 + 0x70);
  *(ulong *)(param_1 + 0x30) = uVar4;
  if (pcVar1 == (char *)0x0) {
LAB_00104a84:
    if (*(long *)(param_2 + 0x40) != 0) {
      lVar3 = nl_addr_clone();
      *(long *)(param_1 + 0x40) = lVar3;
      if (lVar3 == 0) goto LAB_00104a68;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x80;
    }
    if (*(long *)(param_2 + 0x48) != 0) {
      lVar3 = nl_addr_clone();
      *(long *)(param_1 + 0x48) = lVar3;
      if (lVar3 == 0) goto LAB_00104a68;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x100;
    }
    if (*(long *)(param_2 + 0x78) != 0) {
      lVar3 = nl_object_clone();
      *(long *)(param_1 + 0x78) = lVar3;
      if (lVar3 == 0) goto LAB_00104a68;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x80000;
    }
    if (*(long *)(param_2 + 0x80) != 0) {
      lVar3 = nl_object_clone();
      *(long *)(param_1 + 0x80) = lVar3;
      if (lVar3 == 0) goto LAB_00104a68;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x100000;
    }
    uVar2 = 0;
  }
  else {
    pcVar1 = strdup(pcVar1);
    *(char **)(param_1 + 0x70) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      *(ulong *)(param_1 + 0x30) = uVar4 | 0x40000;
      goto LAB_00104a84;
    }
LAB_00104a68:
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}

