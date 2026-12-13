// 功能：功能未能确认；可见对 fputc、fwrite 的调用。
// rea decompile_all
// name: mtop_update
// address: 0x402408
// body: available
// range: 0x402408-0x4029f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mtop_update(void)

{
  uint param2;
  ulong uVar1;
  int iVar2;
  uint local_8;
  int local_4;
  
  local_8 = 0;
  *(undefined8 *)(nodeInfo + 0x20) = 0;
  for (local_4 = 1; local_4 < nodeCnt; local_4 = local_4 + 1) {
    if (*(uint *)(nodeInfo + (long)local_4 * 0x28 + 0x18) <
        *(uint *)(nodeInfo + (long)local_4 * 0x28 + 0x1c)) {
      *(ulong *)(nodeInfo + (long)local_4 * 0x28 + 0x20) =
           (ulong)((*(int *)(nodeInfo + (long)local_4 * 0x28 + 0x18) -
                   *(int *)(nodeInfo + (long)local_4 * 0x28 + 0x1c)) + 0x22);
    }
    else {
      *(ulong *)(nodeInfo + (long)local_4 * 0x28 + 0x20) =
           (ulong)(uint)(*(int *)(nodeInfo + (long)local_4 * 0x28 + 0x18) -
                        *(int *)(nodeInfo + (long)local_4 * 0x28 + 0x1c));
    }
    if (mUnit != 0) {
      uVar1 = 0;
      if ((ulong)*(uint *)(nodeUnit + 0x28) != 0) {
        uVar1 = *(ulong *)(nodeInfo + (long)local_4 * 0x28 + 0x20) /
                (ulong)*(uint *)(nodeUnit + 0x28);
      }
      *(ulong *)(nodeInfo + (long)local_4 * 0x28 + 0x20) = uVar1;
    }
    local_8 = local_8 + (int)*(undefined8 *)(nodeInfo + (long)local_4 * 0x28 + 0x20);
  }
  *(ulong *)(nodeInfo + 0x20) = (ulong)local_8;
  if (max < local_8) {
    max = local_8;
  }
  total = local_8 + total;
  idx = idx + 1;
  param2 = 0;
  if (idx != 0) {
    param2 = (uint)(total / idx);
  }
  fprintf(stdout,"total: %llu, ",total);
  fprintf(stdout,"num: %llu, ",idx);
  fprintf(stdout,"Max: %u, ",max);
  fprintf(stdout,"Average: %u\n",param2);
  for (local_4 = 0; local_4 < nodeCnt; local_4 = local_4 + 1) {
    fprintf(stdout," %7s",*(undefined8 *)(nodeInfo + (long)local_4 * 0x28 + 8));
  }
  fputc(10,stdout);
  for (local_4 = 0; local_4 < nodeCnt; local_4 = local_4 + 1) {
    fprintf(stdout," %7llu",*(ulonglong *)(nodeInfo + (long)local_4 * 0x28 + 0x20));
  }
  fputc(10,stdout);
  if (local_8 == 0) {
    local_8 = 1;
  }
  for (local_4 = 0; local_4 < nodeCnt; local_4 = local_4 + 1) {
    fprintf(stdout," %7.2f",
            (double)(((float)*(ulong *)(nodeInfo + (long)local_4 * 0x28 + 0x20) * 100.0) /
                    (float)local_8));
  }
  fwrite(&DAT_004034f0,1,2,stdout);
  iVar2 = 0;
  if (output_fp != (FILE *)0x0) {
    fwrite(&DAT_00403478,1,1,output_fp);
    iVar2 = fflush(output_fp);
  }
  return iVar2;
}

