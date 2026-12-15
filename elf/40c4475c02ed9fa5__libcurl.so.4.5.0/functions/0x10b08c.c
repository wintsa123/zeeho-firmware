// 功能：功能未能确认；可见对 strlen、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0010b08c
// address: 0x10b08c
// body: available
// range: 0x10b08c-0x10b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010b08c(long param_1,byte *param_2,size_t param_3,undefined8 *param_4,size_t *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  char *pcVar8;
  byte local_8 [8];
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  __s = (char *)(*(code *)PTR_malloc_00161b18)((param_3 << 2) / 3 + 4);
  if (__s == (char *)0x0) {
    uVar5 = 0x1b;
  }
  else {
    pcVar8 = __s;
    while (param_3 != 0) {
      lVar6 = 0;
      iVar7 = 0;
      do {
        if (param_3 == 0) {
          local_8[lVar6] = 0;
        }
        else {
          iVar7 = iVar7 + 1;
          param_3 = param_3 - 1;
          local_8[lVar6] = *param_2;
          param_2 = param_2 + 1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 3);
      uVar1 = *(undefined1 *)(param_1 + (ulong)(local_8[0] >> 2));
      uVar2 = *(undefined1 *)(param_1 + (char)((local_8[0] & 3) << 4 | local_8[1] >> 4));
      if (iVar7 == 1) {
        curl_msnprintf(pcVar8,5,"%c%c==",uVar1,uVar2);
      }
      else {
        lVar6 = (long)(char)((local_8[1] & 0xf) << 2 | local_8[2] >> 6);
        if (iVar7 == 2) {
          curl_msnprintf(pcVar8,5,"%c%c%c=",uVar1,uVar2,*(undefined1 *)(param_1 + lVar6));
        }
        else {
          curl_msnprintf(pcVar8,5,"%c%c%c%c",uVar1,uVar2,*(undefined1 *)(param_1 + lVar6),
                         *(undefined1 *)(param_1 + ((ulong)local_8[2] & 0x3f)));
        }
      }
      pcVar8 = pcVar8 + 4;
    }
    *pcVar8 = '\0';
    puVar3 = PTR_free_00161b20;
    *param_4 = __s;
    (*(code *)puVar3)(0);
    sVar4 = strlen(__s);
    *param_5 = sVar4;
    uVar5 = 0;
  }
  return uVar5;
}

