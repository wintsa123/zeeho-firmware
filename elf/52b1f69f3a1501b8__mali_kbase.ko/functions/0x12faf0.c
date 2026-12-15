// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_debug_job_fault_reg_snapshot_init
// address: 0x12faf0
// body: available
// range: 0x12faf0-0x12fc1b inclusive
// range: 0x12fc20-0x12fcab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_debug_job_fault_reg_snapshot_init(long param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x1fd40);
  if (lVar7 == 0) {
    return 0;
  }
  uVar8 = 0;
  bVar1 = *(byte *)(*(long *)(param_1 + 8) + 0x2783);
  bVar2 = *(byte *)(*(long *)(param_1 + 8) + 0x2782);
  lVar6 = 0;
  while( true ) {
    *(undefined4 *)(lVar7 + lVar6 * 2) = uVar8;
    if (lVar6 + 4 == 0x1c) break;
    uVar8 = *(undefined4 *)((long)&DAT_00141b94 + lVar6);
    lVar7 = *(long *)(param_1 + 0x1fd40);
    lVar6 = lVar6 + 4;
  }
  iVar4 = 0x12;
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + 0x38) = 0x1008;
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + 0x40) = 0x100c;
  if (bVar1 != 0) {
    uVar11 = 0;
    iVar4 = 0x12;
    do {
      iVar12 = iVar4 + 0x1a;
      iVar9 = 0;
      piVar10 = &DAT_00141bb4;
      while( true ) {
        *(uint *)(*(long *)(param_1 + 0x1fd40) + (long)iVar4 * 4) = uVar11 * 0x80 + 0x1800 + iVar9;
        iVar4 = iVar4 + 2;
        if (iVar4 == iVar12) break;
        iVar9 = *piVar10;
        piVar10 = piVar10 + 1;
      }
      uVar11 = uVar11 + 1;
    } while (bVar1 != uVar11);
    iVar4 = (uint)bVar1 * 0x1a + 0x12;
  }
  iVar12 = iVar4 + 4;
  uVar11 = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + (long)iVar4 * 4) = 0x2008;
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + (long)iVar4 * 4 + 8) = 0x200c;
  iVar4 = iVar12;
  if (bVar2 != 0) {
    do {
      iVar5 = 0;
      lVar7 = 0;
      iVar9 = iVar4;
      while( true ) {
        *(uint *)(*(long *)(param_1 + 0x1fd40) + (long)iVar9 * 4) = uVar11 * 0x40 + 0x2400 + iVar5;
        iVar9 = iVar9 + 2;
        if (lVar7 + 4 == 0x20) break;
        iVar5 = *(int *)((long)&DAT_00141bec + lVar7);
        lVar7 = lVar7 + 4;
      }
      uVar11 = uVar11 + 1;
      iVar4 = iVar4 + 0x10;
    } while (bVar2 != uVar11);
    iVar12 = iVar12 + (uint)bVar2 * 0x10;
  }
  param_2 = param_2 * 2;
  iVar4 = param_2 + 3;
  if (-1 < param_2) {
    iVar4 = param_2;
  }
  if (iVar4 >> 2 <= iVar12) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x12fcac);
    (*pcVar3)();
  }
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + (long)iVar12 * 4) = 0xffffffff;
  *(undefined4 *)(*(long *)(param_1 + 0x1fd40) + (long)iVar12 * 4 + 4) = 0xffffffff;
  return 1;
}

