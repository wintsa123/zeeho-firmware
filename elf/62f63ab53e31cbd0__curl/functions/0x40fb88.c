// 功能：功能未能确认；可见对 strlen、strtoul 的调用。
// rea decompile_all
// name: FUN_0040fb88
// address: 0x40fb88
// body: available
// range: 0x40fb88-0x40fd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0040fb88(undefined8 *param_1,char *param_2,long param_3)

{
  char *__nptr;
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  size_t sVar4;
  void *__ptr;
  ulong uVar5;
  void *pvVar6;
  int *piVar7;
  ulong uVar8;
  char *__s;
  size_t __n;
  ulong uVar9;
  char *local_28 [2];
  char local_18 [24];
  
  *param_1 = 0;
  local_28[0] = param_2;
  sVar4 = strlen(param_2);
  sVar4 = sVar4 + 1;
  __ptr = malloc(sVar4);
  if (__ptr == (void *)0x0) {
LAB_0040fcc4:
    uVar2 = 0x1b;
  }
  else {
    __s = "";
    __n = 0;
    uVar9 = 0;
    while (*local_28[0] != '\0') {
      if (*local_28[0] == '#') {
        iVar3 = FUN_00410540(local_28[0][1]);
        pcVar1 = local_28[0];
        if (iVar3 == 0) goto LAB_0040fd54;
        __nptr = local_28[0] + 1;
        uVar5 = strtoul(__nptr,local_28,10);
        if (uVar5 < *(ulong *)(param_3 + 0x12c0)) {
          for (uVar8 = 0; *(ulong *)(param_3 + 0x12c0) != uVar8; uVar8 = uVar8 + 1) {
            piVar7 = (int *)(param_3 + uVar8 * 0x30);
            if (piVar7[1] == (int)uVar5 + -1) {
              iVar3 = *piVar7;
              if (iVar3 == 2) {
                local_18[0] = *(char *)((long)piVar7 + 10);
                __n = 1;
                local_18[1] = 0;
              }
              else {
                if (iVar3 != 3) {
                  if (iVar3 != 1) {
                    curl_mfprintf(stderr,"internal error: invalid pattern type (%d)\n");
                    free(__ptr);
                    return 2;
                  }
                  if (*(long *)(piVar7 + 2) != 0) {
                    __s = *(char **)(*(long *)(piVar7 + 2) + (long)piVar7[5] * 8);
                    __n = strlen(__s);
                  }
                  goto LAB_0040fc9c;
                }
                curl_msnprintf(local_18,0x12,"%0*lu",piVar7[6],*(undefined8 *)(piVar7 + 8));
                __n = strlen(local_18);
              }
              __s = local_18;
              goto LAB_0040fc9c;
            }
          }
        }
        __s = pcVar1;
        local_28[0] = __nptr;
      }
      else {
LAB_0040fd54:
        __s = local_28[0];
        local_28[0] = local_28[0] + 1;
      }
      __n = 1;
LAB_0040fc9c:
      uVar5 = __n + uVar9;
      pvVar6 = __ptr;
      if (sVar4 <= uVar5) {
        sVar4 = uVar5 * 2;
        pvVar6 = realloc(__ptr,sVar4 + 1);
        if (pvVar6 == (void *)0x0) {
          free(__ptr);
          goto LAB_0040fcc4;
        }
      }
      memcpy((void *)((long)pvVar6 + uVar9),__s,__n);
      __ptr = pvVar6;
      uVar9 = uVar5;
    }
    *(undefined1 *)((long)__ptr + uVar9) = 0;
    *param_1 = __ptr;
    uVar2 = 0;
  }
  return uVar2;
}

