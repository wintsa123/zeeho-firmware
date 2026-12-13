// 功能：功能未能确认；函数体调用了 FUN_0044e804、FUN_0044e82c。
// rea decompile_all
// name: FUN_0044c4bc
// address: 0x44c4bc
// body: available
// range: 0x44c4bc-0x44c5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c4bc(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  char *pcVar5;
  undefined1 auStack_38 [56];
  
  iVar2 = FUN_0044e804(param_1[0x1c] + 0xa8);
  if (iVar2 == 0) {
    pcVar5 = "based on configuration";
    uVar1 = *(undefined8 *)(param_1[0x1c] + 0xb0);
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1[0x1c] + 0xa8);
    *(undefined8 *)(param_2 + 0x20) = uVar1;
  }
  else {
    puVar3 = *(undefined8 **)*param_1;
    while ((puVar3 != (undefined8 *)0x0 && ((undefined8 *)puVar3[6] != (undefined8 *)0x0))) {
      puVar3 = (undefined8 *)puVar3[6];
    }
    if (puVar3 == (undefined8 *)0x0 || param_1 == puVar3) {
      if (*(int *)(param_1[0x1c] + 0xb8) == 1) {
        pcVar5 = "based on random data";
        FUN_0044e82c();
      }
      else {
        pcVar5 = "based on MAC address";
        FUN_00450ae8(param_1 + 9,param_2 + 0x18);
      }
    }
    else {
      lVar4 = (*(undefined8 **)*param_1)[0x82];
      if (lVar4 != param_2) {
        uVar1 = *(undefined8 *)(lVar4 + 0x20);
        *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(lVar4 + 0x18);
        *(undefined8 *)(param_2 + 0x20) = uVar1;
      }
      pcVar5 = "from the first interface";
    }
  }
  FUN_0044e754(param_2 + 0x18,auStack_38,0x32);
  FUN_0041654c(param_1,2,"WPS: UUID %s: %s",pcVar5,auStack_38);
  return;
}

