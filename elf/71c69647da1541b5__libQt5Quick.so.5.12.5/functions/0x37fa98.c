// 功能：功能未能确认；可见对 QtQml::qmlEngine 的调用。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::lookThroughShaderCode
// address: 0x37fa98
// body: available
// range: 0x37fa98-0x37fbcf inclusive
// range: 0x37fbd8-0x37fbdf inclusive
// range: 0x37fbf8-0x37fcb3 inclusive
// range: 0x37fd28-0x37fd2f inclusive
// range: 0x37fdc8-0x37fe57 inclusive
// range: 0x3800a4-0x3800bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x0037fca8 */
/* WARNING: Exceeded maximum restarts with more pending */
/* QQuickOpenGLShaderEffectCommon::lookThroughShaderCode(QQuickItem*, QMetaObject const*,
   QQuickOpenGLShaderEffectMaterialKey::ShaderType, QByteArray const&) */

void __thiscall
QQuickOpenGLShaderEffectCommon::lookThroughShaderCode
          (undefined8 param_1_00,QObject *param_1,undefined8 param_3,int param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  
  iVar9 = 0;
  uVar8 = QtQml::qmlEngine(param_1);
  FUN_00381cdc(uVar8,param_1);
  lVar1 = *param_5 + *(long *)(*param_5 + 0x10);
  bVar6 = true;
  iVar3 = *(int *)(*param_5 + 4);
  do {
    if (iVar3 <= iVar9) {
      return;
    }
    lVar10 = (long)iVar9;
    while( true ) {
      bVar4 = *(byte *)(lVar1 + lVar10);
      iVar5 = (int)lVar10;
      lVar2 = lVar1 + lVar10;
      lVar10 = lVar10 + 1;
      if (bVar4 != 0x20 && 4 < (byte)(bVar4 - 9)) break;
      bVar6 = (bool)(bVar6 | bVar4 == 10);
    }
    if (((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) || (bVar4 == 0x5f)) {
      lVar10 = (long)(iVar5 + 1);
      while( true ) {
        bVar4 = *(byte *)(lVar1 + lVar10);
        iVar9 = (int)lVar10;
        if (((0x19 < (byte)((bVar4 | 0x20) + 0x9f)) && (bVar4 != 0x5f)) &&
           (9 < (byte)(bVar4 - 0x30))) break;
        lVar10 = lVar10 + 1;
      }
      iVar5 = iVar9 - iVar5;
                    /* WARNING: This code block may not be properly labeled as switch case */
                    /* WARNING (jumptable): Second-stage recovery error */
      if ((iVar5 != 9) || (iVar7 = FUN_00381b94("attribute",lVar2,9), iVar7 != 0)) {
        if (param_4 == 0 && iVar5 == 2) {
          FUN_00381b94("in",lVar2,2);
        }
        else if (iVar5 == 7) {
          FUN_00381b94("uniform",lVar2,7);
        }
      }
    }
    else if (bVar4 == 0x23) {
      if (bVar6) {
        for (lVar10 = (long)(iVar5 + 1);
            (iVar9 = (int)lVar10, iVar9 < iVar3 &&
            ((*(char *)(lVar1 + lVar10) != '\n' || (*(char *)(lVar1 + lVar10 + -1) == '\\'))));
            lVar10 = lVar10 + 1) {
        }
      }
      else {
LAB_0037fe50:
        iVar9 = iVar5 + 1;
      }
    }
    else {
      if (bVar4 != 0x2f) goto LAB_0037fe50;
      if (*(char *)(lVar2 + 1) == '/') {
        lVar10 = (long)(iVar5 + 2);
        do {
          iVar9 = (int)lVar10;
          if (iVar3 <= iVar9) break;
          lVar10 = lVar10 + 1;
        } while (*(char *)(lVar1 + lVar10 + -1) != '\n');
      }
      else {
        if (*(char *)(lVar2 + 1) != '*') goto LAB_0037fe50;
        for (lVar10 = (long)(iVar5 + 2); iVar9 = (int)lVar10, iVar9 < iVar3; lVar10 = lVar10 + 1) {
          if ((*(char *)(lVar1 + lVar10) == '*') && (*(char *)(lVar1 + lVar10 + 1) == '/')) {
            iVar9 = iVar9 + 2;
            break;
          }
        }
      }
    }
    bVar6 = false;
  } while( true );
}

