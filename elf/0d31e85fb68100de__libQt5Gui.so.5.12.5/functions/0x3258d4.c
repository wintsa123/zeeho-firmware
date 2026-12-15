// 功能：功能未能确认；可见对 QRegion::rectCount、QRegion::begin 的调用。
// rea decompile_all
// name: QPaintEngineEx::clip
// address: 0x3258d4
// body: available
// range: 0x3258d4-0x325b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::clip(QRegion const&, Qt::ClipOperation) */

void __thiscall QPaintEngineEx::clip(QPaintEngineEx *this,QRegion *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  int *local_c60;
  undefined1 *puStack_c58;
  int local_c50;
  undefined4 local_c4c;
  undefined *local_c20;
  double *local_c18;
  int local_c10 [256];
  double local_810;
  undefined1 *local_808;
  undefined1 local_800 [2048];
  
  iVar5 = QRegion::rectCount(param_1);
  if (iVar5 == 1) {
    pcVar12 = *(code **)(*(long *)this + 0xd8);
    uVar6 = QRegion::begin(param_1);
    (*pcVar12)(this,uVar6,param_3);
  }
  else {
    iVar4 = iVar5 << 2;
    if (iVar5 < 0x21) {
      piVar7 = (int *)QRegion::begin(param_1);
      piVar8 = (int *)QRegion::end(param_1);
      pdVar9 = &local_810;
      for (; piVar7 != piVar8; piVar7 = piVar7 + 4) {
        iVar5 = *piVar7;
        iVar1 = piVar7[1];
        iVar2 = piVar7[2];
        iVar3 = piVar7[3];
        *pdVar9 = (double)iVar5;
        pdVar9[1] = (double)iVar1;
        pdVar9[2] = (double)(iVar2 + 1);
        pdVar9[3] = (double)iVar1;
        pdVar9[4] = (double)(iVar2 + 1);
        pdVar9[5] = (double)(iVar3 + 1);
        pdVar9[6] = (double)iVar5;
        pdVar9[7] = (double)(iVar3 + 1);
        pdVar9 = pdVar9 + 8;
      }
      local_c20 = &DAT_00437e54;
      local_c10[1] = 7;
      local_c18 = &local_810;
      local_c10[0] = iVar4;
      (**(code **)(*(long *)this + 0xd0))(this,(QVectorPath *)&local_c20,param_3);
      QVectorPath::~QVectorPath((QVectorPath *)&local_c20);
    }
    else {
      FUN_00326da4(&local_810,iVar5 << 3);
      FUN_00326d54(&local_c20,iVar4);
      piVar7 = (int *)QRegion::begin(param_1);
      piVar8 = (int *)QRegion::end(param_1);
      lVar10 = 0;
      lVar11 = 0;
      for (; piVar8 != piVar7; piVar7 = piVar7 + 4) {
        iVar5 = *piVar7;
        iVar1 = piVar7[1];
        iVar2 = piVar7[2];
        iVar3 = piVar7[3];
        *(double *)(local_808 + lVar10) = (double)iVar5;
        *(double *)(local_808 + lVar10 + 8) = (double)iVar1;
        *(double *)(local_808 + lVar10 + 0x10) = (double)(iVar2 + 1);
        *(double *)(local_808 + lVar10 + 0x18) = (double)iVar1;
        *(double *)(local_808 + lVar10 + 0x20) = (double)(iVar2 + 1);
        *(double *)(local_808 + lVar10 + 0x28) = (double)(iVar3 + 1);
        *(double *)(local_808 + lVar10 + 0x30) = (double)iVar5;
        *(double *)(local_808 + lVar10 + 0x38) = (double)(iVar3 + 1);
        *(undefined4 *)((long)local_c18 + lVar11) = 0;
        *(undefined4 *)((long)local_c18 + lVar11 + 4) = 1;
        *(undefined4 *)((long)local_c18 + lVar11 + 8) = 1;
        *(undefined4 *)((long)local_c18 + lVar11 + 0xc) = 1;
        lVar10 = lVar10 + 0x40;
        lVar11 = lVar11 + 0x10;
      }
      local_c60 = (int *)local_c18;
      puStack_c58 = local_808;
      local_c4c = 7;
      local_c50 = iVar4;
      (**(code **)(*(long *)this + 0xd0))(this,(QVectorPath *)&local_c60,param_3);
      QVectorPath::~QVectorPath((QVectorPath *)&local_c60);
      if (local_c18 != (double *)local_c10) {
        free(local_c18);
      }
      if (local_808 != local_800) {
        free(local_808);
      }
    }
  }
  return;
}

