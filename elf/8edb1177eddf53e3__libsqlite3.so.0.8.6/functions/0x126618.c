// 功能：功能未能确认；函数体调用了 FUN_00116d8c、FUN_0011fb20。
// rea decompile_all
// name: FUN_00126618
// address: 0x126618
// body: available
// range: 0x126618-0x126873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126618(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  char **ppcVar3;
  undefined8 uVar4;
  undefined8 extraout_x10;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  long extraout_x12;
  long lVar5;
  long extraout_x13;
  uint local_30;
  uint local_2c;
  undefined1 *local_28;
  char *local_20;
  char *local_18;
  long local_10;
  long local_8;
  
  local_28 = (undefined1 *)*param_1;
  local_20 = (char *)*param_2;
  local_18 = (char *)*param_3;
  do {
    while( true ) {
      if (*local_20 == '\0') {
        if (*local_18 == '\0') {
          *local_28 = 0;
          *param_1 = local_28 + 1;
          *param_2 = (long)(local_20 + 1);
          *param_3 = (long)(local_18 + 1);
          return;
        }
        local_30 = 0x7fffffff;
      }
      else if (*local_20 == '\x01') {
        if (local_20[1] < '\0') {
          FUN_00116d8c(local_20 + 1,&local_30);
        }
        else {
          local_30 = (uint)(byte)local_20[1];
        }
      }
      else {
        local_30 = 0;
      }
      if (*local_18 == '\x01') {
        if (local_18[1] < '\0') {
          FUN_00116d8c(local_18 + 1,&local_2c);
        }
        else {
          local_2c = (uint)(byte)local_18[1];
        }
      }
      else {
        local_2c = 0x7fffffff;
        if (*local_18 != '\0') {
          local_2c = 0;
        }
      }
      if (local_30 == local_2c) break;
      if ((int)local_30 < (int)local_2c) {
        iVar2 = 0;
        if (local_30 != 0) {
          iVar2 = FUN_0011fb20(&local_28);
        }
        local_20 = local_20 + iVar2;
        ppcVar3 = &local_20;
      }
      else {
        iVar2 = 0;
        if (local_2c != 0) {
          iVar2 = FUN_0011fb20(&local_28,local_2c);
        }
        local_18 = local_18 + iVar2;
        ppcVar3 = &local_18;
      }
      FUN_00119db4(&local_28,ppcVar3);
    }
    local_10 = 0;
    local_8 = 0;
    iVar2 = 0;
    if (local_30 != 0) {
      iVar2 = FUN_0011fb20(&local_28);
    }
    local_20 = local_20 + iVar2;
    local_18 = local_18 + iVar2;
    FUN_00116e9c(&local_20,&local_10);
    FUN_00116e9c(&local_18,&local_8);
    lVar5 = 0;
    do {
      lVar1 = local_8;
      if (local_10 < local_8) {
        lVar1 = local_10;
      }
      iVar2 = FUN_00116cb4(local_28,lVar1 - lVar5);
      local_28 = local_28 + iVar2;
      if (local_10 == local_8) {
        FUN_0011fae0(&local_20,extraout_x10);
        uVar4 = extraout_x11_00;
LAB_001267a8:
        ppcVar3 = &local_18;
      }
      else {
        uVar4 = extraout_x11;
        if (local_8 <= local_10) goto LAB_001267a8;
        ppcVar3 = &local_20;
        uVar4 = extraout_x10;
      }
      FUN_0011fae0(ppcVar3,uVar4);
      lVar5 = extraout_x13;
    } while ((local_10 != extraout_x12) || (local_8 != extraout_x12));
  } while( true );
}

