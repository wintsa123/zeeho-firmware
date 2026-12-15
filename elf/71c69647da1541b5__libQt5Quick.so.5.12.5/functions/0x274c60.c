// 功能：功能未能确认；可见对 QSGTexture::filtering、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_00274c60
// address: 0x274c60
// body: available
// range: 0x274a34-0x274c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00274c60(QSGTexture *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QOpenGLFunctions *this;
  long lVar4;
  long *plVar5;
  undefined8 local_28;
  
  plVar5 = *(long **)(param_1 + 0x20);
  iVar3 = QSGTexture::filtering(param_1);
  QOpenGLContext::currentContext();
  this = (QOpenGLFunctions *)QOpenGLContext::functions();
  if ((char)plVar5[7] == '\0') {
    *(undefined1 *)(plVar5 + 7) = 1;
    do {
      iVar1 = QOpenGLFunctions::glGetError(this);
    } while (iVar1 != 0);
    QOpenGLFunctions::glGenTextures(this,1,(uint *)(plVar5 + 4));
    QOpenGLFunctions::glBindTexture(this,0xde1,*(uint *)(plVar5 + 4));
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2801,0x2601);
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2800,0x2601);
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2802,0x812f);
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2803,0x812f);
    (**(code **)(*plVar5 + 0x60))(plVar5);
    uVar2 = QOpenGLFunctions::glGetError(this);
    if (uVar2 == 0x505) {
      QMessageLogger::debug
                ((char *)((long)register0x00000008 + -0x20),
                 "QSGTextureAtlas: texture atlas allocation failed, out of memory");
    }
    else {
      if (uVar2 == 0) goto LAB_00274b48;
      QMessageLogger::debug
                ((char *)((long)register0x00000008 + -0x20),
                 "QSGTextureAtlas: texture atlas allocation failed, code=%x",(ulong)uVar2);
    }
    QOpenGLFunctions::glDeleteTextures(this,1,(uint *)(plVar5 + 4));
    *(undefined4 *)(plVar5 + 4) = 0;
  }
  else {
    QOpenGLFunctions::glBindTexture(this,0xde1,*(uint *)(plVar5 + 4));
  }
LAB_00274b48:
  if ((int)plVar5[4] != 0) {
    iVar1 = 0;
    while( true ) {
      if (*(int *)(plVar5[6] + 0xc) - *(int *)(plVar5[6] + 8) <= iVar1) break;
      lVar4 = FUN_00278a94();
      if (*(char *)(lVar4 + 0x10) != '\0') {
        QElapsedTimer::start();
      }
      (**(code **)(*plVar5 + 0x68))(plVar5,iVar1);
      iVar1 = iVar1 + 1;
    }
    iVar1 = 0x2600;
    if (iVar3 != 1) {
      iVar1 = 0x2601;
    }
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2801,iVar1);
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2800,iVar1);
    plVar5[6] = (long)&QListData::shared_null;
    local_28 = &QListData::shared_null;
    FUN_00275604();
    FUN_00275604(&local_28);
  }
  return;
}

