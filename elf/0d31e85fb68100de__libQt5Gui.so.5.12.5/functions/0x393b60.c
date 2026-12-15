// 功能：功能未能确认；可见对 QTextureFileData::QTextureFileData、QIODevice::readAll 的调用。
// rea decompile_all
// name: FUN_00393b60
// address: 0x393b60
// body: available
// range: 0x393b60-0x393edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QTextureFileData * FUN_00393b60(QTextureFileData *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long local_38;
  QTextureFileData aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_2 + 8) == 0) {
    QTextureFileData::QTextureFileData(param_1);
    return param_1;
  }
  QIODevice::readAll();
  uVar1 = *(uint *)(local_38 + 4);
  if (uVar1 < 0x40) {
LAB_00393bfc:
    lVar8 = FUN_00392670();
    if (*(char *)(lVar8 + 0x10) != '\0') {
      lVar8 = FUN_00392670();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_10 = 0;
      local_28 = *(long *)(param_2 + 0x10);
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      FUN_001f36c8();
      QMessageLogger::debug
                ((char *)&local_20,"Invalid KTX file %s",local_28 + *(long *)(local_28 + 0x10));
LAB_00393c50:
      FUN_002016dc(&local_28);
    }
  }
  else {
    local_20 = &QArrayData::shared_null;
    cVar2 = FUN_00393a70((QSize *)&local_20,(QByteArray *)&local_38);
    FUN_002016dc((QSize *)&local_20);
    if (cVar2 == '\0') goto LAB_00393bfc;
    lVar8 = local_38 + *(long *)(local_38 + 0x10);
    cVar2 = FUN_00393acc(param_2,lVar8);
    if (cVar2 != '\0') {
      iVar9 = 0;
      QTextureFileData::QTextureFileData(aQStack_30);
      QTextureFileData::setData(aQStack_30,(QByteArray *)&local_38);
      uVar3 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x24));
      uVar4 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x28));
      local_20 = (undefined8 *)CONCAT44(uVar4,uVar3);
      QTextureFileData::setSize(aQStack_30,(QSize *)&local_20);
      uVar5 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x18));
      QTextureFileData::setGLFormat(aQStack_30,uVar5);
      uVar5 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x1c));
      QTextureFileData::setGLInternalFormat(aQStack_30,uVar5);
      uVar5 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x20));
      QTextureFileData::setGLBaseInternalFormat(aQStack_30,uVar5);
      iVar6 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x38));
      QTextureFileData::setNumLevels(aQStack_30,iVar6);
      iVar6 = FUN_00393ab8(param_2,*(undefined4 *)(lVar8 + 0x3c));
      uVar5 = iVar6 + 0x40;
      iVar6 = QTextureFileData::numLevels(aQStack_30);
      if (0x1f < iVar6) {
        iVar6 = 0x20;
      }
      while( true ) {
        if ((iVar6 <= iVar9) || ((ulong)uVar1 < (ulong)uVar5 + 4)) break;
        iVar7 = FUN_00393ab8(param_2,*(undefined4 *)
                                      (local_38 + (ulong)uVar5 + *(long *)(local_38 + 0x10)));
        QTextureFileData::setDataOffset(aQStack_30,uVar5 + 4,iVar9);
        QTextureFileData::setDataLength(aQStack_30,iVar7,iVar9);
        uVar5 = (~(iVar7 + 3U) & 3) + uVar5 + 4 + iVar7;
        iVar9 = iVar9 + 1;
      }
      cVar2 = QTextureFileData::isValid(aQStack_30);
      if (cVar2 == '\0') {
        lVar8 = FUN_00392670();
        if (*(char *)(lVar8 + 0x10) != '\0') {
          lVar8 = FUN_00392670();
          uStack_8 = *(undefined8 *)(lVar8 + 8);
          local_10 = 0;
          local_28 = *(long *)(param_2 + 0x10);
          local_20 = (undefined8 *)0x2;
          uStack_18 = 0;
          FUN_001f36c8();
          QMessageLogger::debug
                    ((char *)&local_20,"Invalid values in header of KTX file %s",
                     local_28 + *(long *)(local_28 + 0x10));
          FUN_002016dc(&local_28);
        }
        QTextureFileData::QTextureFileData(param_1);
      }
      else {
        local_20 = *(undefined8 **)(param_2 + 0x10);
        FUN_001f36c8();
        QTextureFileData::setLogName(aQStack_30,(QByteArray *)&local_20);
        FUN_002016dc((QSize *)&local_20);
        QTextureFileData::QTextureFileData(param_1,aQStack_30);
      }
      QTextureFileData::~QTextureFileData(aQStack_30);
      goto LAB_00393c5c;
    }
    lVar8 = FUN_00392670();
    if (*(char *)(lVar8 + 0x10) != '\0') {
      lVar8 = FUN_00392670();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_10 = 0;
      local_28 = *(long *)(param_2 + 0x10);
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      FUN_001f36c8();
      QMessageLogger::debug
                ((char *)&local_20,"Unsupported KTX file format in %s",
                 local_28 + *(long *)(local_28 + 0x10));
      goto LAB_00393c50;
    }
  }
  QTextureFileData::QTextureFileData(param_1);
LAB_00393c5c:
  FUN_002016dc((QByteArray *)&local_38);
  return param_1;
}

