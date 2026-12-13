// 功能：功能未能确认；可见对 QUrl::toEncoded、QString::QString 的调用。
// rea decompile_all
// name: FUN_00131970
// address: 0x131970
// body: available
// range: 0x131970-0x131aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00131970(long *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  QChar *pQVar6;
  size_t __n;
  undefined8 *local_30;
  long local_28;
  long local_20 [3];
  char *local_8;
  
  QUrl::toEncoded(local_20,param_2,0x1f00000);
  pcVar2 = (char *)(local_20[0] + *(long *)(local_20[0] + 0x10));
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      uVar3 = (uint)lVar4;
      if (*(uint *)(local_20[0] + 4) <= uVar3) break;
      pcVar1 = pcVar2 + lVar4;
      lVar4 = lVar4 + 1;
    } while (*pcVar1 != '\0');
  }
  QString::QString((QString *)&local_30,*(int *)(*param_1 + 4) + 1 + uVar3,0);
  lVar4 = *param_1;
  __n = (long)*(int *)(lVar4 + 4) * 2;
  pvVar5 = memcpy((void *)((long)local_30 + local_30[2]),(void *)(lVar4 + *(long *)(lVar4 + 0x10)),
                  __n);
  *(undefined2 *)((long)pvVar5 + __n) = 0x20;
  QAbstractConcatenable::appendLatin1To(pcVar2,uVar3,(QChar *)((long)pvVar5 + __n + 2));
  FUN_0012c198(local_20);
  uVar3 = QProcess::startDetached((QString *)&local_30);
  if ((uVar3 & 0xff) == 0) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_8 = "default";
    local_20[2] = 0;
    if (local_30 == &QArrayData::shared_null) {
      pQVar6 = (QChar *)0x0;
    }
    else {
      pQVar6 = (QChar *)((long)local_30 + local_30[2]);
    }
    QString::toLocal8Bit_helper(pQVar6,*(int *)((long)local_30 + 4));
    QMessageLogger::warning
              ((char *)local_20,"Launch failed (%s)",local_28 + *(long *)(local_28 + 0x10));
    FUN_0012c198(&local_28);
  }
  FUN_0012c1dc((QString *)&local_30);
  return uVar3;
}

