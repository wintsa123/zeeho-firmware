// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// rea decompile_all
// name: FUN_0010d93c
// address: 0x10d93c
// body: available
// range: 0x10d93c-0x10da87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d93c(long *param_1,char *param_2)

{
  int __fd;
  int iVar1;
  void *pvVar2;
  code *pcVar3;
  undefined8 uVar4;
  ssize_t sVar5;
  int *piVar6;
  long lVar7;
  undefined1 auStack_80 [48];
  size_t local_50;
  
  if (param_1 == (long *)0x0) {
    return 0x28;
  }
  __fd = open64(param_2,0);
  if (__fd < 0) {
    return 1;
  }
  fcntl(__fd,2,1);
  iVar1 = FUN_00160640(__fd,auStack_80);
  if ((iVar1 < 0) || (local_50 == 0)) {
LAB_0010da60:
    close(__fd);
    uVar4 = 0x51;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    param_1[1] = local_50;
    param_1[2] = 0;
    pvVar2 = mmap64((void *)0x0,local_50,1,2,__fd,0);
    *param_1 = (long)pvVar2;
    if ((long)pvVar2 - 1U < 0xfffffffffffffffd || pvVar2 == (void *)0xfffffffffffffffe) {
      pcVar3 = FUN_0010d8c4;
    }
    else {
      pvVar2 = malloc(param_1[1]);
      *param_1 = (long)pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0010da60;
      lVar7 = 0;
      do {
        sVar5 = read(__fd,(void *)(*param_1 + lVar7),param_1[1] - lVar7);
        if (sVar5 < 1) {
          if ((sVar5 != -1) || (piVar6 = __errno_location(), *piVar6 != 4)) {
            free((void *)*param_1);
            goto LAB_0010da60;
          }
        }
        else {
          lVar7 = lVar7 + sVar5;
        }
      } while (param_1[1] != lVar7);
      pcVar3 = FUN_0010d904;
    }
    param_1[6] = (long)pcVar3;
    close(__fd);
    param_1[5] = 0;
    param_1[3] = *param_1;
    param_1[4] = (long)param_2;
    uVar4 = 0;
  }
  return uVar4;
}

