// 功能：功能未能确认；可见对 __errno_location、blkid_probe_is_wholedisk 的调用。
// rea decompile_all
// name: FUN_0011d048
// address: 0x11d048
// body: available
// range: 0x11d048-0x11d233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011d048(long param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = (undefined4 *)FUN_0010fa74(param_1,0x400);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0011d070:
    piVar4 = __errno_location();
    if (*piVar4 == 0) {
      return 1;
    }
    return -*piVar4;
  }
  if (*(short *)((long)puVar3 + 6) == 0x3434) {
    iVar1 = FUN_0011cf28(param_1,puVar3);
  }
  else {
    iVar1 = 0;
  }
  puVar5 = (undefined4 *)
           FUN_0010fa74(param_1,(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffe00) - 0x1000,0x400);
  puVar7 = puVar3;
  if (puVar5 == (undefined4 *)0x0) {
    if (iVar1 == 0) goto LAB_0011d070;
LAB_0011d0dc:
    iVar2 = 0;
  }
  else {
    if ((*(short *)((long)puVar5 + 6) != 0x3434) ||
       ((iVar2 = blkid_probe_is_wholedisk(param_1), iVar2 != 0 &&
        (*(long *)(puVar5 + 8) != *(long *)(param_1 + 0x10))))) {
      if (iVar1 == 0) {
        return 1;
      }
      goto LAB_0011d0dc;
    }
    iVar2 = FUN_0011cf28(param_1,puVar5);
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return 1;
      }
      bVar8 = true;
      puVar7 = puVar5;
      goto LAB_0011d144;
    }
    if (iVar2 != 0) {
      if (*(ulong *)(puVar5 + 0xe) < *(ulong *)(puVar3 + 0xe)) {
        puVar7 = puVar5;
      }
      bVar8 = *(ulong *)(puVar5 + 0xe) < *(ulong *)(puVar3 + 0xe);
      goto LAB_0011d144;
    }
  }
  bVar8 = false;
LAB_0011d144:
  param0 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_0011cfa8("nilfs2: primary=%d, backup=%d, swap=%d",iVar1,iVar2,bVar8);
  }
  if (*(char *)(puVar7 + 0x2a) != '\0') {
    FUN_0011eae0(param_1,puVar7 + 0x2a,0x50);
  }
  FUN_0011ef98(param_1,puVar7 + 0x26);
  FUN_0011e89c(param_1,&DAT_001389ec,*puVar7);
  if (bVar8 == false) {
    lVar6 = 0x400;
  }
  else {
    lVar6 = (*(ulong *)(param_1 + 0x10) & 0xfffffffffffffe00) - 0x1000;
  }
  iVar1 = FUN_001103c8(param_1,lVar6 + 6,2,(long)puVar7 + 6);
  return (uint)(iVar1 != 0);
}

