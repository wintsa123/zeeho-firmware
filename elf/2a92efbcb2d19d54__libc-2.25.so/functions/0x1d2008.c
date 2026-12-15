// 功能：功能未能确认；可见对 dcgettext、strchrnul 的调用。
// rea decompile_all
// name: FUN_001d2008
// address: 0x1d2008
// body: available
// range: 0x1d2008-0x1d225f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d2008(long param_1,undefined8 param_2,long *param_3,uint param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  char *pcVar5;
  void *__dest;
  long lVar6;
  byte *pbVar7;
  size_t __n;
  long *plVar8;
  char *pcVar9;
  uint uVar10;
  
  plVar8 = *(long **)(param_1 + 0x20);
  pbVar7 = (byte *)*param_3;
  pcVar4 = (char *)dcgettext(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x10),5);
  __s = pcVar4;
  if (*(long *)(param_1 + 0x28) != 0) {
    __s = (char *)FUN_001d1fc0(pcVar4,0x2000006,param_1,param_2);
  }
  if (__s == (char *)0x0) {
    if (plVar8 != (long *)0x0) {
      lVar6 = *plVar8;
      pcVar5 = (char *)0x0;
      bVar2 = false;
      if (lVar6 != 0) goto LAB_001d2168;
    }
    goto LAB_001d21f4;
  }
  pcVar5 = strchrnul(__s,10);
  pcVar9 = __s;
  if (*pcVar5 == '\0') {
    bVar2 = false;
  }
  else {
    bVar1 = *pbVar7;
    if (bVar1 != 0) {
      uVar10 = 0;
      do {
        pcVar9 = pcVar5 + 1;
        pcVar5 = strchrnul(pcVar9,10);
        uVar10 = uVar10 + 1;
      } while (uVar10 != bVar1);
    }
    bVar2 = true;
    *param_3 = *param_3 + 1;
  }
  FUN_001d1420(param_5,pcVar5 + (1 - (long)pcVar9));
  __dest = *(void **)(param_5 + 0x38);
  __n = (long)pcVar5 - (long)pcVar9;
  if (*(ulong *)(param_5 + 0x40) < (long)__dest + __n) {
    iVar3 = FUN_001d07b0(param_5,__n);
    if (iVar3 != 0) {
      __dest = *(void **)(param_5 + 0x38);
      goto LAB_001d2130;
    }
  }
  else {
LAB_001d2130:
    memcpy(__dest,pcVar9,__n);
    *(size_t *)(param_5 + 0x38) = *(long *)(param_5 + 0x38) + __n;
  }
  if (pcVar4 != __s) {
    free(__s);
  }
  if (plVar8 == (long *)0x0) {
    if (param_4 == 0 || !bVar2) goto LAB_001d21f4;
  }
  else {
    lVar6 = *plVar8;
    while (lVar6 != 0) {
LAB_001d2168:
      iVar3 = FUN_001d2008(lVar6,param_2,param_3,param_4,param_5);
      plVar8 = plVar8 + 4;
      param_4 = (uint)(iVar3 == 0);
      lVar6 = *plVar8;
    }
    if (param_4 == 0 || !bVar2) {
LAB_001d21f4:
      return param_4 == 0;
    }
  }
  if (*pcVar5 != '\0') {
    *pbVar7 = *pbVar7 + 1;
    return true;
  }
  if (*pbVar7 != 0) {
    *pbVar7 = 0;
  }
  return false;
}

