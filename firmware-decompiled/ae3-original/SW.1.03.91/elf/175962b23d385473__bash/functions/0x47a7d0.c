// 功能：功能未能确认；可见对 addtimeval 的调用。
// rea decompile_all
// name: timeval_to_cpu
// address: 0x47a7d0
// body: available
// range: 0x47a7d0-0x47a8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long timeval_to_cpu(long *param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long local_10;
  long lStack_8;
  
  addtimeval(&local_10);
  lVar2 = *param_1;
  lVar3 = param_1[1];
  iVar5 = 6;
  bVar1 = false;
  lVar4 = local_10;
  while ((lVar4 < 100000000 && (lVar2 < 100000000))) {
    iVar5 = iVar5 + -1;
    lVar4 = lStack_8 / 100000 + lVar4 * 10;
    lStack_8 = (lStack_8 * 10) % 1000000;
    lVar2 = lVar3 / 100000 + lVar2 * 10;
    lVar3 = (lVar3 * 10) % 1000000;
    bVar1 = true;
    if (iVar5 == 0) {
LAB_0047a81c:
      local_10 = lVar4;
LAB_0047a820:
      iVar5 = 4;
      bVar1 = false;
      lVar3 = local_10;
      do {
        if (lVar3 < 100000000) {
          lVar3 = lVar3 * 10;
          bVar1 = true;
        }
        else {
          lVar2 = lVar2 / 10;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (bVar1) {
        local_10 = lVar3;
      }
      if (lVar2 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = 0;
        if (lVar2 != 0) {
          lVar3 = local_10 / lVar2;
        }
      }
      return lVar3;
    }
  }
  if (!bVar1) goto LAB_0047a820;
  goto LAB_0047a81c;
}

