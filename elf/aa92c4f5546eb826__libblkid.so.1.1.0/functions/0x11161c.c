// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: blkid_do_probe
// address: 0x11161c
// body: available
// range: 0x11161c-0x111767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 blkid_do_probe(long param_1)

{
  ulong uVar1;
  char *pcVar2;
  uint uVar3;
  FILE *param0;
  __pid_t param2;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  if ((*(uint *)(param_1 + 0x30) >> 4 & 1) != 0) {
    return 1;
  }
  do {
    plVar5 = *(long **)(param_1 + 0xd8);
    if (plVar5 == (long *)0x0) {
      FUN_0011151c(param_1);
      lVar6 = param_1;
LAB_00111664:
      plVar5 = (long *)(lVar6 + 0x60);
      *(long **)(param_1 + 0xd8) = plVar5;
    }
    else if ((((int)plVar5[1] == 0) ||
             (*(int *)((long)plVar5 + 0x14) + 1 == (int)((long *)*plVar5)[5])) ||
            (*(int *)((long)plVar5 + 0x14) == -1)) {
      uVar1 = *(long *)*plVar5 + 1;
      if (2 < uVar1) {
        FUN_0011159c(param_1);
        return 1;
      }
      lVar6 = param_1 + uVar1 * 0x28;
      goto LAB_00111664;
    }
    uVar3 = DAT_00150b0c;
    *(undefined4 *)(plVar5 + 2) = 0;
    param0 = _stderr;
    if ((uVar3 >> 8 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      pcVar2 = "DISABLED";
      if ((int)plVar5[1] != 0) {
        pcVar2 = "ENABLED";
      }
      FUN_0010ecc8("chain probe %s %s (idx=%d)",*(undefined8 *)(*plVar5 + 8),pcVar2,
                   *(undefined4 *)((long)plVar5 + 0x14));
    }
    if (((int)plVar5[1] != 0) &&
       (uVar4 = (**(code **)(*plVar5 + 0x30))(param_1,plVar5), (int)uVar4 != 1)) {
      return uVar4;
    }
  } while( true );
}

