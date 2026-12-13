// 功能：功能未能确认；可见对 access、__xpg_basename 的调用。
// rea decompile_all
// name: curl_mime_filedata
// address: 0x13956c
// body: available
// range: 0x13956c-0x1396c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int curl_mime_filedata(long param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *__path;
  undefined1 auStack_80 [16];
  uint local_70;
  undefined8 local_50;
  
  if (param_1 == 0) {
    iVar2 = 0x2b;
  }
  else {
    FUN_001386ac();
    if (param_2 == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_001499e0(param_2,auStack_80);
      if ((iVar2 == 0) && (iVar2 = access(param_2,4), iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0x1a;
      }
      lVar4 = (*(code *)PTR_strdup_00161b30)(param_2);
      *(long *)(param_1 + 0x20) = lVar4;
      *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
      if (lVar4 == 0) {
        iVar2 = 0x1b;
      }
      else if ((iVar2 == 0) && ((local_70 & 0xf000) == 0x8000)) {
        *(undefined8 *)(param_1 + 0x78) = local_50;
        *(code **)(param_1 + 0x30) = FUN_00138ae8;
      }
      *(code **)(param_1 + 0x28) = FUN_00138c28;
      *(code **)(param_1 + 0x38) = FUN_001387d0;
      puVar1 = PTR_strdup_00161b30;
      *(undefined4 *)(param_1 + 0x18) = 2;
      __path = (char *)(*(code *)puVar1)(param_2);
      puVar1 = PTR_strdup_00161b30;
      if (__path != (char *)0x0) {
        __xpg_basename(__path);
        lVar4 = (*(code *)puVar1)();
        (*(code *)PTR_free_00161b20)(__path);
        if (lVar4 != 0) {
          iVar3 = curl_mime_filename(param_1,lVar4);
          if (iVar3 != 0) {
            iVar2 = iVar3;
          }
          (*(code *)PTR_free_00161b20)(lVar4);
          return iVar2;
        }
      }
      iVar2 = 0x1b;
    }
  }
  return iVar2;
}

