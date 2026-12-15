// 功能：功能未能确认；检查 param_2 与掩码 0x180 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013f8c8
// address: 0x13f8c8
// body: available
// range: 0x13f8c8-0x13fa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013f8c8(long param_1,uint param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_4;
  
  if ((param_2 & 0x180) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x38) != 0;
  }
  lVar3 = FUN_0013f844(*(long *)(param_1 + 0x490) + 0x1e8,uVar1,param_3,0);
  if ((lVar3 == 0) || (iVar2 = FUN_0013bbd8(param_1,*(undefined4 *)(lVar3 + 8),param_2), iVar2 == 0)
     ) {
    return 1;
  }
  if (((param_2 & 0x700) == 0) || ((*(uint *)(lVar3 + 0xc) >> 1 & 1) != 0)) {
    if ((param_2 >> 7 & 1) != 0) {
      *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) | 1;
    }
    if (*(code **)(lVar3 + 0x28) == (code *)0x0) {
      return 1;
    }
    iVar2 = (**(code **)(lVar3 + 0x28))
                      (param_1,param_3,param_2,param_4,param_5,param_6,param_7,&local_4,
                       *(undefined8 *)(lVar3 + 0x30));
    if (0 < iVar2) {
      return 1;
    }
    uVar4 = 0xa2;
  }
  else {
    local_4 = 0x6e;
    uVar4 = 0x8f;
  }
  FUN_0014345c(param_1,local_4,0x22b,0x6e,"ssl/statem/extensions_cust.c",uVar4);
  return 0;
}

