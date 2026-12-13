// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: blkid_do_fullprobe
// address: 0x1118a4
// body: available
// range: 0x1118a4-0x1119df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint blkid_do_fullprobe(long param_1)

{
  char *pcVar1;
  uint uVar2;
  FILE *param0;
  __pid_t param2;
  uint uVar3;
  code *pcVar4;
  long *plVar5;
  int iVar6;
  
  if ((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) {
    uVar3 = *(uint *)(param_1 + 0x30) & 0x10;
    FUN_0011151c();
    plVar5 = (long *)(param_1 + 0x60);
    iVar6 = 0;
    do {
      uVar2 = DAT_00150b0c;
      *(long **)(param_1 + 0xd8) = plVar5;
      *(undefined4 *)(plVar5 + 2) = 0;
      param0 = _stderr;
      if ((uVar2 >> 8 & 1) != 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
        pcVar1 = "ENABLED";
        if ((int)plVar5[1] == 0) {
          pcVar1 = "DISABLED";
        }
        FUN_0010ecc8("chain fullprobe %s: %s",*(undefined8 *)(*plVar5 + 8),pcVar1);
      }
      if ((int)plVar5[1] != 0) {
        pcVar4 = *(code **)(*plVar5 + 0x30);
        *(undefined4 *)((long)plVar5 + 0x14) = 0xffffffff;
        uVar3 = (*pcVar4)(param_1,plVar5);
        *(undefined4 *)((long)plVar5 + 0x14) = 0xffffffff;
        if ((int)uVar3 < 0) break;
        if (uVar3 == 0) {
          iVar6 = iVar6 + 1;
        }
      }
      plVar5 = plVar5 + 5;
    } while (plVar5 != (long *)(param_1 + 0xd8));
    FUN_0011159c(param_1);
    if (-1 < (int)uVar3) {
      uVar3 = (uint)(iVar6 == 0);
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

