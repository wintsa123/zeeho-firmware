// 功能：功能未能确认；函数体调用了 FUN_00469ff4、FUN_00461690。
// rea decompile_all
// name: FUN_004617b8
// address: 0x4617b8
// body: available
// range: 0x4617b8-0x461887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004617b8(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  cVar2 = *(char *)(*(long *)(param_1 + 0x18) + 0x25);
  if (cVar2 == '\0') {
    uVar4 = FUN_00469ff4();
    if (uVar4 != 2) {
      uVar4 = 1;
    }
    return uVar4;
  }
  lVar1 = param_1 + 0x890;
  iVar3 = FUN_00461690(lVar1,cVar2,1);
  if (iVar3 == 0) {
LAB_004617e8:
    uVar4 = 1;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x18);
    if (*(int *)(lVar5 + 0x130) != 0) {
      if (*(char *)(lVar5 + 0x14f) == '\0') {
        iVar3 = FUN_00461690(lVar1,(uint)*(byte *)(lVar5 + 0x25) + *(int *)(lVar5 + 0x130) * 4,0);
        return (uint)(iVar3 == 0);
      }
      iVar3 = FUN_00461690(lVar1,*(byte *)(lVar5 + 0x25) + 4,0);
      if (iVar3 == 0) {
        iVar3 = FUN_00461690(lVar1,*(byte *)(*(long *)(param_1 + 0x18) + 0x25) - 4,0);
        if (iVar3 == 0) goto LAB_004617e8;
        *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x130) = 0xffffffff;
      }
      else {
        *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x130) = 1;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

