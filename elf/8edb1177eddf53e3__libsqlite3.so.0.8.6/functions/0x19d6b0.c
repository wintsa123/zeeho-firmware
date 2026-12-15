// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_column_int 的调用。
// rea decompile_all
// name: FUN_0019d6b0
// address: 0x19d6b0
// body: available
// range: 0x19d6b0-0x19d8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0019d6b0(long param_1,undefined8 param_2,int *param_3,void *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_28;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_1c = 0;
  local_28 = param_2;
  local_18 = param_2;
  uVar2 = FUN_00188918(param_1,7,&local_8);
  if (uVar2 == 0) {
    iVar3 = sqlite3_step(local_8);
    bVar1 = false;
    if (iVar3 == 100) {
      uVar4 = 0;
      if (*(long *)(param_1 + 0x58) != 0) {
        uVar4 = sqlite3_column_int(local_8,*(int *)(param_1 + 0x30) + 1);
      }
      lVar8 = 0;
      uVar6 = sqlite3_column_int64(local_8,0);
      uVar2 = FUN_0019d62c(param_1,1,uVar4,uVar6);
      while( true ) {
        iVar3 = (int)lVar8 + 1;
        if (uVar2 != 0) break;
        if (*(int *)(param_1 + 0x30) < iVar3) {
          bVar1 = true;
          goto LAB_0019d76c;
        }
        if (*(char *)(*(long *)(param_1 + 0x40) + lVar8) == '\0') {
          uVar6 = sqlite3_column_text(local_8,iVar3);
          uVar2 = FUN_00134528(param_1,uVar4,uVar6,0xffffffff,(void *)((long)param_4 + lVar8 * 4));
          iVar3 = sqlite3_column_bytes(local_8,iVar3);
          lVar7 = (long)*(int *)(param_1 + 0x30) * 4;
          *(int *)((long)param_4 + lVar7) = *(int *)((long)param_4 + lVar7) + iVar3;
        }
        lVar8 = lVar8 + 1;
      }
      sqlite3_reset(local_8);
      local_1c = uVar2;
    }
    else {
LAB_0019d76c:
      local_1c = sqlite3_reset(local_8);
      if ((bVar1) && (local_1c == 0)) {
        local_10 = local_28;
        iVar3 = 0;
        if (*(long *)(param_1 + 0x50) == 0) {
          uVar2 = FUN_00188918(param_1,1,&local_8,&local_10);
          if (uVar2 == 0) {
            iVar5 = sqlite3_step(local_8);
            iVar3 = 0;
            if (iVar5 == 100) {
              iVar3 = sqlite3_column_int(local_8,0);
            }
            uVar2 = sqlite3_reset(local_8);
          }
        }
        else {
          uVar2 = 0;
        }
        local_1c = uVar2;
        if (uVar2 == 0) {
          if (iVar3 == 0) {
            *param_3 = *param_3 + -1;
            if (*(long *)(param_1 + 0x50) == 0) {
              FUN_00190c8c(&local_1c,param_1,0,&local_28);
            }
            if (*(char *)(param_1 + 0x1c6) != '\0') {
              FUN_00190c8c(&local_1c,param_1,0x13,&local_28);
            }
          }
          else {
            local_1c = FUN_00190cd8(param_1,1);
            *param_3 = 0;
            uVar2 = *(int *)(param_1 + 0x30) + 1;
            memset(param_4,0,-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
          }
        }
      }
    }
  }
  else {
    sqlite3_reset(local_8);
    local_1c = uVar2;
  }
  return local_1c;
}

