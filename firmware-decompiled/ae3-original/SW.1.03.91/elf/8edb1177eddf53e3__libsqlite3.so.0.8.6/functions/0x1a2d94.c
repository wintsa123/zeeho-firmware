// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_001a2d94
// address: 0x1a2d94
// body: available
// range: 0x1a2d94-0x1a2ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a2d94(long param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 local_4;
  
  iVar1 = FUN_00124064(param_1,param_2,&local_4);
  if (iVar1 == 0) {
    uVar6 = *param_2;
    *param_2 = 0;
    iVar1 = FUN_001a2be8(param_1,uVar6,local_4,param_3 + 1);
  }
  else {
    uVar6 = 0;
  }
  iVar2 = FUN_00192400(param_1,uVar6);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      sqlite3_bind_int64(*(undefined8 *)(param_1 + 0x80),1,param_2[1]);
      sqlite3_step(*(undefined8 *)(param_1 + 0x80));
      iVar1 = sqlite3_reset(*(undefined8 *)(param_1 + 0x80));
      if (iVar1 == 0) {
        sqlite3_bind_int64(*(undefined8 *)(param_1 + 0xb0),1,param_2[1]);
        sqlite3_step(*(undefined8 *)(param_1 + 0xb0));
        iVar1 = sqlite3_reset(*(undefined8 *)(param_1 + 0xb0));
        if (iVar1 == 0) {
          if (param_2[1] != 0) {
            lVar3 = (long)param_2[1] % 0x61;
            puVar5 = (undefined8 *)(param_1 + (lVar3 + 0x18) * 8);
            puVar4 = *(undefined8 **)(param_1 + (long)(int)lVar3 * 8 + 0xc0);
            while (param_2 != puVar4) {
              puVar5 = puVar4 + 4;
              puVar4 = (undefined8 *)puVar4[4];
            }
            *puVar5 = (undefined8 *)puVar4[4];
          }
          param_2[4] = *(undefined8 *)(param_1 + 0x60);
          param_2[1] = (long)param_3;
          *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
          *(undefined8 **)(param_1 + 0x60) = param_2;
        }
      }
    }
    else {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

