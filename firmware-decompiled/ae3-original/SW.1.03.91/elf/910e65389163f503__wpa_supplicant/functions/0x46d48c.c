// 功能：功能未能确认；函数体调用了 FUN_0046c558、FUN_0046d374。
// rea decompile_all
// name: FUN_0046d48c
// address: 0x46d48c
// body: available
// range: 0x46d48c-0x46d663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046d48c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [200];
  
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  lVar2 = FUN_0046c558(param_1,auStack_c8);
  iVar1 = FUN_0046d374(&local_e0,auStack_c8,lVar2 - (long)auStack_c8);
  if (-1 < iVar1) {
    lVar2 = FUN_0046c404(param_1,lVar2);
    iVar1 = FUN_0046d374(&local_d8,auStack_c8,lVar2 - (long)auStack_c8);
    if (-1 < iVar1) {
      lVar2 = FUN_0046c11c(param_1,auStack_c8);
      iVar1 = FUN_0046d374(&local_d0,auStack_c8,lVar2 - (long)auStack_c8);
      if (-1 < iVar1) {
        uVar3 = FUN_0046c3ec(param_1,lVar2);
        uVar3 = FUN_0046c3f4(param_1,uVar3);
        lVar2 = FUN_0046c3fc(param_1,uVar3);
        lVar2 = lVar2 - (long)auStack_c8;
        iVar1 = FUN_0046d374(&local_e0,auStack_c8,lVar2);
        if ((((-1 < iVar1) && (iVar1 = FUN_0046d374(&local_d8,auStack_c8,lVar2), -1 < iVar1)) &&
            (iVar1 = FUN_0046d3e0(&local_e0,*(undefined8 *)(param_1 + 0xa20)), -1 < iVar1)) &&
           (((iVar1 = FUN_0046d3e0(&local_d8,*(undefined8 *)(param_1 + 0xa28)), -1 < iVar1 &&
             (iVar1 = FUN_0046d3e0(&local_e0,*(undefined8 *)(param_1 + 0xb38)), -1 < iVar1)) &&
            (iVar1 = FUN_0046d3e0(&local_d8,*(undefined8 *)(param_1 + 0xb40)), -1 < iVar1)))) {
          if (*(int *)(*(long *)(param_1 + 0x10) + 0x388) != 0) {
            uVar3 = FUN_0044fc44();
            FUN_0046d3e0(&local_d0,uVar3);
            FUN_0041711c(uVar3);
          }
          FUN_0046d3e0(&local_e0,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x630));
          FUN_0046d3e0(&local_d8,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x630));
          FUN_0046d3e0(&local_d0,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x638));
          *param_2 = local_e0;
          *param_3 = local_d8;
          *param_4 = local_d0;
          return 0;
        }
      }
    }
  }
  FUN_0041711c(local_e0);
  FUN_0041711c(local_d8);
  FUN_0041711c(local_d0);
  return 0xffffffff;
}

