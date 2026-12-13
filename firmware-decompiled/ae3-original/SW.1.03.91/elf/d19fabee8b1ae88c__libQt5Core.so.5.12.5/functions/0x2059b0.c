// 功能：功能未能确认；可见对 QString::QString、memmove 的调用。
// rea decompile_all
// name: FUN_002059b0
// address: 0x2059b0
// body: available
// range: 0x2059b0-0x205aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_002059b0(QString *param_1,QString *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *__src;
  long lVar6;
  long lVar7;
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  lVar7 = *(long *)param_2;
  lVar6 = *(long *)(lVar7 + 0x10);
  puVar4 = (undefined2 *)FUN_002052a4();
  __src = (undefined2 *)(lVar7 + lVar6);
  for (; __src < puVar4; puVar4 = puVar4 + -1) {
    local_8[0] = puVar4[-1];
    cVar3 = FUN_002052f8(local_8);
    if (cVar3 == '\0') {
      puVar5 = __src;
      goto LAB_00205a18;
    }
  }
  goto LAB_00205a44;
  while (puVar5 = puVar5 + 1, puVar5 < puVar4) {
LAB_00205a18:
    local_10[0] = *puVar5;
    cVar3 = FUN_002052f8(local_10);
    if (cVar3 == '\0') break;
  }
  bVar2 = __src != puVar5;
  __src = puVar5;
  if (bVar2) goto LAB_00205a84;
LAB_00205a44:
  puVar5 = (undefined2 *)FUN_002052a4(param_2);
  if (puVar4 == puVar5) {
    *(long *)param_1 = lVar7;
    FUN_001945ac(lVar7);
    return param_1;
  }
LAB_00205a84:
  cVar3 = FUN_0020524c(param_2);
  iVar1 = (int)((long)puVar4 - (long)__src >> 1);
  if (cVar3 == '\0') {
    QString::QString(param_1,(QChar *)__src,iVar1);
  }
  else {
    puVar5 = (undefined2 *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10));
    if (__src != puVar5) {
      memmove(puVar5,__src,(long)puVar4 - (long)__src);
    }
    QString::resize(param_2,iVar1);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined4 **)param_2 = &QArrayData::shared_null;
  }
  return param_1;
}

