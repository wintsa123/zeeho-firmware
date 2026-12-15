// 功能：功能未能确认；可见对 memmove、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_001b3bc0
// address: 0x1b3bc0
// body: available
// range: 0x1b3bc0-0x1b3ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_001b3bc0(QByteArray *param_1,QByteArray *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *__src;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)param_2;
  lVar7 = *(long *)(lVar8 + 0x10);
  pcVar4 = (char *)FUN_001b3768();
  __src = (char *)(lVar8 + lVar7);
  for (pcVar5 = pcVar4; __src < pcVar5; pcVar5 = pcVar5 + -1) {
    cVar3 = FUN_001b3780(pcVar5[-1]);
    if (cVar3 == '\0') {
      pcVar6 = __src;
      goto LAB_001b3c1c;
    }
  }
  goto LAB_001b3c40;
  while (pcVar6 = pcVar6 + 1, pcVar6 < pcVar5) {
LAB_001b3c1c:
    cVar3 = FUN_001b3780(*pcVar6);
    if (cVar3 == '\0') break;
  }
  bVar2 = __src != pcVar6;
  __src = pcVar6;
  if (bVar2) goto LAB_001b3c78;
LAB_001b3c40:
  if (pcVar4 == pcVar5) {
    *(long *)param_1 = lVar8;
    FUN_001945ac(lVar8);
    return param_1;
  }
LAB_001b3c78:
  cVar3 = FUN_0019a450(lVar8);
  iVar1 = (int)((long)pcVar5 - (long)__src);
  if (cVar3 == '\0') {
    pcVar4 = (char *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10));
    if (pcVar4 != __src) {
      memmove(pcVar4,__src,(long)pcVar5 - (long)__src);
    }
    QByteArray::resize(param_2,iVar1);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined4 **)param_2 = &QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(param_1,__src,iVar1);
  }
  return param_1;
}

