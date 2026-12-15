// 功能：功能未能确认；可见打开文件流、关闭文件流的操作。
// rea decompile_all
// name: FUN_00336910
// address: 0x336910
// body: available
// range: 0x336910-0x336bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00336910(long param_1,char *param_2,long param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  FILE *__stream;
  char *pcVar7;
  
  if (param_3 == 0) {
    lVar4 = (*(code *)PTR_calloc_004f1850)(1,0x820);
    if (lVar4 == 0) {
      return 0;
    }
    if (param_2 == (char *)0x0) {
      lVar5 = (*(code *)PTR_strdup_004f1848)(&DAT_0042a150);
      *(long *)(lVar4 + 0x800) = lVar5;
      if (lVar5 != 0) {
        *(undefined1 *)(lVar4 + 0x808) = 0;
        *(undefined1 *)(lVar4 + 0x818) = param_4;
        goto LAB_00336a90;
      }
LAB_00336b60:
      (*(code *)PTR_free_004f1838)(0);
      FUN_00336890(lVar4);
      return 0;
    }
    lVar5 = (*(code *)PTR_strdup_004f1848)(param_2);
    *(long *)(lVar4 + 0x800) = lVar5;
    if (lVar5 == 0) goto LAB_00336b60;
    *(undefined1 *)(lVar4 + 0x808) = 0;
  }
  else {
    *(undefined1 *)(param_3 + 0x808) = 0;
    lVar4 = param_3;
    if (param_2 == (char *)0x0) {
      *(undefined1 *)(param_3 + 0x818) = param_4;
      goto LAB_00336a90;
    }
  }
  if (*param_2 == '-') {
    if (param_2[1] != '\0') goto LAB_00336b84;
    bVar2 = false;
    __stream = _stdin;
  }
  else {
    if (*param_2 == '\0') {
      *(undefined1 *)(lVar4 + 0x818) = param_4;
      goto LAB_00336a90;
    }
LAB_00336b84:
    bVar2 = true;
    __stream = fopen(param_2,"r");
  }
  *(undefined1 *)(lVar4 + 0x818) = param_4;
  if (__stream != (FILE *)0x0) {
    pcVar6 = (char *)(*(code *)PTR_malloc_004f1830)(5000);
    if (pcVar6 == (char *)0x0) {
      (*(code *)PTR_free_004f1838)();
      if (param_3 == 0) {
        FUN_00336890(lVar4);
      }
      if (!bVar2) {
        return 0;
      }
      fclose(__stream);
      return 0;
    }
    lVar5 = FUN_0034c108(pcVar6,5000,__stream);
    while (lVar5 != 0) {
      iVar3 = thunk_FUN_00344888("Set-Cookie:",pcVar6,0xb);
      if (iVar3 == 0) {
        pcVar7 = pcVar6;
      }
      else {
        pcVar7 = pcVar6 + 0xb;
      }
      cVar1 = *pcVar7;
      if ((cVar1 != '\0') && (cVar1 == ' ' || cVar1 == '\t')) {
        do {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          if (cVar1 == '\0') break;
        } while (cVar1 == ' ' || cVar1 == '\t');
      }
      FUN_00335280(param_1,lVar4,iVar3 != 0,1,pcVar7,0,0);
      lVar5 = FUN_0034c108(pcVar6,5000,__stream);
    }
    (*(code *)PTR_free_004f1838)(pcVar6);
    FUN_00334d48(lVar4);
    if (bVar2) {
      fclose(__stream);
    }
  }
LAB_00336a90:
  *(undefined1 *)(lVar4 + 0x808) = 1;
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x15b5) = *(byte *)(param_1 + 0x15b5) | 0x40;
  }
  return lVar4;
}

