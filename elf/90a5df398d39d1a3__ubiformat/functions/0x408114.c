// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00408114
// address: 0x408114
// body: available
// range: 0x408114-0x40832f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408114(undefined8 param_1,long param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  void *__s;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong __size;
  void *unaff_x20;
  long unaff_x24;
  undefined1 *unaff_x27;
  
  printf("%s: run torture test for PEB %d\n","libmtd",param_4);
  __size = (ulong)*(int *)(param_2 + 0xe4);
  __s = malloc(__size);
  if (__s == (void *)0x0 && __size != 0) {
    lVar5 = FUN_00401370();
    __s = unaff_x20;
    goto LAB_004082b4;
  }
  unaff_x27 = &DAT_0040ba4d;
  unaff_x24 = 0;
  do {
    iVar3 = FUN_0040792c(param_1,param_2,param_3,param_4);
    if ((iVar3 != 0) ||
       (iVar3 = FUN_00407b9c(param_2,param_3,param_4,0,__s,*(undefined4 *)(param_2 + 0xe4)),
       iVar3 != 0)) goto LAB_00408284;
    __size = (ulong)*(uint *)(param_2 + 0xe4);
    lVar4 = 0;
    while (lVar5 = lVar4, (int)lVar4 < (int)__size) {
LAB_004082b4:
      lVar4 = lVar5 + 1;
      if (*(char *)((long)__s + lVar5) != -1) {
        fprintf(stderr,"%s: error!: erased PEB %d, but a non-0xFF byte found\n","libmtd",param_4);
        goto LAB_004082e4;
      }
    }
    bVar2 = unaff_x27[unaff_x24];
    memset(__s,(uint)bVar2,(long)(int)__size);
    iVar3 = FUN_00407d6c(param_1,param_2,param_3,param_4,0,__s,__size & 0xffffffff,0,0,0);
    if (iVar3 != 0) goto LAB_00408284;
    iVar3 = *(int *)(param_2 + 0xe4);
    memset(__s,~(uint)bVar2,(long)iVar3);
    iVar3 = FUN_00407b9c(param_2,param_3,param_4,0,__s,iVar3);
    if (iVar3 != 0) goto LAB_00408284;
    lVar5 = 0;
    while ((int)lVar5 < *(int *)(param_2 + 0xe4)) {
      pbVar1 = (byte *)((long)__s + lVar5);
      lVar5 = lVar5 + 1;
      if ((uint)*pbVar1 != (uint)bVar2) {
        fprintf(stderr,"%s: error!: pattern %x checking failed for PEB %d\n","libmtd",(uint)bVar2,
                param_4);
LAB_004082e4:
        piVar6 = __errno_location();
        iVar3 = -1;
        *piVar6 = 5;
        goto LAB_00408284;
      }
    }
    unaff_x24 = unaff_x24 + 1;
  } while (unaff_x24 != 3);
  printf("%s: PEB %d passed torture test, do not mark it a bad\n","libmtd",param_4);
LAB_00408284:
  free(__s);
  return iVar3;
}

