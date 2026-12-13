// 功能：功能未能确认；可见对 QPlatformThemePrivate::currentKeyPlatforms、QKeySequence::QKeySequence 的调用。
// rea decompile_all
// name: QPlatformTheme::keyBindings
// address: 0x200f88
// body: available
// range: 0x200f88-0x20116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformTheme::keyBindings(QKeySequence::StandardKey) const */

undefined8 * QPlatformTheme::keyBindings(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  QKeySequence *this;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  QKeySequence aQStack_10 [8];
  undefined8 local_8;
  
  uVar2 = QPlatformThemePrivate::currentKeyPlatforms();
  *param_1 = &QListData::shared_null;
  puVar8 = QPlatformThemePrivate::keyBindings;
  lVar3 = 0xa4;
  do {
    lVar9 = lVar3 >> 1;
    lVar7 = lVar9 * 0x10;
    if (*(int *)(puVar8 + lVar7) < param_3) {
      puVar8 = puVar8 + lVar7 + 0x10;
      lVar9 = (lVar3 - lVar9) + -1;
    }
    else if (*(int *)(puVar8 + lVar7) <= param_3) {
      lVar9 = lVar7 >> 4;
      puVar10 = puVar8;
      while (0 < lVar9) {
        lVar5 = lVar9 >> 1;
        if (*(int *)(puVar10 + lVar5 * 0x10) < param_3) {
          puVar10 = puVar10 + lVar5 * 0x10 + 0x10;
          lVar9 = (lVar9 - lVar5) + -1;
        }
        else {
          lVar9 = lVar5;
        }
      }
      puVar11 = puVar8 + lVar7 + 0x10;
      lVar3 = (long)(puVar8 + (lVar3 * 0x10 - (long)puVar11)) >> 4;
      while (0 < lVar3) {
        lVar9 = lVar3 >> 1;
        if (param_3 < *(int *)(puVar11 + lVar9 * 0x10)) {
          lVar3 = lVar9;
        }
        else {
          puVar11 = puVar11 + lVar9 * 0x10 + 0x10;
          lVar3 = (lVar3 - lVar9) + -1;
        }
      }
      do {
        if (puVar11 <= puVar10) {
          return param_1;
        }
        if ((uVar2 & *(uint *)(puVar10 + 0xc)) != 0) {
          if (puVar10[4] == '\0') {
            QKeySequence::QKeySequence(aQStack_10,*(int *)(puVar10 + 8),0,0,0);
            cVar1 = FUN_001f4c20(*param_1);
            if (cVar1 == '\0') {
              QKeySequence::QKeySequence((QKeySequence *)&local_8,aQStack_10);
              puVar4 = (undefined8 *)QListData::append();
              goto LAB_00201110;
            }
            uVar6 = 0x7fffffff;
LAB_002010a8:
            this = (QKeySequence *)FUN_00201848(param_1,uVar6,1);
            if (this != (QKeySequence *)0x0) {
              QKeySequence::QKeySequence(this,aQStack_10);
            }
          }
          else {
            QKeySequence::QKeySequence(aQStack_10,*(int *)(puVar10 + 8),0,0,0);
            cVar1 = FUN_001f4c20(*param_1);
            if (cVar1 != '\0') {
              uVar6 = 0;
              goto LAB_002010a8;
            }
            QKeySequence::QKeySequence((QKeySequence *)&local_8,aQStack_10);
            puVar4 = (undefined8 *)QListData::prepend();
LAB_00201110:
            *puVar4 = local_8;
          }
          QKeySequence::~QKeySequence(aQStack_10);
        }
        puVar10 = puVar10 + 0x10;
      } while( true );
    }
    lVar3 = lVar9;
    if (lVar3 < 1) {
      return param_1;
    }
  } while( true );
}

