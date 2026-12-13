// 功能：功能未能确认；可见对 QWindow::geometry、glDisable 的调用。
// rea decompile_all
// name: FUN_001b034c
// address: 0x1b034c
// body: available
// range: 0x1b034c-0x1b064f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b034c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  bool bVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_f0 [80];
  char local_a0 [8];
  undefined8 local_98;
  int local_90;
  int iStack_8c;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  QRectF aQStack_68 [32];
  QSurfaceFormat local_48 [72];
  
  lVar7 = (**(code **)(*param_2 + 0x18))(param_2);
  if (lVar7 != 0) {
    iVar11 = 0;
    local_48._0_16_ = QWindow::geometry();
    uVar8 = FUN_0012b17c(local_48);
    local_90 = (int)uVar8 + -1;
    local_a0[0] = '\0';
    iStack_8c = (int)((ulong)uVar8 >> 0x20) + -1;
    local_98 = 0;
    glDisable(0xbe2);
    (**(code **)(*param_2 + 0x10))(param_2);
    local_88 = QWindow::geometry();
    fVar13 = 1.0;
    while( true ) {
      lVar1 = param_1 + 0x98;
      iVar4 = QPlatformTextureList::count();
      iVar5 = (int)lVar7;
      if (iVar4 <= iVar11) break;
      uVar6 = QPlatformTextureList::textureId(iVar5);
      (**(code **)(*param_2 + 0x10))(param_2);
      dVar3 = (double)QWindow::opacity();
      fVar12 = (float)dVar3;
      if (fVar13 != fVar12) {
        QOpenGLTextureBlitter::setOpacity(fVar12);
        fVar13 = fVar12;
      }
      iVar4 = QPlatformTextureList::count();
      if (iVar4 < 2) {
LAB_001b0508:
        iVar4 = QPlatformTextureList::count();
        if (iVar4 == 1) {
          (**(code **)(*param_2 + 0x10))(param_2);
          QWindow::requestedFormat();
          iVar4 = QSurfaceFormat::alphaBufferSize();
          QSurfaceFormat::~QSurfaceFormat(local_48);
          bVar10 = 0 < iVar4;
          goto LAB_001b0480;
        }
        uVar9 = QPlatformTextureList::flags(iVar5);
        if ((uVar9 & 1) == 0) {
          FUN_001b0ec8(local_a0,0);
          lVar2 = param_1 + 0x34;
          if (*(int *)(param_1 + 0x30) == 0) {
            lVar2 = 0;
          }
          FUN_001b0070(lVar7,iVar11,local_88,(QRect *)&local_98,lVar1,lVar2);
        }
      }
      else {
        iVar4 = QPlatformTextureList::count();
        if (iVar4 + -1 != iVar11) goto LAB_001b0508;
        bVar10 = true;
LAB_001b0480:
        FUN_001b0ec8(local_a0,bVar10);
        auVar14 = QPlatformTextureList::geometry(iVar5);
        local_78 = auVar14;
        FUN_001b0c0c(aQStack_68,local_78);
        QOpenGLTextureBlitter::targetTransform(aQStack_68,(QRect *)&local_98);
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_001b0c48(auStack_f0,param_1 + 0x34,local_48);
          memcpy(local_48,auStack_f0,0x44);
        }
        QOpenGLTextureBlitter::blit(lVar1,uVar6,local_48,1);
      }
      iVar11 = iVar11 + 1;
    }
    iVar11 = 0;
    while( true ) {
      iVar4 = QPlatformTextureList::count();
      if (iVar4 <= iVar11) break;
      uVar9 = QPlatformTextureList::flags(iVar5);
      if ((uVar9 & 1) != 0) {
        FUN_001b0ec8(local_a0,1);
        lVar2 = param_1 + 0x34;
        if (*(int *)(param_1 + 0x30) == 0) {
          lVar2 = 0;
        }
        FUN_001b0070(lVar7,iVar11,local_88,&local_98,lVar1,lVar2);
      }
      iVar11 = iVar11 + 1;
    }
    QOpenGLTextureBlitter::setOpacity(1.0);
    if (local_a0[0] != '\0') {
      glDisable(0xbe2);
    }
  }
  return;
}

