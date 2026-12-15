// 功能：功能未能确认；可见对 mnt_new_fs、mnt_free_fs 的调用。
// rea decompile_all
// name: mnt_copy_fs
// address: 0x10e6e4
// body: available
// range: 0x10e6e4-0x10e897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mnt_copy_fs(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_2 != 0) {
    if (param_1 == 0) {
      lVar2 = mnt_new_fs();
      if (lVar2 == 0) {
        return 0;
      }
    }
    else {
      lVar2 = param_1;
    }
    *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined4 *)(lVar2 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
    iVar1 = FUN_0010e450(lVar2,param_2,0x30);
    if (((((iVar1 == 0) && (iVar1 = FUN_0010e450(lVar2,param_2,0x38), iVar1 == 0)) &&
         (iVar1 = FUN_0010e450(lVar2,param_2,0x40), iVar1 == 0)) &&
        (((iVar1 = FUN_0010e450(lVar2,param_2,0x48), iVar1 == 0 &&
          (iVar1 = FUN_0010e450(lVar2,param_2,0x98), iVar1 == 0)) &&
         ((iVar1 = FUN_0010e450(lVar2,param_2,0x50), iVar1 == 0 &&
          ((iVar1 = FUN_0010e450(lVar2,param_2,0x58), iVar1 == 0 &&
           (iVar1 = FUN_0010e450(lVar2,param_2,0x60), iVar1 == 0)))))))) &&
       ((iVar1 = FUN_0010e450(lVar2,param_2,0x68), iVar1 == 0 &&
        ((((iVar1 = FUN_0010e450(lVar2,param_2,0x78), iVar1 == 0 &&
           (iVar1 = FUN_0010e450(lVar2,param_2,0x80), iVar1 == 0)) &&
          (iVar1 = FUN_0010e450(lVar2,param_2,0x88), iVar1 == 0)) &&
         (iVar1 = FUN_0010e450(lVar2,param_2,0x28), iVar1 == 0)))))) {
      *(undefined4 *)(lVar2 + 0x90) = *(undefined4 *)(param_2 + 0x90);
      *(undefined4 *)(lVar2 + 0x94) = *(undefined4 *)(param_2 + 0x94);
      *(undefined4 *)(lVar2 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
      *(undefined8 *)(lVar2 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
      *(undefined8 *)(lVar2 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
      *(undefined4 *)(lVar2 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
      return lVar2;
    }
    if (param_1 == 0) {
      mnt_free_fs(lVar2);
    }
  }
  return 0;
}

