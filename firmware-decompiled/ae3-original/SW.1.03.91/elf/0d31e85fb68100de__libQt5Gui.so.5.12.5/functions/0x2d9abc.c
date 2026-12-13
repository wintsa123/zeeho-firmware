// 功能：功能未能确认；可见对 QFont::setStyle、QFont::setWeight 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractFont
// address: 0x2d9abc
// body: available
// range: 0x2d9abc-0x2d9e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractFont(QFont*, int*) */

uint __thiscall QCss::ValueExtractor::extractFont(ValueExtractor *this,QFont *param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  undefined8 uVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  undefined1 auStack_18 [8];
  QVariant aQStack_10 [16];
  
  if (*(int *)(this + 0x1c) == 0) {
    uVar12 = 0;
    for (iVar14 = 0; iVar14 < *(int *)(*(long *)this + 4); iVar14 = iVar14 + 1) {
      plVar6 = (long *)FUN_002e09a8(this,iVar14);
      lVar13 = *plVar6;
      plVar6 = (long *)(lVar13 + 0x18);
      lVar10 = *(long *)(lVar13 + 0x18);
      if (*(int *)(lVar10 + 4) == 0) goto LAB_002d9b9c;
      uVar2 = *(uint *)(lVar13 + 0x10);
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar1 = lVar10 + lVar11;
      if (uVar2 == 7) {
        if (*(int *)(lVar10 + lVar11) == 6) {
          FUN_002d5864(lVar1,param_1);
        }
LAB_002d9c38:
        uVar12 = 1;
      }
      else {
        if (uVar2 < 8) {
          if (uVar2 == 5) {
            iVar4 = 0;
LAB_002d9c5c:
            FUN_002d90ec(plVar6,param_1,iVar4);
          }
          else if (uVar2 < 6) {
            if (uVar2 != 4) goto LAB_002d9b9c;
            QFont::setStyle(param_1,0);
            QFont::setWeight(param_1,0x32);
            *param_2 = -0xff;
            for (iVar4 = 0; iVar4 < *(int *)(*plVar6 + 4); iVar4 = iVar4 + 1) {
              piVar7 = (int *)FUN_002e0978(plVar6,iVar4);
              if ((*piVar7 != 6) || (cVar3 = FUN_002d5864(piVar7,param_1), cVar3 == '\0')) {
                uVar8 = FUN_002e0978(plVar6,iVar4);
                cVar3 = FUN_002d58cc(uVar8,param_1);
                if (cVar3 == '\0') break;
              }
            }
            if (iVar4 < *(int *)(*(long *)(lVar13 + 0x18) + 4)) {
              uVar8 = FUN_002e0978(plVar6,iVar4);
              FUN_002e04a0(auStack_18,uVar8);
              iVar4 = iVar4 + 1;
              FUN_002d98ec(auStack_18,param_1,param_2);
              ::QVariant::~QVariant(aQStack_10);
            }
            if (iVar4 < *(int *)(*(long *)(lVar13 + 0x18) + 4)) goto LAB_002d9c5c;
          }
          else {
            FUN_002e04a0(auStack_18,lVar1);
            FUN_002d98ec(auStack_18,param_1,param_2);
            ::QVariant::~QVariant(aQStack_10);
          }
          goto LAB_002d9c38;
        }
        if (uVar2 == 0x13) {
          for (iVar4 = 0; iVar4 < *(int *)(*plVar6 + 4); iVar4 = iVar4 + 1) {
            piVar7 = (int *)FUN_002e0978(plVar6,iVar4);
            if (*piVar7 == 6) {
              iVar5 = ::QVariant::toInt((bool *)(piVar7 + 2));
              if (iVar5 == 0xe) {
                QFont::setOverline(param_1,true);
              }
              else if (iVar5 < 0xf) {
                if (iVar5 == 0xd) {
                  QFont::setUnderline(param_1,true);
                }
              }
              else {
                if (iVar5 == 0xf) {
                  bVar9 = true;
                }
                else {
                  if (iVar5 != 0x26) goto LAB_002d9cb8;
                  QFont::setUnderline(param_1,false);
                  QFont::setOverline(param_1,false);
                  bVar9 = false;
                }
                QFont::setStrikeOut(param_1,bVar9);
              }
            }
LAB_002d9cb8:
          }
          goto LAB_002d9c38;
        }
        if (0x13 < uVar2) {
          if (uVar2 == 0x62) {
            if (*(int *)(lVar10 + lVar11) == 6) {
              iVar4 = ::QVariant::toInt((bool *)(lVar1 + 8));
              if (iVar4 == 1) {
LAB_002d9c04:
                uVar8 = 0;
              }
              else {
                if (iVar4 != 0x30) goto LAB_002d9c38;
                uVar8 = 3;
              }
LAB_002d9c08:
              QFont::setCapitalization(param_1,uVar8);
            }
          }
          else {
            if (uVar2 != 99) goto LAB_002d9b9c;
            if (*(int *)(lVar10 + lVar11) == 6) {
              iVar4 = ::QVariant::toInt((bool *)(lVar1 + 8));
              if (iVar4 == 0x31) {
                uVar8 = 1;
              }
              else {
                if (iVar4 != 0x32) {
                  if (iVar4 == 0x26) goto LAB_002d9c04;
                  goto LAB_002d9c38;
                }
                uVar8 = 2;
              }
              goto LAB_002d9c08;
            }
          }
          goto LAB_002d9c38;
        }
        if (uVar2 == 8) {
          FUN_002d58cc(lVar1,param_1);
          goto LAB_002d9c38;
        }
      }
LAB_002d9b9c:
    }
    QFont::operator=((QFont *)(this + 8),param_1);
    *(int *)(this + 0x18) = *param_2;
    *(uint *)(this + 0x1c) = (uVar12 ^ 1) + 1;
  }
  else {
    QFont::operator=(param_1,(QFont *)(this + 8));
    *param_2 = *(int *)(this + 0x18);
    uVar12 = (uint)(*(int *)(this + 0x1c) == 1);
  }
  return uVar12;
}

