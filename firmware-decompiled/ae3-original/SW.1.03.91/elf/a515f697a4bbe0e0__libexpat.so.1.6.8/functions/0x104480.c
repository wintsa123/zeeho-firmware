// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_00104480
// address: 0x104480
// body: available
// range: 0x104480-0x1045b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00104480(long param_1,long param_2,char param_3,char param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (param_5 == 0 && param_4 == '\0') {
LAB_001044ac:
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == iVar1) {
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 8;
        lVar3 = (**(code **)(param_6 + 0x18))(0xc0);
        *(long *)(param_1 + 0x20) = lVar3;
        if (lVar3 == 0) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
          return iVar2;
        }
      }
      else {
        lVar3 = (**(code **)(param_6 + 0x20))
                          (*(undefined8 *)(param_1 + 0x20),(long)(iVar1 << 1) * 0x18);
        if (lVar3 == 0) {
          return 0;
        }
        *(int *)(param_1 + 0x1c) = iVar1 << 1;
        *(long *)(param_1 + 0x20) = lVar3;
      }
    }
    lVar4 = (long)*(int *)(param_1 + 0x18) * 0x18;
    lVar3 = *(long *)(param_1 + 0x20) + lVar4;
    *(long *)(*(long *)(param_1 + 0x20) + lVar4) = param_2;
    *(char *)(lVar3 + 8) = param_3;
    *(long *)(lVar3 + 0x10) = param_5;
    if (param_3 == '\0') {
      *(undefined1 *)(param_2 + 0x10) = 1;
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  else {
    lVar3 = 0;
    do {
      if (iVar1 <= (int)lVar3) {
        if (((param_4 != '\0') && (*(long *)(param_1 + 0x10) == 0)) &&
           (*(char *)(param_2 + 0x11) == '\0')) {
          *(long *)(param_1 + 0x10) = param_2;
        }
        goto LAB_001044ac;
      }
      lVar4 = lVar3 * 0x18;
      lVar3 = lVar3 + 1;
    } while (*(long *)(*(long *)(param_1 + 0x20) + lVar4) != param_2);
  }
  return 1;
}

