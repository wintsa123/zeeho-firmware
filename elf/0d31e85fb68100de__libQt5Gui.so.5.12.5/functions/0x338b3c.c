// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath 的调用。
// rea decompile_all
// name: QPainter::restore
// address: 0x338b3c
// body: available
// range: 0x338b3c-0x338ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::restore() */

void __thiscall QPainter::restore(QPainter *this)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  long local_20 [3];
  char *local_8;
  
  lVar8 = *(long *)this;
  if (*(int *)(*(long *)(lVar8 + 0x18) + 4) < 2) {
    pcVar5 = "QPainter::restore: Unbalanced save/restore";
  }
  else {
    if (*(long *)(lVar8 + 0xa8) != 0) {
      plVar7 = *(long **)(lVar8 + 0x10);
      cVar1 = FUN_001f4c20();
      lVar2 = *(long *)(lVar8 + 0x18);
      if (cVar1 == '\0') {
        *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + -1;
      }
      else {
        FUN_00340c60(lVar8 + 0x18,*(int *)(lVar2 + 4) + -1,*(uint *)(lVar2 + 8) & 0x7fffffff,0);
      }
      plVar3 = (long *)FUN_00340e8c(lVar8 + 0x18);
      lVar2 = *plVar3;
      *(long *)(lVar8 + 0x10) = lVar2;
      *(byte *)(lVar8 + 0x80) = *(byte *)(lVar8 + 0x80) & 0xfe;
      if (*(long *)(lVar8 + 0xb8) == 0) {
        if ((*(int *)(*(long *)(lVar2 + 0x70) + 4) != 0) &&
           ((*(uint *)((long)plVar7 + 0x1c4) & 0x180) != 0)) {
          *(undefined4 *)(plVar7 + 1) = 0x100;
          *(undefined4 *)(plVar7 + 0xd) = 0;
          QPainterPath::QPainterPath((QPainterPath *)local_20);
          lVar2 = plVar7[0xc];
          plVar7[0xc] = local_20[0];
          local_20[0] = lVar2;
          QPainterPath::~QPainterPath((QPainterPath *)local_20);
          (**(code **)(**(long **)(lVar8 + 0xa8) + 0x20))(*(long **)(lVar8 + 0xa8),plVar7 + 1);
          lVar2 = *(long *)(*(long *)(lVar8 + 0x10) + 0x70);
          lVar6 = *(long *)(lVar2 + 0x10);
          piVar4 = (int *)FUN_00334894();
          for (piVar9 = (int *)(lVar2 + lVar6); piVar4 != piVar9; piVar9 = piVar9 + 0x2a) {
            QTransform::operator=((QTransform *)(plVar7 + 0x1a),(QTransform *)(piVar9 + 2));
            QTransform::operator*=
                      ((QTransform *)(plVar7 + 0x1a),(QTransform *)(*(long *)(lVar8 + 0x10) + 0x128)
                      );
            *(int *)(plVar7 + 0xd) = piVar9[0x18];
            if (*piVar9 == 2) {
              *(undefined4 *)(plVar7 + 1) = 0xc0;
              QRegion::QRegion((QRegion *)local_20,piVar9 + 0x1e,0);
              lVar2 = plVar7[0xb];
              plVar7[0xb] = local_20[0];
              local_20[0] = lVar2;
              QRegion::~QRegion((QRegion *)local_20);
            }
            else if (*piVar9 == 0) {
              *(undefined4 *)(plVar7 + 1) = 0xc0;
              QRegion::operator=((QRegion *)(plVar7 + 0xb),(QRegion *)(piVar9 + 0x1c));
            }
            else {
              *(undefined4 *)(plVar7 + 1) = 0x140;
              QPainterPath::operator=
                        ((QPainterPath *)(plVar7 + 0xc),(QPainterPath *)(piVar9 + 0x1a));
            }
            (**(code **)(**(long **)(lVar8 + 0xa8) + 0x20))(*(long **)(lVar8 + 0xa8),plVar7 + 1);
          }
          *(uint *)(*(long *)(lVar8 + 0x10) + 8) =
               *(uint *)(*(long *)(lVar8 + 0x10) + 8) & 0xfffffe7f;
          *(uint *)((long)plVar7 + 0x1c4) = *(uint *)((long)plVar7 + 0x1c4) & 0xfffffe7f | 0x40;
        }
        FUN_00338290(lVar8,*(undefined8 *)(lVar8 + 0x10));
      }
      else {
        FUN_00337650(lVar8);
        (**(code **)(**(long **)(lVar8 + 0xb8) + 0x168))
                  (*(long **)(lVar8 + 0xb8),*(undefined8 *)(lVar8 + 0x10));
      }
      if (plVar7 == (long *)0x0) {
        return;
      }
      (**(code **)(*plVar7 + 8))(plVar7);
      return;
    }
    pcVar5 = "QPainter::restore: Painter not active";
  }
  local_8 = "default";
  local_20[2] = 0;
  local_20[1] = 0;
  local_20[0] = 2;
  QMessageLogger::warning((char *)local_20,pcVar5);
  return;
}

