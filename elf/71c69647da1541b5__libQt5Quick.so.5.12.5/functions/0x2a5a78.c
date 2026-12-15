// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: QSGCompressedTexture::bind
// address: 0x2a5a78
// body: available
// range: 0x2a5a78-0x2a5dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGCompressedTexture::bind() */

void __thiscall QSGCompressedTexture::bind(QSGCompressedTexture *this)

{
  QTextureFileData *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  QTextStream *this_01;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  QTextStream *local_38;
  QTextStream *local_30;
  QArrayData *local_28;
  long local_20 [4];
  
  lVar8 = QOpenGLContext::currentContext();
  if ((((lVar8 != 0) && (plVar9 = (long *)QOpenGLContext::functions(), plVar9 != (long *)0x0)) &&
      (iVar4 = (**(code **)(*(long *)this + 0x60))(this), iVar4 != 0)) &&
     ((**(code **)*plVar9)(0xde1,*(undefined4 *)(this + 0x20)),
     this[0x25] == (QSGCompressedTexture)0x0)) {
    this_00 = (QTextureFileData *)(this + 0x10);
    cVar3 = QTextureFileData::isValid();
    if (cVar3 == '\0') {
      lVar8 = FUN_002a5730();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002a5730();
        local_20[3] = *(undefined8 *)(lVar8 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        QTextureFileData::logName();
        QMessageLogger::debug
                  ((char *)local_20,"Invalid texture data for %s",
                   local_28 + *(long *)(local_28 + 0x10));
        FUN_0021778c(&local_28);
      }
      (**(code **)*plVar9)(0xde1,0);
    }
    else {
      lVar8 = FUN_002a5730();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002a5730();
        cVar3 = FUN_0026c2a4(lVar8 + 0x10);
        if (cVar3 != '\0') {
          lVar8 = FUN_002a5730();
          local_20[3] = *(undefined8 *)(lVar8 + 8);
          local_20[2] = 0;
          local_20[0] = 2;
          local_20[1] = 0;
          QMessageLogger::debug();
          this_01 = local_38;
          QString::fromUtf8_helper("Uploading texture",0x11);
          QTextStream::operator<<(this_01,(QString *)&local_28);
          cVar3 = FUN_00217750(local_28);
          if (cVar3 == '\0') {
            QArrayData::deallocate(local_28,2,8);
          }
          if (local_38[0x20] != (QTextStream)0x0) {
            QTextStream::operator<<(local_38,' ');
          }
          local_30 = local_38;
          *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
          ::operator<<((QString *)&local_28,(QDebug *)&local_30,this_00);
          QDebug::~QDebug((QDebug *)&local_28);
          QDebug::~QDebug((QDebug *)&local_30);
          QDebug::~QDebug((QDebug *)&local_38);
        }
        do {
          iVar4 = (**(code **)(*plVar9 + 0xb8))();
        } while (iVar4 != 0);
      }
      uVar5 = QTextureFileData::glInternalFormat();
      uVar1 = *(undefined4 *)(this + 0x18);
      uVar2 = *(undefined4 *)(this + 0x1c);
      uVar6 = QTextureFileData::dataLength((int)this_00);
      QTextureFileData::data();
      lVar8 = local_20[0];
      lVar10 = *(long *)(local_20[0] + 0x10);
      iVar4 = QTextureFileData::dataOffset((int)this_00);
      (**(code **)(*plVar9 + 0x1e8))(0xde1,0,uVar5,uVar1,uVar2,0,uVar6,lVar8 + lVar10 + iVar4);
      FUN_0021778c((QTextureFileData *)local_20);
      lVar8 = FUN_002a5730();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        uVar7 = (**(code **)(*plVar9 + 0xb8))();
        if (uVar7 != 0) {
          lVar8 = FUN_002a5730();
          cVar3 = FUN_0026c2a4(lVar8 + 0x10);
          if (cVar3 != '\0') {
            lVar8 = FUN_002a5730();
            local_20[3] = *(undefined8 *)(lVar8 + 8);
            local_20[0] = 2;
            local_20[1] = 0;
            local_20[2] = 0;
            QTextureFileData::logName();
            QMessageLogger::debug
                      ((char *)local_20,"glCompressedTexImage2D failed for %s, error 0x%x",
                       local_28 + *(long *)(local_28 + 0x10),(ulong)uVar7);
            FUN_0021778c(&local_28);
          }
        }
      }
      QTextureFileData::QTextureFileData((QTextureFileData *)local_20);
      QTextureFileData::operator=(this_00,(QTextureFileData *)local_20);
      QTextureFileData::~QTextureFileData((QTextureFileData *)local_20);
      QSGTexture::updateBindOptions((QSGTexture *)this,true);
      this[0x25] = (QSGCompressedTexture)0x1;
    }
  }
  return;
}

