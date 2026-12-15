// 功能：功能未能确认；函数体调用了 FUN_00426d00、FUN_0041a848。
// rea decompile_all
// name: FUN_0041a8f0
// address: 0x41a8f0
// body: available
// range: 0x41a8f0-0x41aa43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041a8f0(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)(param_2 + 0xac);
  *puVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0xb4) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0xbc) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0xc4) = *(undefined8 *)(param_2 + 0x40);
  FUN_00426d00(param_2 + 0x28,0x20);
  uVar2 = *(int *)(param_2 + 0x1c) - 1;
  iVar3 = FUN_0041a848(param_2 + 0x4c,"Group key expansion",param_1 + 0x170,puVar1,
                       param_2 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5)
                                 + 0x6c,(long)*(int *)(param_2 + 0x18));
  iVar3 = iVar3 >> 0x1f;
  uVar2 = *(int *)(param_2 + 0x1c) - 1;
  FUN_004280bc(2,"GTK",param_2 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5)
                                 + 0x6c,(long)*(int *)(param_2 + 0x18));
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar4 = FUN_0042cd58(*(undefined4 *)(param_1 + 0x90));
    *puVar1 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0xb4) = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_2 + 0xbc) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0xc4) = *(undefined8 *)(param_2 + 0x40);
    FUN_00426d00(param_2 + 0x28,0x20);
    iVar5 = FUN_0041a848(param_2 + 0x4c,"IGTK key expansion",param_1 + 0x170,puVar1,
                         param_2 + (long)(*(int *)(param_2 + 0x118) + -4) * 0x20 + 0xd8,(long)iVar4)
    ;
    if (iVar5 < 0) {
      iVar3 = -1;
    }
    FUN_004280bc(2,&DAT_004742f2,param_2 + (long)(*(int *)(param_2 + 0x118) + -4) * 0x20 + 0xd8,
                 (long)iVar4);
  }
  return iVar3;
}

