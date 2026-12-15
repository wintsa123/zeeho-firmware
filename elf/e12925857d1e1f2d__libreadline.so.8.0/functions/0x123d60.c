// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: FUN_00123d60
// address: 0x123d60
// body: available
// range: 0x123d60-0x123f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123d60(int param_1,long param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *__dest;
  size_t sVar4;
  char *pcVar5;
  char *__format;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  
  pcVar1 = param_3;
  if (param_3 == (char *)0x0) {
    pcVar1 = "";
  }
  puVar8 = (undefined8 *)(param_2 + 8);
  iVar7 = 0;
  do {
    if (*(char *)(puVar8 + -1) == '\x01') {
      if (param_3 == (char *)0x0) {
        if (iVar7 == 0x1b) {
          __dest = (char *)xmalloc(3);
          lVar6 = 0;
          goto LAB_00123eac;
        }
        iVar2 = 0;
LAB_00123ee4:
        pcVar5 = (char *)FUN_001224ac(iVar7);
        __dest = pcVar5;
        if (param_3 != (char *)0x0) {
          sVar4 = strlen(pcVar5);
          __dest = (char *)xmalloc((long)iVar2 + 1 + sVar4);
          strcpy(__dest,param_3);
          strcpy(__dest + iVar2,pcVar5);
          xfree(pcVar5);
        }
      }
      else {
        sVar4 = strlen(param_3);
        iVar2 = (int)sVar4;
        lVar6 = (long)iVar2;
        if (iVar7 != 0x1b) goto LAB_00123ee4;
        __dest = (char *)xmalloc((long)(iVar2 + 3));
        strcpy(__dest,param_3);
LAB_00123eac:
        __dest[lVar6] = '\\';
        __dest[lVar6 + 1] = 'e';
        __dest[lVar6 + 2] = '\0';
      }
      FUN_00123d60(param_1,*puVar8,__dest);
LAB_00123e14:
      xfree(__dest);
    }
    else if (*(char *)(puVar8 + -1) == '\x02') {
      uVar3 = FUN_001224ac(iVar7);
      __dest = (char *)_rl_untranslate_macro_value(*puVar8,0);
      if (param_1 == 0) {
        pcVar5 = "";
        if (__dest != (char *)0x0) {
          pcVar5 = __dest;
        }
        __format = "%s%s outputs %s\n";
      }
      else {
        __format = "\"%s%s\": \"%s\"\n";
        pcVar5 = "";
        if (__dest != (char *)0x0) {
          pcVar5 = __dest;
        }
      }
      fprintf(rl_outstream,__format,pcVar1,uVar3,pcVar5);
      xfree(uVar3);
      goto LAB_00123e14;
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 2;
    if (iVar7 == 0x101) {
      return;
    }
  } while( true );
}

