// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x41 处的操作。
// rea decompile_all
// name: FUN_00161a50
// address: 0x161a50
// body: available
// range: 0x161a50-0x161c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161a50(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5,
                undefined4 param_6,uint param_7,undefined8 param_8,undefined4 *param_9,
                undefined4 *param_10)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if (*(char *)(param_1 + 0x42) != '\0') {
    return 8;
  }
  iVar1 = FUN_0011d8cc(param_1,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  iVar1 = param_3;
  if (param_3 == 0) {
LAB_00161ae8:
    iVar2 = FUN_0014f7d8(param_1,&local_4);
    if (local_4 == 0) {
      if (iVar2 != 0) goto LAB_00161b28;
LAB_00161bb4:
      if ((*(int *)(param_1 + 0x58) == 0) ||
         (param_7 ==
          ((*(ushort *)(param_1 + 0x56) & 1) << 0x10 | *(ushort *)(param_1 + 0x56) & 0xfe00))) {
        iVar2 = FUN_001613c0(param_1,param_2,iVar1,param_4,param_5,param_6,param_8);
      }
      else {
        iVar2 = FUN_00142210(0xefe5);
      }
      if (iVar2 == 0 || iVar2 == 5) {
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = *(undefined4 *)(param_1 + 0x58);
        }
        if (param_10 != (undefined4 *)0x0) {
          *param_10 = *(undefined4 *)(**(long **)(param_1 + 0x30) + 0x60);
        }
      }
      goto LAB_00161b14;
    }
    if (2 < *(int *)**(undefined8 **)(param_1 + 8)) {
      FUN_00112b9c(*(undefined8 **)(param_1 + 8),0,0);
      if (iVar2 != 0) goto LAB_00161b14;
      goto LAB_00161bb4;
    }
    if (iVar2 == 0) goto LAB_00161bb4;
  }
  else {
    iVar2 = FUN_0011d8e8(param_1,param_4,param_5,0,1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x40) = 1;
      goto LAB_00161ae8;
    }
    if (iVar2 == 5) {
      param_4 = 0;
      iVar1 = 0;
      goto LAB_00161ae8;
    }
LAB_00161b14:
    if (local_4 == 0) goto LAB_00161b28;
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
LAB_00161b28:
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_0011d950(param_1,0,1);
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x43) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  FUN_0011d950(param_1,1);
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (iVar2 == 0 && param_3 != iVar1) {
    iVar2 = 5;
  }
  return iVar2;
}

