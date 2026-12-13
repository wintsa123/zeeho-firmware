// 功能：QPaintEngineEx：绘制 PixmapFragments。
// rea decompile_all
// name: QPaintEngineEx::drawPixmapFragments
// address: 0x3242e8
// body: available
// range: 0x3242e8-0x324493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawPixmapFragments(QPainter::PixmapFragment const*, int, QPixmap const&,
   QFlags<QPainter::PixmapFragmentHint>) */

void QPaintEngineEx::drawPixmapFragments(long *param_1,double *param_2,int param_3,QPixmap *param_4)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  double dVar5;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  QTransform aQStack_b0 [88];
  QTransform aQStack_58 [88];
  
  cVar2 = QPixmap::isNull(param_4);
  if (cVar2 != '\0') {
    return;
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    dVar5 = *(double *)(lVar3 + 0x198);
    memcpy(aQStack_b0,(void *)(lVar3 + 200),0x58);
    for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
      memcpy(aQStack_58,aQStack_b0,0x58);
      QTransform::translate(aQStack_58,*param_2,param_2[1]);
      QTransform::rotate((QTransform *)param_2[8],aQStack_58,2);
      lVar3 = param_1[1];
      if (lVar3 == 0) {
        dRam00000000000001a0 = dVar5 * param_2[9];
        goto LAB_00324480;
      }
      *(double *)(lVar3 + 0x198) = dVar5 * param_2[9];
      QTransform::operator=((QTransform *)(lVar3 + 200),aQStack_58);
      (**(code **)(*param_1 + 0x110))(param_1);
      (**(code **)(*param_1 + 0x128))(param_1);
      local_e0 = param_2[4];
      dStack_d8 = param_2[5];
      dStack_b8 = dStack_d8 * param_2[7];
      local_c0 = local_e0 * param_2[6];
      local_f0 = param_2[2];
      dStack_e8 = param_2[3];
      local_d0 = local_c0 * -0.5;
      dStack_c8 = dStack_b8 * -0.5;
      (**(code **)(*param_1 + 0x80))(param_1,&local_d0,param_4,&local_f0);
      param_2 = param_2 + 10;
    }
    lVar3 = param_1[1];
    if (lVar3 != 0) {
      *(double *)(lVar3 + 0x198) = dVar5;
      QTransform::operator=((QTransform *)(lVar3 + 200),aQStack_b0);
      (**(code **)(*param_1 + 0x110))(param_1);
      (**(code **)(*param_1 + 0x128))(param_1);
      return;
    }
    dRam00000000000001a0 = dVar5;
  }
LAB_00324480:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x324484);
  (*pcVar1)();
}

