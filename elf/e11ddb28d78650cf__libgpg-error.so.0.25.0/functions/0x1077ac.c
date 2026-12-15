// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_001077ac
// address: 0x1077ac
// body: available
// range: 0x1077ac-0x1078e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001077ac(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 *puVar5;
  code *local_50;
  code *pcStack_48;
  code *local_40;
  code *pcStack_38;
  code *local_30;
  uint local_20;
  uint local_1c;
  long local_18;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  local_18 = 0;
  iVar2 = FUN_00105f28(param_2,&local_20,&local_1c,0);
  uVar1 = local_20;
  if (iVar2 == 0) {
    if ((local_1c >> 1 & 1) == 0) {
      puVar5 = (undefined4 *)FUN_0010549c(0xc);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = param_1;
        puVar5[1] = param_3;
        bVar4 = true;
        puVar5[2] = uVar1 >> 0xb & 1;
        local_50 = FUN_00106c14;
        pcStack_48 = FUN_00106b94;
        local_40 = FUN_00107538;
        pcStack_38 = FUN_00105e90;
        local_30 = FUN_00105dc8;
        local_10[0] = 1;
        local_8 = param_1;
        iVar2 = FUN_001075b0(&local_18,puVar5,local_10,1,&local_50,local_20,local_1c,param_4);
        if (((iVar2 == 0) && (local_18 != 0)) && ((local_20 >> 0xb & 1) != 0)) {
          iVar2 = (**(code **)(*(long *)(local_18 + 0x48) + 0x2098))(puVar5,2,&DAT_00111985,0);
        }
        goto LAB_001078ac;
      }
    }
    else {
      piVar3 = __errno_location();
      puVar5 = (undefined4 *)0x0;
      *piVar3 = 0x16;
    }
    iVar2 = -1;
    bVar4 = false;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    bVar4 = false;
  }
LAB_001078ac:
  if (iVar2 == 0) {
    bVar4 = false;
  }
  if (bVar4) {
    FUN_00105e90(puVar5);
  }
  return local_18;
}

