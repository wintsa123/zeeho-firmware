// 功能：功能未能确认；可见对 QVariant::toMap、QVariant::toBool 的调用。
// rea decompile_all
// name: FUN_0010af2c
// address: 0x10af2c
// body: available
// range: 0x10af2c-0x10b08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010af2c(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  QString *pQVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *local_10;
  long local_8;
  
  local_10 = &QListData::shared_null;
  lVar4 = FUN_0010c1d4(param_1 + 0x60);
  lVar5 = FUN_0010c1e8(param_1 + 0x60);
  for (; lVar4 != lVar5; lVar4 = lVar4 + 8) {
    QVariant::toMap();
    if (*(int *)(local_8 + 4) != 0) {
      if (*(long *)(local_8 + 0x10) == 0) {
        lVar9 = local_8 + 8;
      }
      else {
        lVar9 = *(long *)(local_8 + 0x20);
      }
      cVar1 = QVariant::toBool();
      if (cVar1 != '\0') {
        FUN_0010c594(&local_10,lVar9 + 0x18);
      }
    }
    FUN_0010cbe8(&local_8);
  }
  lVar4 = param_1 + 0x68;
  if (*(undefined8 **)(param_1 + 0x68) != local_10) {
    iVar2 = FUN_0010c1c4(lVar4);
    iVar3 = FUN_0010c1c4(&local_10);
    if (iVar2 != iVar3) {
LAB_0010b07c:
      uVar10 = 1;
      FUN_0010c39c(lVar4,&local_10);
      goto LAB_0010aff4;
    }
    pQVar6 = (QString *)FUN_0010c1d4(&local_10);
    pQVar7 = (QString *)FUN_0010c1d4(lVar4);
    pQVar8 = (QString *)FUN_0010c1e8(lVar4);
    for (; pQVar8 != pQVar7; pQVar7 = pQVar7 + 8) {
      cVar1 = operator==(pQVar7,pQVar6);
      if (cVar1 == '\0') goto LAB_0010b07c;
      pQVar6 = pQVar6 + 8;
    }
  }
  uVar10 = 0;
LAB_0010aff4:
  FUN_0010c2d4(&local_10);
  return uVar10;
}

