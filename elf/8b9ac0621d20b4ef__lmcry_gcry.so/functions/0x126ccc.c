// 功能：功能未能确认；可见对 vsnprintf、cstrConstruct 的调用。
// rea decompile_all
// name: FUN_00126ccc
// address: 0x126ccc
// body: available
// range: 0x126ccc-0x126dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00126ccc(undefined8 *param_1,char *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t __size;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = param_3[2];
  uStack_38 = param_3[3];
  local_50 = *param_3;
  uStack_48 = param_3[1];
  local_20 = local_50;
  uStack_18 = uStack_48;
  local_10 = local_40;
  uStack_8 = uStack_38;
  iVar2 = vsnprintf((char *)0x0,0,param_2,&local_50);
  if (iVar2 < 0) {
    iVar3 = -3000;
  }
  else {
    iVar3 = cstrConstruct(&local_28);
    puVar1 = local_28;
    if (iVar3 == 0) {
      __size = (size_t)(iVar2 + 1);
      local_28[1] = __size;
      local_28[2] = (long)iVar2;
      pvVar4 = malloc(__size);
      *puVar1 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        iVar3 = -6;
        free(local_28);
      }
      else {
        local_50 = *param_3;
        uStack_48 = param_3[1];
        local_40 = param_3[2];
        uStack_38 = param_3[3];
        vsnprintf((char *)*local_28,__size,param_2,&local_50);
        *param_1 = local_28;
      }
    }
  }
  return iVar3;
}

