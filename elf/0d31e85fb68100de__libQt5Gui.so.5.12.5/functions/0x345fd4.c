// 功能：QPainterPathStroker：设置 DashPattern。
// rea decompile_all
// name: QPainterPathStroker::setDashPattern
// address: 0x345fd4
// body: available
// range: 0x345fd4-0x3460eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPathStroker::setDashPattern(QVector<double> const&) */

void __thiscall QPainterPathStroker::setDashPattern(QPainterPathStroker *this,QVector *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar6 = 0;
  FUN_00347580((long *)(*(long *)this + 0xa0),0,
               *(uint *)(*(long *)(*(long *)this + 0xa0) + 8) & 0x7fffffff,0);
  do {
    lVar3 = *(long *)param_1;
    if (*(int *)(lVar3 + 4) <= (int)lVar6) {
      return;
    }
    lVar7 = *(long *)this;
    uVar8 = *(undefined8 *)(lVar3 + lVar6 * 8 + *(long *)(lVar3 + 0x10));
    iVar1 = *(int *)(*(long *)(lVar7 + 0xa0) + 4);
    uVar5 = *(uint *)(*(long *)(lVar7 + 0xa0) + 8);
    cVar2 = FUN_001f4c20();
    uVar4 = iVar1 + 1;
    uVar5 = uVar5 & 0x7fffffff;
    if (cVar2 == '\0') {
      if (uVar5 < uVar4) {
        lVar3 = 8;
        goto LAB_0034609c;
      }
    }
    else {
      lVar3 = (ulong)(uVar5 < uVar4) << 3;
LAB_0034609c:
      iVar1 = *(int *)(*(long *)(lVar7 + 0xa0) + 4);
      if (uVar5 < uVar4) {
        uVar4 = iVar1 + 1;
      }
      else {
        uVar4 = *(uint *)(*(long *)(lVar7 + 0xa0) + 8) & 0x7fffffff;
      }
      FUN_00347580(lVar7 + 0xa0,iVar1,uVar4,lVar3);
    }
    lVar7 = *(long *)(lVar7 + 0xa0);
    iVar1 = *(int *)(lVar7 + 4);
    lVar3 = *(long *)(lVar7 + 0x10) + (long)iVar1 * 8;
    if (lVar7 + lVar3 != 0) {
      *(undefined8 *)(lVar7 + lVar3) = uVar8;
    }
    lVar6 = lVar6 + 1;
    *(int *)(lVar7 + 4) = iVar1 + 1;
  } while( true );
}

