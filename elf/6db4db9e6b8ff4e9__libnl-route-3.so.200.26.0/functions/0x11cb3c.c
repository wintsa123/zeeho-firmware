// 功能：功能未能确认；可见对 nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_0011cb3c
// address: 0x11cb3c
// body: available
// range: 0x11cb3c-0x11cca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011cb3c(long param_1,long param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_3 & 2;
  if ((param_3 >> 1 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (uint)(*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) << 1;
      }
    }
    else {
      uVar6 = 2;
    }
  }
  uVar3 = param_3 & 4;
  if ((param_3 >> 2 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar3 = (uint)(*(char *)(param_1 + 0x44) != *(char *)(param_2 + 0x44)) << 2;
      }
    }
    else {
      uVar3 = 4;
    }
  }
  uVar4 = param_3 & 8;
  if ((param_3 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar4 = (uint)(*(char *)(param_1 + 0x45) != *(char *)(param_2 + 0x45)) << 3;
      }
    }
    else {
      uVar4 = 8;
    }
  }
  uVar5 = param_3 & 0x10;
  if ((param_3 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (uint)(*(char *)(param_1 + 0x46) != *(char *)(param_2 + 0x46)) << 4;
      }
    }
    else {
      uVar5 = 0x10;
    }
  }
  if ((param_3 & 1) != 0) {
    if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) != 0) {
      uVar2 = 1;
      goto LAB_0011cc68;
    }
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0) {
      iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x38));
      uVar2 = (uint)(iVar1 != 0);
      goto LAB_0011cc68;
    }
  }
  uVar2 = 0;
LAB_0011cc68:
  return uVar4 | uVar5 | uVar6 | uVar3 | uVar2;
}

