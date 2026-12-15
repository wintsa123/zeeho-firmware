// 功能：功能未能确认；可见对 QTextLayout::formats、QTextFormat::QTextFormat 的调用。
// rea decompile_all
// name: FUN_002fff28
// address: 0x2fff28
// body: available
// range: 0x2fff28-0x3001b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fff28(undefined8 param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  QArrayData *pQVar8;
  long lVar9;
  int *piVar10;
  QArrayData *local_38;
  int local_30;
  int local_2c;
  QTextFormat aQStack_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    return;
  }
  lVar9 = 0;
  QTextLayout::formats();
  while( true ) {
    if (*(int *)(local_38 + 4) <= (int)lVar9) break;
    lVar6 = *(long *)(local_38 + 0x10) + lVar9 * 0x18;
    local_30 = *(int *)(local_38 + lVar6);
    local_2c = *(int *)(local_38 + lVar6 + 4);
    QTextFormat::QTextFormat(aQStack_28,(QTextFormat *)(local_38 + lVar6 + 8));
    iVar4 = (int)aQStack_28;
    cVar3 = QTextFormat::hasProperty(iVar4);
    if (((cVar3 != '\0') || (cVar3 = QTextFormat::hasProperty(iVar4), cVar3 != '\0')) ||
       (cVar3 = QTextFormat::boolProperty(iVar4), cVar3 != '\0')) {
      if (param_3[1] != 0) {
        lVar6 = (long)param_3[1] * 0x18 + -0x18;
        piVar7 = (int *)(*(long *)(param_3 + 2) + lVar6);
        iVar4 = *(int *)(*(long *)(param_3 + 2) + lVar6);
        if (local_30 < iVar4 + piVar7[1]) {
          if (iVar4 < local_30) {
            piVar7[1] = local_30 - iVar4;
            iVar4 = local_2c - (local_30 - iVar4);
            local_18 = 0;
            uStack_10 = 0;
            local_8 = 0;
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)&uStack_10);
            iVar1 = param_3[1];
            if (iVar1 == *param_3) {
              FUN_00302054(param_3,iVar1,iVar1 << 1);
            }
            iVar1 = param_3[1];
            param_3[1] = iVar1 + 1;
            lVar5 = (long)iVar1 * 0x18;
            lVar6 = *(long *)(param_3 + 2) + lVar5;
            if (lVar6 != 0) {
              *(undefined4 *)(*(long *)(param_3 + 2) + lVar5) = (undefined4)local_18;
              *(undefined4 *)(lVar6 + 4) = local_18._4_4_;
              QTextFormat::QTextFormat((QTextFormat *)(lVar6 + 8),(QTextFormat *)&uStack_10);
            }
            QTextFormat::~QTextFormat((QTextFormat *)&uStack_10);
            piVar7 = (int *)(*(long *)(param_3 + 2) + (long)param_3[1] * 0x18 + -0x30);
            piVar10 = (int *)(*(long *)(param_3 + 2) + (long)param_3[1] * 0x18 + -0x18);
          }
          else {
            piVar10 = piVar7;
            iVar4 = local_2c;
          }
          QTextFormat::operator=((QTextFormat *)(piVar10 + 2),(QTextFormat *)(piVar7 + 2));
          QTextFormat::merge((QTextFormat *)(piVar10 + 2));
          iVar2 = piVar7[1];
          *piVar10 = local_30;
          iVar1 = local_30 + local_2c;
          if (*piVar7 + iVar2 < local_30 + local_2c) {
            iVar1 = *piVar7 + iVar2;
          }
          piVar10[1] = iVar1 - local_30;
          local_2c = iVar4 - (iVar1 - local_30);
          local_30 = iVar1;
        }
      }
      if (0 < local_2c) {
        FUN_00302174(param_3,&local_30);
      }
    }
    lVar9 = lVar9 + 1;
    QTextFormat::~QTextFormat(aQStack_28);
  }
  cVar3 = FUN_00217750();
  if (cVar3 == '\0') {
    lVar9 = *(long *)(local_38 + 0x10);
    iVar4 = *(int *)(local_38 + 4);
    for (pQVar8 = local_38 + lVar9; pQVar8 != local_38 + lVar9 + (long)iVar4 * 0x18;
        pQVar8 = pQVar8 + 0x18) {
      QTextFormat::~QTextFormat((QTextFormat *)(pQVar8 + 8));
    }
    QArrayData::deallocate(local_38,0x18,8);
  }
  return;
}

