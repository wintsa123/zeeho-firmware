// 功能：功能未能确认；可见对 fclose、strcmp 的调用。
// rea decompile_all
// name: FUN_0010f274
// address: 0x10f274
// body: available
// range: 0x10f274-0x10f477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0010f274(undefined8 param_1,char *param_2,long param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  FILE *__stream;
  
  if (param_3 == 0) {
    lVar4 = (*(code *)PTR_calloc_00161b38)(1,0x820);
    if (lVar4 != 0) {
      pcVar6 = "none";
      if (param_2 != (char *)0x0) {
        pcVar6 = param_2;
      }
      lVar5 = (*(code *)PTR_strdup_00161b30)(pcVar6);
      *(long *)(lVar4 + 0x800) = lVar5;
      if (lVar5 != 0) goto LAB_0010f330;
      bVar2 = true;
      __stream = (FILE *)0x0;
LAB_0010f2f4:
      (*(code *)PTR_free_00161b20)(0);
      if (param_3 == 0) {
        FUN_0010f210(lVar4);
      }
      if (__stream != (FILE *)0x0 && bVar2) {
        fclose(__stream);
      }
    }
    lVar4 = 0;
  }
  else {
    lVar4 = param_3;
LAB_0010f330:
    *(undefined1 *)(lVar4 + 0x808) = 0;
    if (param_2 == (char *)0x0) {
LAB_0010f408:
      bVar2 = true;
      __stream = (FILE *)0x0;
    }
    else {
      iVar3 = strcmp(param_2,"-");
      if (iVar3 == 0) {
        bVar2 = false;
        __stream = _stdin;
      }
      else {
        if (*param_2 == '\0') goto LAB_0010f408;
        __stream = fopen64(param_2,"r");
        bVar2 = true;
      }
    }
    *(undefined1 *)(lVar4 + 0x818) = param_4;
    if (__stream != (FILE *)0x0) {
      pcVar6 = (char *)(*(code *)PTR_malloc_00161b18)(5000);
      if (pcVar6 == (char *)0x0) goto LAB_0010f2f4;
      while (lVar5 = FUN_0010ec94(pcVar6,5000,__stream), lVar5 != 0) {
        iVar3 = curl_strnequal("Set-Cookie:",pcVar6,0xb);
        if (iVar3 == 0) {
          uVar7 = 0;
          pcVar8 = pcVar6;
        }
        else {
          uVar7 = 1;
          pcVar8 = pcVar6 + 0xb;
        }
        for (; (cVar1 = *pcVar8, cVar1 != '\0' && (cVar1 == ' ' || cVar1 == '\t'));
            pcVar8 = pcVar8 + 1) {
        }
        FUN_0010e0d8(param_1,lVar4,uVar7,1,pcVar8,0,0);
      }
      (*(code *)PTR_free_00161b20)(pcVar6);
      FUN_0010dc20(lVar4);
      if (bVar2) {
        fclose(__stream);
      }
    }
    *(undefined1 *)(lVar4 + 0x808) = 1;
  }
  return lVar4;
}

