// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011fffc
// address: 0x11fffc
// body: available
// range: 0x11fffc-0x1200f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_0011fffc(undefined4 param_1,int param_2,void *param_3,ulong *param_4)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  ulong __n;
  
  if (param_2 == 10) {
    lVar2 = FUN_0011e97c();
    if ((lVar2 != 0) && ((*(byte *)(lVar2 + 4) & 1) == 0)) {
      __n = (ulong)*(int *)(lVar2 + 0x18);
      if ((param_3 == (void *)0x0) || (*param_4 < __n)) {
        if (param_3 != (void *)0x0 || param_4 == (ulong *)0x0) {
          uVar1 = 0x2d;
          if (param_3 != (void *)0x0) {
            uVar1 = 0x42;
          }
          return uVar1;
        }
      }
      else {
        memcpy(param_3,*(void **)(lVar2 + 0x10),__n);
      }
      *param_4 = __n;
      return 0;
    }
  }
  else {
    if (param_2 == 0x39) {
      if (param_4 == (ulong *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (undefined4)*param_4;
      }
      uVar1 = FUN_0011ff34(param_1,uVar3,0);
      return uVar1;
    }
    if (param_2 != 8) {
      return 0x3d;
    }
    if (param_3 != (void *)0x0 || param_4 != (ulong *)0x0) {
      return 0x2d;
    }
    lVar2 = FUN_0011e97c();
    if (lVar2 != 0) {
      uVar1 = 5;
      if ((*(byte *)(lVar2 + 4) & 1) == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 5;
}

