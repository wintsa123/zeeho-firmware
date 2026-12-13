// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toList 的调用。
// rea decompile_all
// name: QTextFormat::lengthVectorProperty
// address: 0x29ac18
// body: available
// range: 0x29ac18-0x29ad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormat::lengthVectorProperty(int) const */

void __thiscall QTextFormat::lengthVectorProperty(QTextFormat *this,int param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 extraout_x1;
  long *in_x8;
  long local_28;
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  lVar7 = *(long *)this;
  *in_x8 = (long)&QArrayData::shared_null;
  if (lVar7 != 0) {
    FUN_0029c380(aQStack_20,lVar7,param_1);
    iVar5 = ::QVariant::userType();
    if (iVar5 == 9) {
      ::QVariant::toList();
      for (lVar7 = 0; iVar5 = FUN_001fa21c(&local_28), (int)lVar7 < iVar5; lVar7 = lVar7 + 1) {
        ::QVariant::QVariant
                  (aQStack_10,*(QVariant **)(local_28 + (*(int *)(local_28 + 8) + lVar7) * 8 + 0x10)
                  );
        iVar5 = ::QVariant::userType();
        if (iVar5 == 0x4d) {
          uVar6 = FUN_0029da3c(aQStack_10);
          iVar5 = *(int *)(*in_x8 + 4);
          uVar3 = *(uint *)(*in_x8 + 8);
          cVar4 = FUN_001f4c20();
          if ((cVar4 != '\0') || ((uVar3 & 0x7fffffff) < iVar5 + 1U)) {
            FUN_0029cd48();
          }
          lVar8 = *in_x8;
          iVar5 = *(int *)(lVar8 + 4);
          lVar1 = *(long *)(lVar8 + 0x10) + (long)iVar5 * 0x10;
          lVar2 = lVar8 + lVar1;
          if (lVar2 != 0) {
            *(undefined4 *)(lVar8 + lVar1) = uVar6;
            *(undefined8 *)(lVar2 + 8) = extraout_x1;
          }
          *(int *)(lVar8 + 4) = iVar5 + 1;
        }
        ::QVariant::~QVariant(aQStack_10);
      }
      FUN_0029cac0(&local_28);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return;
}

