// 功能：功能未能确认；函数体调用了 FUN_0045c8ac、FUN_004280bc。
// rea decompile_all
// name: FUN_0041ab88
// address: 0x41ab88
// body: available
// range: 0x41ab88-0x41ac5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041ab88(long param_1,long param_2)

{
  int iVar1;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined1 auStack_32 [8];
  long local_2a;
  undefined1 auStack_20 [32];
  
  iVar1 = FUN_0045c8ac(param_2 + 0x4c,0x20);
  if (-1 < iVar1) {
    FUN_004280bc(2,&DAT_00474335,param_2 + 0x4c,0x20);
    local_38 = (undefined2)*(undefined4 *)(param_1 + 0x170);
    uStack_36 = (undefined2)*(undefined4 *)(param_1 + 0x172);
    uStack_34 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x172) >> 0x10);
    FUN_00426d28(auStack_32);
    local_2a = param_2;
    iVar1 = FUN_0045c8ac(auStack_20,0x20);
    if (-1 < iVar1) {
      iVar1 = FUN_0045c1fc(auStack_20,0x20,"Init Counter",&local_38,0x16,param_2 + 0x28);
      if (-1 < iVar1) {
        FUN_004280bc(2,"Key Counter",param_2 + 0x28,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

