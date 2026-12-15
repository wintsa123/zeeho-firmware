// 功能：功能未能确认；可见对 isEmpty、controlPointRect 的调用。
// rea decompile_all
// name: QPainterPath::contains
// address: 0x3438b4
// body: available
// range: 0x3438b4-0x343ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::contains(QRectF const&) const */

char QPainterPath::contains(QRectF *param_1)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  QPointF *in_x1;
  long lVar8;
  double in_d1;
  double local_20;
  double dStack_18;
  
  lVar8 = *(long *)param_1;
  cVar2 = isEmpty((QPainterPath *)param_1);
  if (cVar2 == '\0') {
    local_20 = (double)controlPointRect((QPainterPath *)param_1);
    dStack_18 = in_d1;
    cVar2 = QRectF::contains((QRectF *)&local_20);
    if (cVar2 != '\0') {
      cVar2 = FUN_00341db8(param_1);
      if (cVar2 != '\0') {
        iVar5 = fillRule((QPainterPath *)param_1);
        if (iVar5 == 0) {
          return '\0';
        }
        cVar2 = contains((QPointF *)param_1);
        if (cVar2 == '\0') {
          return '\0';
        }
        cVar2 = contains((QPointF *)param_1);
        if (cVar2 == '\0') {
          return '\0';
        }
        cVar2 = contains((QPointF *)param_1);
        if (cVar2 == '\0') {
          return '\0';
        }
        dStack_18 = *(double *)(in_x1 + 8) + *(double *)(in_x1 + 0x18);
        in_d1 = *(double *)in_x1;
        local_20 = in_d1;
        cVar2 = contains((QPointF *)param_1);
        if (cVar2 == '\0') {
          return '\0';
        }
      }
      local_20 = (double)FUN_0021c228();
      dStack_18 = in_d1;
      cVar2 = contains((QPointF *)param_1);
      if (cVar2 == '\0') {
        return '\0';
      }
      plVar1 = (long *)(lVar8 + 8);
      iVar5 = 0;
      do {
        if (*(int *)(*plVar1 + 4) <= iVar5) {
          return cVar2;
        }
        puVar7 = (undefined8 *)FUN_00346930(plVar1,iVar5);
        if (*(int *)(puVar7 + 2) == 0) {
          local_20 = (double)*puVar7;
          dStack_18 = (double)puVar7[1];
          cVar3 = QRectF::contains(in_x1);
          if (cVar3 != '\0') {
            iVar6 = fillRule((QPainterPath *)param_1);
            if (iVar6 == 0) {
              return '\0';
            }
            do {
              if (*(int *)(*plVar1 + 4) <= iVar5) break;
              puVar7 = (undefined8 *)FUN_00346930(plVar1,iVar5);
              iVar6 = *(int *)(puVar7 + 2);
              if (iVar6 == 1) {
LAB_00343abc:
                local_20 = (double)*puVar7;
                dStack_18 = (double)puVar7[1];
                cVar4 = contains((QPointF *)param_1);
                if (cVar4 == '\0') {
                  return '\0';
                }
LAB_00343a94:
                cVar4 = '\0';
              }
              else {
                cVar4 = cVar3;
                if (iVar6 != 0) {
                  if (iVar6 == 2) {
                    iVar5 = iVar5 + 2;
                    puVar7 = (undefined8 *)FUN_00346930(plVar1,iVar5);
                    goto LAB_00343abc;
                  }
                  goto LAB_00343a94;
                }
              }
              iVar5 = iVar5 + 1;
            } while (cVar4 == '\0');
            iVar5 = iVar5 + -1;
          }
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  return '\0';
}

