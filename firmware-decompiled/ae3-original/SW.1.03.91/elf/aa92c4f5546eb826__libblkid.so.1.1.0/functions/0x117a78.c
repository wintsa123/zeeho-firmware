// 功能：功能未能确认；可见对 getpid、blkid_probe_get_partitions 的调用。
// rea decompile_all
// name: FUN_00117a78
// address: 0x117a78
// body: available
// range: 0x117a78-0x117c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00117a78(long param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  pFVar3 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
    FUN_00117120("=> checking if off=%lu size=%lu covered by PT",param_2,param_3);
  }
  uVar10 = *(uint *)(param_1 + 0x30) & 0x10;
  if (((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) && (lVar11 = FUN_0010ee50(param_1), lVar11 != 0))
  {
    lVar6 = blkid_probe_get_partitions();
    if ((lVar6 != 0) && (iVar5 = blkid_partlist_numof_partitions(), pFVar3 = _stderr, iVar5 != 0)) {
      lVar7 = 0;
      do {
        if (iVar5 <= (int)lVar7) {
          lVar7 = 0;
          goto LAB_00117bd0;
        }
        lVar9 = lVar7 * 0x100;
        lVar7 = lVar7 + 1;
        puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x18) + lVar9);
      } while ((ulong)(*(long *)(*(long *)(lVar6 + 0x18) + lVar9) + puVar1[1]) <=
               *(ulong *)(param_1 + 0x10) >> 9);
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        uVar10 = 0;
      }
      else {
        _Var4 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
        FUN_00117120("partition #%d overflows device (off=%ld size=%ld)",*(undefined4 *)(puVar1 + 9)
                     ,*puVar1,puVar1[1]);
      }
    }
  }
  else {
    uVar10 = 0;
    lVar11 = 0;
  }
LAB_00117b08:
  blkid_free_probe(lVar11);
  pFVar3 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
    pcVar2 = "IS";
    if (uVar10 == 0) {
      pcVar2 = "NOT";
    }
    FUN_00117120("<= %s covered by PT",pcVar2);
  }
  return uVar10;
LAB_00117bd0:
  if (iVar5 <= (int)lVar7) goto LAB_00117b08;
  uVar8 = *(ulong *)(*(long *)(lVar6 + 0x18) + lVar7 * 0x100);
  if ((uVar8 <= param_2 >> 9) &&
     (param_2 + param_3 >> 9 <= uVar8 + *(long *)(*(long *)(lVar6 + 0x18) + lVar7 * 0x100 + 8))) {
    uVar10 = 1;
    goto LAB_00117b08;
  }
  lVar7 = lVar7 + 1;
  goto LAB_00117bd0;
}

