// 功能：功能未能确认；函数体调用了 FUN_00145be8、FUN_001455f8。
// rea decompile_all
// name: FUN_0016b478
// address: 0x16b478
// body: available
// range: 0x16b478-0x16b60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b478(undefined8 *param_1,int param_2,char *param_3,char *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = *param_1;
  if (*(int *)(param_1 + 6) == 0) {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_38 = param_1;
    iVar1 = FUN_00145be8(&local_38,param_5);
    if (((iVar1 == 0) && (iVar1 = FUN_00145be8(&local_38,param_6), iVar1 == 0)) &&
       (iVar1 = FUN_00145be8(&local_38,param_7), iVar1 == 0)) {
      if (param_4 != (char *)0x0) {
        if (*param_4 == 'j') {
          uVar3 = *(undefined8 *)(param_4 + 8);
        }
        else {
          uVar3 = 0;
        }
        iVar1 = FUN_001455f8(param_1,param_2,uVar3,0,0);
        if (iVar1 != 0) goto LAB_0016b554;
      }
      lVar2 = FUN_0013a18c(param_1);
      iVar1 = FUN_00115500(param_1,4);
      FUN_0016b1e8(param_1,param_5,iVar1);
      FUN_0016b1e8(param_1,param_6,iVar1 + 1);
      FUN_0016b1e8(param_1,param_7,iVar1 + 2);
      if (lVar2 != 0) {
        FUN_0013a214(lVar2,0x3f,0,(iVar1 + 3) - (int)*param_3,iVar1 + 3,param_3,0xfffffff8);
        FUN_00114b84(lVar2,*param_3);
        FUN_0013a76c(lVar2,0x9f,param_2 == 0x18);
      }
    }
  }
LAB_0016b554:
  FUN_0012d1c4(uVar4,param_5);
  FUN_0012d1c4(uVar4,param_6);
  FUN_0012d1c4(uVar4,param_7);
  return;
}

