// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x988 处的操作。
// rea decompile_all
// name: FUN_00460c74
// address: 0x460c74
// body: available
// range: 0x460c74-0x460e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460c74(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar2 + 0x364) < 0) {
    *(undefined4 *)(lVar2 + 0x364) = *(undefined4 *)(*(long *)(param_1 + 8) + 300);
  }
  if (((((*(byte *)(lVar2 + 0x130) >> 3 & 1) == 0) && (*(long **)(lVar2 + 0x148) != (long *)0x0)) &&
      (**(long **)(lVar2 + 0x148) == 0)) &&
     (((*(byte *)(lVar2 + 0x130) >> 2 & 1) != 0 && (*(long *)(lVar2 + 0x150) != 0)))) {
    FUN_00464e1c(lVar2 + 0x148);
  }
  iVar1 = FUN_00464aa8(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_004161dc(5,"Failed to re-configure WPA PSK after reloading configuration");
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if ((*(int *)(lVar2 + 100) == 0) && (*(int *)(lVar2 + 0x254) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_0046dae4(param_1,lVar2,uVar3);
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x254);
  if ((iVar1 != 0) || (*(int *)(*(long *)(param_1 + 0x10) + 0x61c) != 0)) {
    if (*(long *)(param_1 + 0x988) == 0) {
      FUN_00464310(param_1);
      if (*(long *)(param_1 + 0x988) != 0) {
        FUN_00481064();
      }
      goto LAB_00460d3c;
    }
    if (iVar1 != 0) {
      FUN_00464490(param_1);
      uVar3 = FUN_00483d28(*(undefined8 *)(param_1 + 0x988),&local_8);
      iVar1 = FUN_0046d9a4(param_1,uVar3,local_8);
      if (iVar1 != 0) {
        FUN_004161dc(5,"Failed to configure WPA IE for the kernel driver.");
      }
      goto LAB_00460d3c;
    }
  }
  if (*(long *)(param_1 + 0x988) != 0) {
    FUN_004810bc();
    *(undefined8 *)(param_1 + 0x988) = 0;
    FUN_0046d984(param_1,0);
    FUN_00460478(*(undefined8 *)(param_1 + 0x10),param_1);
    FUN_0046d9a4(param_1,&DAT_005034e4,0);
  }
LAB_00460d3c:
  FUN_0046ff40(param_1);
  FUN_0047ec84(param_1);
  lVar2 = *(long *)(param_1 + 0x10);
  if (((*(byte *)(lVar2 + 0x130) & 1) != 0) &&
     (iVar1 = FUN_0046d9e4(param_1,lVar2 + 0x108,*(undefined8 *)(lVar2 + 0x128)), iVar1 != 0)) {
    FUN_004161dc(5,"Could not set SSID for kernel driver");
  }
  FUN_004161dc(2,"Reconfigured interface %s",*(undefined8 *)(param_1 + 0x10));
  return;
}

