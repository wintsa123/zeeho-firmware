// 功能：功能未能确认；可见对 QTextureFileData::QTextureFileData、QIODevice::readAll 的调用。
// rea decompile_all
// name: FUN_00393744
// address: 0x393744
// body: available
// range: 0x393744-0x393a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QTextureFileData * FUN_00393744(QTextureFileData *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  QTextureFileData aQStack_40 [8];
  long local_38;
  uint local_30;
  uint local_2c;
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QTextureFileData::QTextureFileData(aQStack_40);
  if (*(long *)(param_2 + 8) == 0) {
    QTextureFileData::QTextureFileData(param_1,aQStack_40);
    goto LAB_00393784;
  }
  QIODevice::readAll();
  if (*(int *)(local_38 + 4) < 0x10) {
LAB_003937f4:
    lVar3 = FUN_00392670();
    if (*(char *)(lVar3 + 0x10) != '\0') {
      lVar3 = FUN_00392670();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_10 = 0;
      local_28 = *(long *)(param_2 + 0x10);
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      FUN_001f36c8();
      QMessageLogger::debug
                ((char *)&local_20,"Invalid PKM file %s",local_28 + *(long *)(local_28 + 0x10));
LAB_00393848:
      FUN_002016dc(&local_28);
    }
LAB_0039384c:
    QTextureFileData::QTextureFileData(param_1);
  }
  else {
    local_20 = &QArrayData::shared_null;
    cVar2 = QByteArray::startsWith((char *)&local_38);
    FUN_002016dc((QByteArray *)&local_20);
    if (cVar2 == '\0') goto LAB_003937f4;
    QTextureFileData::setData(aQStack_40,(QByteArray *)&local_38);
    local_38 = local_38 + *(long *)(local_38 + 0x10);
    uVar1 = (uint)(*(ushort *)(local_38 + 6) >> 8) | (*(ushort *)(local_38 + 6) & 0xff) << 8;
    if (4 < uVar1) {
      lVar3 = FUN_00392670();
      if (*(char *)(lVar3 + 0x10) != '\0') {
        lVar3 = FUN_00392670();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
        local_10 = 0;
        local_28 = *(long *)(param_2 + 0x10);
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        FUN_001f36c8();
        pcVar4 = "Unknown compression format in PKM file %s";
        lVar3 = local_28 + *(long *)(local_28 + 0x10);
LAB_003938dc:
        QMessageLogger::debug((char *)&local_20,pcVar4,lVar3);
        goto LAB_00393848;
      }
      goto LAB_0039384c;
    }
    QTextureFileData::setGLFormat(aQStack_40,0);
    lVar3 = (ulong)uVar1 * 8;
    QTextureFileData::setGLInternalFormat(aQStack_40,*(uint *)(&DAT_0043bf38 + lVar3));
    QTextureFileData::setNumLevels(aQStack_40,1);
    QTextureFileData::setDataLength
              (aQStack_40,
               ((uint3)(CONCAT21(*(undefined2 *)(local_38 + 8),
                                 (char)((ushort)*(undefined2 *)(local_38 + 8) >> 8)) >> 2) & 0x3fff)
               * ((uint3)(CONCAT21(*(undefined2 *)(local_38 + 10),
                                   (char)((ushort)*(undefined2 *)(local_38 + 10) >> 8)) >> 2) &
                 0x3fff) * *(int *)(&DAT_0043bf3c + lVar3),0);
    local_30 = (uint)(byte)(*(ushort *)(local_38 + 0xc) >> 8) |
               (*(ushort *)(local_38 + 0xc) & 0xff) << 8;
    local_2c = (uint)(byte)(*(ushort *)(local_38 + 0xe) >> 8) |
               (*(ushort *)(local_38 + 0xe) & 0xff) << 8;
    QTextureFileData::setSize(aQStack_40,(QSize *)&local_30);
    QTextureFileData::setDataOffset(aQStack_40,0x10,0);
    cVar2 = QTextureFileData::isValid(aQStack_40);
    if (cVar2 == '\0') {
      lVar3 = FUN_00392670();
      if (*(char *)(lVar3 + 0x10) != '\0') {
        lVar3 = FUN_00392670();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
        local_10 = 0;
        local_28 = *(long *)(param_2 + 0x10);
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        FUN_001f36c8();
        pcVar4 = "Invalid values in header of PKM file %s";
        lVar3 = local_28 + *(long *)(local_28 + 0x10);
        goto LAB_003938dc;
      }
      goto LAB_0039384c;
    }
    local_20 = *(undefined8 **)(param_2 + 0x10);
    FUN_001f36c8();
    QTextureFileData::setLogName(aQStack_40,(QByteArray *)&local_20);
    FUN_002016dc((QByteArray *)&local_20);
    QTextureFileData::QTextureFileData(param_1,aQStack_40);
  }
  FUN_002016dc((QByteArray *)&local_38);
LAB_00393784:
  QTextureFileData::~QTextureFileData(aQStack_40);
  return param_1;
}

