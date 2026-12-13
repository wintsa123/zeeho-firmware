// 功能：功能未能确认；可见对 curl_maprintf、curl_mvaprintf 的调用。
// rea decompile_all
// name: FUN_00131c10
// address: 0x131c10
// body: available
// range: 0x131c10-0x131d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00131c10(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  size_t local_8;
  
  plVar4 = *(long **)(param_1 + 0x58);
  if (plVar4 == (long *)0x0) {
    iVar1 = 0x37;
  }
  else {
    lVar2 = curl_maprintf("%s\r\n");
    if (lVar2 != 0) {
      local_30 = *param_3;
      uStack_28 = param_3[1];
      local_20 = param_3[2];
      uStack_18 = param_3[3];
      __s = (char *)curl_mvaprintf(lVar2,&local_30);
      (*(code *)PTR_free_00161b20)(lVar2);
      if (__s != (char *)0x0) {
        local_8 = 0;
        sVar3 = strlen(__s);
        FUN_00131bd4(param_1);
        iVar1 = FUN_00113978(plVar4,(int)plVar4[0x4b],__s,sVar3,&local_8);
        if (iVar1 != 0) {
          (*(code *)PTR_free_00161b20)(__s);
          return iVar1;
        }
        if ((*(byte *)(*plVar4 + 0xf23) >> 2 & 1) != 0) {
          FUN_00113b88(*plVar4,2,__s,local_8);
        }
        if (local_8 == sVar3) {
          (*(code *)PTR_free_00161b20)(__s);
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined8 *)(param_1 + 0x30) = 0;
          *(undefined8 *)(param_1 + 0x38) = 0;
          auVar5 = FUN_0010af94();
          *(undefined1 (*) [16])(param_1 + 0x40) = auVar5;
          return 0;
        }
        *(char **)(param_1 + 0x28) = __s;
        *(size_t *)(param_1 + 0x30) = sVar3 - local_8;
        *(size_t *)(param_1 + 0x38) = sVar3;
        return 0;
      }
    }
    iVar1 = 0x1b;
  }
  return iVar1;
}

