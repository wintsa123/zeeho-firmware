// 功能：功能未能确认；可见对 zip_source_stat、strdup 的调用。
// rea decompile_all
// name: FUN_0010f8e0
// address: 0x10f8e0
// body: available
// range: 0x10f8e0-0x10fa57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010f8e0(long param_1,long param_2,short param_3,ulong param_4,char *param_5)

{
  int iVar1;
  undefined8 *__ptr;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint local_40 [8];
  ulong local_20;
  
  lVar3 = param_1 + 0x10;
  if (((ushort)(param_3 - 0x101U) < 3) && (param_5 != (char *)0x0 && param_2 != 0)) {
    if ((param_4 & 1) == 0) {
      iVar1 = zip_source_stat(param_2,local_40);
      if (iVar1 != 0) {
        FUN_00106be0(lVar3,param_2);
        return 0;
      }
      if (param_3 == 0x101) {
        uVar5 = 0x14;
      }
      else {
        uVar5 = 0x1c;
        if (param_3 == 0x102) {
          uVar5 = 0x18;
        }
      }
      if (((local_40[0] >> 3 & 1) == 0) || (local_20 < uVar5)) {
        uVar4 = 0x1c;
      }
      else {
        __ptr = malloc(0x38);
        if (__ptr != (undefined8 *)0x0) {
          pcVar2 = strdup(param_5);
          *__ptr = pcVar2;
          if (pcVar2 == (char *)0x0) {
            zip_error_set(lVar3,0xe,0);
            free(__ptr);
            return 0;
          }
          *(short *)(__ptr + 1) = param_3;
          __ptr[4] = 0;
          zip_error_init(__ptr + 5);
          __ptr[2] = local_20 - uVar5;
          lVar3 = FUN_0010d5d8(param_1,param_2,FUN_0010f620,__ptr);
          if (lVar3 == 0) {
            FUN_0010f5c0(__ptr);
            return 0;
          }
          return lVar3;
        }
        uVar4 = 0xe;
      }
    }
    else {
      uVar4 = 0x18;
    }
  }
  else {
    uVar4 = 0x12;
  }
  zip_error_set(lVar3,uVar4,0);
  return 0;
}

