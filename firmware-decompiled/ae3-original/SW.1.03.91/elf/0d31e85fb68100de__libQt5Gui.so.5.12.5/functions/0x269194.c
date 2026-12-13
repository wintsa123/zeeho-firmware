// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00269194
// address: 0x269194
// body: available
// range: 0x269194-0x2692cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00269194(QVariant *param_1,long param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QSize *pQVar4;
  float fVar5;
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 0x60);
  if ((iVar3 == 3) || ((iVar3 == 0 && (cVar1 = FUN_00269018(), cVar1 == '\0')))) {
LAB_002691c0:
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  if (param_3 == 6) {
    fVar5 = **(float **)(param_2 + 0x10);
    if (fVar5 == 0.0) {
      fVar5 = (*(float **)(param_2 + 0x10))[1];
    }
    QVariant::QVariant(param_1,fVar5);
    return param_1;
  }
  if (param_3 == 7) {
    iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 8);
  }
  else {
    if (param_3 != 5) {
      if (param_3 == 2) {
        QVariant::QVariant(param_1,(QString *)(*(long *)(param_2 + 0x10) + 0x10));
        return param_1;
      }
      if (param_3 == 0) {
        uVar2 = FUN_003dea6c(*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x28),
                             *(undefined8 *)(*(long *)(param_2 + 0x10) + 0x30));
        uStack_4 = FUN_003dea88(*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x28),
                                *(undefined8 *)(*(long *)(param_2 + 0x10) + 0x30));
        pQVar4 = (QSize *)&local_8;
        local_8 = uVar2;
      }
      else {
        if (param_3 != 4) {
          if (param_3 != 0xe) goto LAB_002691c0;
          iVar3 = FUN_00268b54(*(undefined8 *)(param_2 + 0x10));
          goto LAB_00269228;
        }
        pQVar4 = (QSize *)(*(long *)(param_2 + 0x10) + 0x18);
      }
      QVariant::QVariant(param_1,pQVar4);
      return param_1;
    }
    iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 0xc);
  }
LAB_00269228:
  QVariant::QVariant(param_1,iVar3);
  return param_1;
}

