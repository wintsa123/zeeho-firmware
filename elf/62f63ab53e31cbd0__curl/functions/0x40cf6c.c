// 功能：功能未能确认；可见对 setlocale、curl_strequal 的调用。
// rea decompile_all
// name: FUN_0040cf6c
// address: 0x40cf6c
// body: available
// range: 0x40cf6c-0x40d12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040cf6c(undefined8 *param_1,int param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  setlocale(6,"");
  if ((((param_2 == 1) ||
       ((iVar1 = curl_strequal(*(undefined8 *)(param_3 + 8),&DAT_00419182), iVar1 == 0 &&
        (iVar1 = curl_strequal(*(undefined8 *)(param_3 + 8),"--disable"), iVar1 == 0)))) &&
      (FUN_0040ddf4(0,param_1), param_2 < 2)) && (*(long *)(param_1[10] + 0x1c0) == 0)) {
    iVar1 = 2;
    FUN_004092a4(param_1[2],0);
  }
  else {
    iVar1 = FUN_004088e8(param_1,param_2,param_3);
    if (iVar1 == 0) {
      if ((param_1[8] == 0) || (iVar1 = FUN_004048cc(), iVar1 == 0)) {
        iVar1 = 0;
        lVar3 = 0;
        for (lVar4 = param_1[10]; iVar1 == 0 && lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x4b0)) {
          iVar1 = FUN_0040dcac(lVar4,lVar3);
          lVar3 = lVar3 + 1;
        }
        param_1[0xb] = param_1[10];
        while ((iVar1 == 0 && (param_1[0xb] != 0))) {
          iVar1 = FUN_00409388(param_1);
          plVar2 = *(long **)(param_1[0xb] + 0x4b0);
          param_1[0xb] = plVar2;
          if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
            curl_easy_reset();
          }
        }
        if (param_1[8] != 0) {
          FUN_00404a0c();
          FUN_00404a5c(param_1);
        }
      }
      else {
        FUN_004092a4(param_1[2],"out of memory\n");
      }
    }
    else {
      if (iVar1 == 5) {
        FUN_00408bd0();
      }
      else if (iVar1 == 6) {
        FUN_00408fc8();
      }
      else if (iVar1 == 7) {
        FUN_00408c20();
      }
      else {
        if (iVar1 != 8) {
          return (iVar1 != 0xd) + 1;
        }
        FUN_00408d64(*param_1);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

