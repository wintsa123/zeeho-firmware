// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x530 处的操作。
// rea decompile_all
// name: FUN_00138088
// address: 0x138088
// body: available
// range: 0x138088-0x138203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00138088(long param_1,undefined1 *param_2)

{
  int iVar1;
  long local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x530) == 1) {
    if ((*(uint *)(*(long *)(param_1 + 0x3c0) + 0x84) & 1) != 0) {
      iVar1 = FUN_00147b08(param_1,0);
      if (iVar1 == 0x51 || iVar1 == 0) {
        return 0;
      }
      return iVar1;
    }
    local_8 = 0;
    iVar1 = FUN_001377b4(param_1,0x72,&DAT_0014d9c4,0xf);
    if (iVar1 != 0) goto LAB_0013810c;
    *(undefined4 *)(param_1 + 0x530) = 2;
  }
  iVar1 = FUN_001373dc(param_1,&local_8);
  if (iVar1 != 0x51 && iVar1 != 0) {
LAB_0013810c:
    FUN_001251b0(param_1,1);
    return iVar1;
  }
  if (local_8 != 0) {
    if (*(int *)(param_1 + 0x530) == 2) {
      if ((*(int *)(local_8 + 9) != 0) || (*(ulong *)(param_1 + 0x580) < 0x51)) {
        FUN_001251b0(param_1,1);
        return 7;
      }
      *(undefined8 *)(param_1 + 0x550) = *(undefined8 *)(local_8 + 0x49);
      *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(local_8 + 0x34);
      iVar1 = FUN_00137ee8(param_1);
      if (iVar1 != 0) goto LAB_0013810c;
      *(undefined4 *)(param_1 + 0x530) = 3;
    }
    else if (*(int *)(param_1 + 0x530) == 3) {
      if (*(int *)(local_8 + 9) != 0) {
        FUN_001251b0(param_1,1);
        return 0x43;
      }
      *(undefined2 *)(param_1 + 0x55c) = *(undefined2 *)(local_8 + 0x20);
      *(undefined4 *)(param_1 + 0x530) = 4;
      *param_2 = 1;
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  return 0;
}

