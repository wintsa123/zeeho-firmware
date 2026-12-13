// 功能：功能未能确认；可见对 QValidator::locale、QLocale::numberOptions 的调用。
// rea decompile_all
// name: QIntValidator::validate
// address: 0x380880
// body: available
// range: 0x380880-0x380a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIntValidator::validate(QString&, int&) const */

undefined8 QIntValidator::validate(QString *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 *local_28;
  undefined8 *local_20;
  QLocale local_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_28 = &QArrayData::shared_null;
  QValidator::locale();
  FUN_00380d8c((QLocale *)&local_20);
  uVar7 = *local_20;
  FUN_002d5250((QString *)&local_10,param_2);
  QValidator::locale();
  uVar4 = QLocale::numberOptions();
  cVar3 = QLocaleData::validateChars(uVar7,local_10,uStack_8,0,&local_28,0xffffffff,uVar4);
  QLocale::~QLocale(local_18);
  QLocale::~QLocale((QLocale *)&local_20);
  if (cVar3 != '\0') {
    if (*(int *)((long)local_28 + 4) == 0) {
LAB_003809fc:
      uVar7 = 1;
      goto LAB_0038092c;
    }
    cVar3 = *(char *)((long)local_28 + local_28[2]);
    if (((*(int *)(param_1 + 0x10) < 0) || (cVar3 != '-')) &&
       ((-1 < *(int *)(param_1 + 0x14) || (cVar3 != '+')))) {
      if ((*(int *)((long)local_28 + 4) == 1) && (cVar3 == '-' || cVar3 == '+')) goto LAB_003809fc;
      lVar6 = QLocaleData::bytearrayToLongLong
                        ((char *)((long)local_28 + local_28[2]),10,(bool *)local_18);
      if (local_18[0] != (QLocale)0x0) {
        if (*(int *)(param_1 + 0x10) <= lVar6) {
          if (*(int *)(param_1 + 0x14) < lVar6) {
            if (-1 < lVar6) goto LAB_00380a18;
          }
          else {
            QValidator::locale();
            QLocale::toInt((QString *)&local_10,(bool *)param_2);
            QLocale::~QLocale((QLocale *)&local_10);
            if (local_18[0] != (QLocale)0x0) {
              uVar7 = 2;
              goto LAB_0038092c;
            }
          }
          goto LAB_003809fc;
        }
        if (-1 < lVar6) {
LAB_00380a18:
          iVar2 = *(int *)((long)local_28 + 4);
          iVar5 = *(int *)(param_1 + 0x14);
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          else {
            iVar1 = -iVar5;
            if (-1 < iVar5) {
              iVar1 = iVar5;
            }
            dVar8 = log10((double)iVar1);
            iVar5 = (int)dVar8 + 1;
          }
          if (((lVar6 <= *(int *)(param_1 + 0x14)) || ((long)*(int *)(param_1 + 0x10) <= -lVar6)) ||
             ((int)(iVar2 - (uint)(cVar3 == '+')) <= iVar5)) goto LAB_003809fc;
        }
      }
    }
  }
  uVar7 = 0;
LAB_0038092c:
  FUN_002016dc(&local_28);
  return uVar7;
}

