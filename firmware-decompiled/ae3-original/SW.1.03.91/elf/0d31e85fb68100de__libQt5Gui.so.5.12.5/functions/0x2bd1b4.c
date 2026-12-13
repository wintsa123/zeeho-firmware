// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCharFormat::QTextCharFormat 的调用。
// rea decompile_all
// name: FUN_002bd1b4
// address: 0x2bd1b4
// body: available
// range: 0x2bd1b4-0x2bd433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bd1b4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QTextCursor *pQVar1;
  QTextCursor *pQVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  QTextCursor *pQVar8;
  undefined8 *puVar9;
  QTextCursor *this;
  QTextCursor *pQVar10;
  
  puVar9 = (undefined8 *)*param_1;
  cVar4 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    pQVar8 = (QTextCursor *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x18);
    pQVar1 = (QTextCursor *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x18);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar1 != pQVar8; pQVar8 = pQVar8 + 0x18) {
        if (pQVar8 != (QTextCursor *)0x0) {
          *(undefined8 *)pQVar8 = 0;
          *(undefined8 *)(pQVar8 + 8) = 0;
          *(undefined4 *)(pQVar8 + 0x10) = 0;
          QTextCursor::QTextCursor(pQVar8);
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(pQVar8 + 8));
        }
      }
    }
    else {
      FUN_002b1a4c(pQVar1);
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)FUN_002bc6a0((long)(int)param_3,param_4);
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar7 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    pQVar8 = (QTextCursor *)((long)puVar9 + puVar9[2]);
    pQVar1 = (QTextCursor *)(lVar7 + lVar6);
    iVar3 = param_2;
    if (*(int *)(lVar7 + 4) < param_2) {
      iVar3 = *(int *)(lVar7 + 4);
    }
    pQVar2 = (QTextCursor *)(lVar7 + lVar6 + (long)iVar3 * 0x18);
    if (cVar4 == '\0') {
      memcpy(pQVar8,pQVar1,(long)pQVar2 - (long)pQVar1);
      pQVar8 = pQVar8 + ((long)pQVar2 - (long)pQVar1);
      lVar6 = *param_1;
      if (param_2 < *(int *)(lVar6 + 4)) {
        FUN_002b1a4c(lVar6 + *(long *)(lVar6 + 0x10) + (long)param_2 * 0x18,
                     lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x18);
      }
    }
    else {
      this = pQVar8;
      for (pQVar10 = pQVar1; pQVar2 != pQVar10; pQVar10 = pQVar10 + 0x18) {
        if (this != (QTextCursor *)0x0) {
          QTextCursor::QTextCursor(this,pQVar10);
          QTextFormat::QTextFormat((QTextFormat *)(this + 8),(QTextFormat *)(pQVar10 + 8));
        }
        this = this + 0x18;
      }
      pQVar8 = pQVar8 + (((ulong)((long)pQVar2 - (long)pQVar1) >> 3) * 0xaaaaaaaaaaaaaab &
                        0x1fffffffffffffff) * 0x18;
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar8 != (QTextCursor *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x18);
          pQVar8 = pQVar8 + 0x18) {
        if (pQVar8 != (QTextCursor *)0x0) {
          *(undefined8 *)pQVar8 = 0;
          *(undefined8 *)(pQVar8 + 8) = 0;
          *(undefined4 *)(pQVar8 + 0x10) = 0;
          QTextCursor::QTextCursor(pQVar8);
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(pQVar8 + 8));
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar5 = FUN_001f3758();
    if (cVar5 == '\0') {
      if (param_3 == 0 || cVar4 != '\0') {
        FUN_002b1c00();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

