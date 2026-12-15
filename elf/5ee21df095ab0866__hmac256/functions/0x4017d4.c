// 功能：功能未能确认；可见对 fopen64、fclose 的调用。
// rea decompile_all
// name: FUN_004017d4
// address: 0x4017d4
// body: available
// range: 0x4017d4-0x4018fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17f378f7a647e926cbb03a011f7b88009aa97edf4bbc2d5aa3dbfaebe67dbb77
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_004017d4(void *param_1,ulong param_2,char *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  void *pvVar3;
  size_t sVar4;
  int *piVar5;
  undefined4 local_8;
  undefined4 uStack_4;
  
  __stream = fopen64(param_3,"rb");
  if (__stream == (FILE *)0x0) {
    return 0xffffffff;
  }
  lVar2 = FUN_00401560(param_4,param_5);
  if (lVar2 == 0) {
    fclose(__stream);
    return 0xffffffff;
  }
  pvVar3 = malloc(0x8000);
  if (pvVar3 != (void *)0x0) {
    while (sVar4 = fread(pvVar3,1,0x8000,__stream), sVar4 != 0) {
      FUN_00401210(lVar2,pvVar3,sVar4);
    }
    free(pvVar3);
    iVar1 = ferror(__stream);
    if (iVar1 == 0) {
      fclose(__stream);
      pvVar3 = (void *)FUN_00401730(lVar2,&local_8);
      if (pvVar3 != (void *)0x0) {
        if (param_2 < CONCAT44(uStack_4,local_8)) {
          FUN_004011e8(lVar2);
          piVar5 = __errno_location();
          *piVar5 = 0x16;
          return 0xffffffff;
        }
        memcpy(param_1,pvVar3,CONCAT44(uStack_4,local_8));
        FUN_004011e8(lVar2);
        return local_8;
      }
      goto LAB_0040184c;
    }
  }
  fclose(__stream);
LAB_0040184c:
  FUN_004011e8(lVar2);
  return 0xffffffff;
}

