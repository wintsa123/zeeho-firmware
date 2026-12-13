// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_001200d4
// address: 0x1200d4
// body: available
// range: 0x1200d4-0x120213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001200d4(undefined8 param_1,char *param_2,long *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  char *pcVar3;
  int *piVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  char *local_410;
  undefined8 local_408;
  undefined1 auStack_400 [1024];
  
  sVar2 = strlen(param_2);
  __s = strchr(param_2,0x5b);
  local_410 = (char *)0x0;
  local_408 = 0;
  if (((__s != (char *)0x0) && (pcVar3 = strchr(__s,0x5d), pcVar3 != (char *)0x0)) &&
     (pcVar3 + (1 - (long)param_2) == (char *)(long)(int)sVar2)) {
    piVar4 = __errno_location();
    *piVar4 = 0;
    uVar5 = strtol(__s + 1,&local_410,10);
    if ((*piVar4 == 0) && (local_410 == pcVar3)) {
      pvVar6 = memcpy(auStack_400,param_2,(long)__s - (long)param_2);
      *(undefined1 *)((long)pvVar6 + ((long)__s - (long)param_2)) = 0;
      iVar1 = fjson_object_object_get_ex(param_1,pvVar6,&local_408);
      if ((iVar1 != 0) && (iVar1 = fjson_object_is_type(local_408,5), iVar1 != 0)) {
        iVar1 = fjson_object_array_length(local_408);
        if ((int)uVar5 < iVar1) {
          lVar7 = fjson_object_array_get_idx(local_408,uVar5 & 0xffffffff);
          *param_3 = lVar7;
          return (ulong)(lVar7 != 0);
        }
        return 0;
      }
    }
  }
  uVar5 = fjson_object_object_get_ex(param_1,param_2,param_3);
  return uVar5;
}

