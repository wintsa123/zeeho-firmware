// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_001498c0
// address: 0x1498c0
// body: available
// range: 0x1498c0-0x149a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001498c0(undefined8 *param_1,undefined8 *param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *local_20;
  int local_18;
  int iStack_14;
  undefined4 local_10;
  undefined8 local_8;
  
  if ((((param_3 != (char *)0x0) && ((*(uint *)((long)param_2 + 0xc) >> 0xd & 1) == 0)) &&
      (param_2[0xe] == 0)) && (param_2[0xc] == 0)) {
    iVar3 = 0;
    for (; *param_3 == ','; param_3 = *(char **)(param_3 + 0x10)) {
      iVar1 = FUN_001498c0(param_1,param_2,*(undefined8 *)(param_3 + 0x18),param_4,param_5);
      iVar3 = iVar3 + iVar1;
    }
    if (param_5 == 0) {
      if ((*(uint *)(param_3 + 4) & 1) == 0) goto LAB_0014996c;
    }
    else {
      if ((*(uint *)(param_3 + 4) & 1) == 0) {
        return 0;
      }
      if (*(short *)(param_3 + 0x34) != param_4) {
        return 0;
      }
    }
    if (*(short *)(param_3 + 0x34) == param_4) {
LAB_0014996c:
      iVar1 = FUN_0011e0a8(param_3,3,param_4);
      if (iVar1 == 0) {
        return iVar3;
      }
      do {
        uVar2 = FUN_0012a48c(*param_1,param_3,0);
        FUN_00115fcc(uVar2,0xffffffff,uVar2);
        local_8 = *param_2;
        local_10 = 0;
        local_20 = param_1;
        local_18 = param_4;
        iStack_14 = param_4;
        uVar2 = FUN_001495e0(&local_20,uVar2);
        if ((*(uint *)((long)param_2 + 0xc) >> 3 & 1) == 0) {
          uVar2 = FUN_0012e248(*param_1,param_2[6],uVar2);
          param_2[6] = uVar2;
        }
        else {
          uVar2 = FUN_0012e248(*param_1,param_2[8],uVar2);
          param_2[8] = uVar2;
        }
        param_2 = (undefined8 *)param_2[10];
      } while (param_2 != (undefined8 *)0x0);
      return iVar3 + 1;
    }
  }
  return 0;
}

