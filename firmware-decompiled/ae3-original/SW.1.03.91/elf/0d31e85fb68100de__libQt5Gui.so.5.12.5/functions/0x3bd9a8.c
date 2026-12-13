// 功能：功能未能确认；可见对 QOpenGLContext::functions、strstr 的调用。
// rea decompile_all
// name: FUN_003bd9a8
// address: 0x3bd9a8
// body: available
// range: 0x3bd9a8-0x3be193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bd9a8(undefined8 *param_1,QOpenGLContext *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  undefined *local_8;
  
  uVar4 = QOpenGLContext::functions(param_2);
  *param_1 = uVar4;
  plVar5 = (long *)QOpenGLContext::functions(param_2);
  pcVar6 = (char *)(**(code **)(*plVar5 + 0xd0))(0x1f01);
  if (((pcVar6 == (char *)0x0) || (pcVar6 = strstr(pcVar6,"AMD Radeon HD"), pcVar6 == (char *)0x0))
     && (cVar2 = QOpenGLContext::isOpenGLES(), cVar2 == '\0')) {
    local_8 = &DAT_00448138;
    cVar2 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 == '\0') goto LAB_003bdf48;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x31] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x32] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x33] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x34] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x35] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x36] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x37] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x38] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x39] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3a] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3b] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3c] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3d] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3e] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x3f] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x40] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x41] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x42] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x43] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x44] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x45] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x46] = uVar4;
    param_1[1] = &LAB_003bc74c;
    param_1[3] = &LAB_003bc768;
    param_1[5] = &LAB_003bc784;
    param_1[7] = &LAB_003bc79c;
    param_1[9] = &LAB_003bc7b8;
    param_1[0xb] = &LAB_003bc7cc;
    param_1[0xd] = &LAB_003bc7f4;
    param_1[0xf] = &LAB_003bc818;
    param_1[0x11] = &LAB_003bc838;
    param_1[0x13] = &LAB_003bc864;
    param_1[0x15] = &LAB_003bc88c;
    param_1[0x17] = &LAB_003bc8d0;
    param_1[0x19] = &LAB_003bc90c;
    param_1[0x1b] = &LAB_003bc940;
    param_1[0x1d] = &LAB_003bc98c;
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[10] = 0;
    param_1[0xc] = 0;
    param_1[0xe] = 0;
    param_1[0x10] = 0;
    param_1[0x12] = 0;
    param_1[0x14] = 0;
    param_1[0x16] = 0;
    param_1[0x18] = 0;
    param_1[0x1a] = 0;
    param_1[0x1c] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = &LAB_003bc9c8;
    param_1[0x20] = 0;
    param_1[0x25] = &LAB_003bca48;
    param_1[0x27] = &LAB_003bca74;
    param_1[0x29] = &LAB_003bcab0;
    param_1[0x2b] = &LAB_003bcafc;
    param_1[0x2d] = &LAB_003bcb28;
    pcVar7 = (code *)&LAB_003bcb5c;
    param_1[0x26] = 0;
    param_1[0x28] = 0;
    param_1[0x2a] = 0;
    param_1[0x2c] = 0;
    param_1[0x2e] = 0;
  }
  else {
LAB_003bdf48:
    param_1[1] = FUN_003bcdb4;
    param_1[2] = 0;
    param_1[3] = FUN_003bce2c;
    param_1[5] = FUN_003bcccc;
    param_1[7] = FUN_003bcd3c;
    param_1[9] = FUN_003bcf50;
    param_1[0xb] = FUN_003bd700;
    param_1[0xd] = FUN_003bd78c;
    param_1[0xf] = FUN_003bd814;
    param_1[0x11] = FUN_003bd88c;
    param_1[0x13] = FUN_003bd91c;
    param_1[0x15] = FUN_003bd0d4;
    param_1[0x17] = &LAB_003bcc20;
    param_1[0x19] = FUN_003bcfb0;
    param_1[0x1b] = FUN_003bd180;
    param_1[0x1d] = FUN_003bcea4;
    param_1[0x1f] = FUN_003bd044;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[10] = 0;
    param_1[0xc] = 0;
    param_1[0xe] = 0;
    param_1[0x10] = 0;
    param_1[0x12] = 0;
    param_1[0x14] = 0;
    param_1[0x16] = 0;
    param_1[0x18] = 0;
    param_1[0x1a] = 0;
    param_1[0x1c] = 0;
    param_1[0x1e] = 0;
    param_1[0x20] = 0;
    param_1[0x25] = FUN_003bd234;
    param_1[0x26] = 0;
    param_1[0x27] = FUN_003bd2c4;
    param_1[0x29] = FUN_003bd368;
    param_1[0x2b] = FUN_003bd41c;
    param_1[0x28] = 0;
    param_1[0x2a] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = FUN_003bd4ac;
    pcVar7 = FUN_003bd540;
    param_1[0x2e] = 0;
  }
  param_1[0x2f] = pcVar7;
  param_1[0x30] = 0;
  cVar2 = QOpenGLContext::isOpenGLES();
  if (cVar2 == '\0') {
    local_8 = &DAT_00448170;
    cVar2 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 == '\0') goto LAB_003be09c;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x47] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x48] = uVar4;
    param_1[0x21] = &LAB_003bc9f4;
    pcVar7 = (code *)&LAB_003bca20;
    param_1[0x22] = 0;
  }
  else {
LAB_003be09c:
    param_1[0x21] = FUN_003bd5e4;
    param_1[0x22] = 0;
    pcVar7 = FUN_003bd674;
  }
  param_1[0x23] = pcVar7;
  param_1[0x24] = 0;
  param_1[0x49] = 0;
  param_1[0x4f] = glCompressedTexSubImage2D;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x52] = glCompressedTexImage2D;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = glActiveTexture;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x55] = glGenerateMipmap;
  QOpenGLContext::currentContext();
  QOpenGLContext::format();
  iVar3 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_8);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
  if (iVar3 < 3) {
    param_1[0x58] = 0;
    param_1[0x59] = 0;
  }
  else {
    plVar5 = (long *)QOpenGLContext::extraFunctions();
    uVar4 = *(undefined8 *)(*plVar5 + 0x7a8);
    param_1[0x58] = *(undefined8 *)(*plVar5 + 0x7b0);
    param_1[0x59] = uVar4;
  }
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  QOpenGLContext::format();
  lVar8 = QSurfaceFormat::version((QSurfaceFormat *)&local_8);
  if ((int)lVar8 < 3) {
    bVar1 = true;
  }
  else if ((int)lVar8 == 3) {
    bVar1 = (int)((ulong)lVar8 >> 0x20) == 0 || lVar8 < 0;
  }
  else {
    bVar1 = false;
  }
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
  if (!bVar1) {
    plVar5 = (long *)QOpenGLContext::extraFunctions();
    param_1[0x5c] = *(undefined8 *)(*plVar5 + 0x990);
  }
  cVar2 = QOpenGLContext::isOpenGLES();
  if (cVar2 == '\0') {
LAB_003be0d0:
    QOpenGLContext::currentContext();
    cVar2 = QOpenGLContext::isOpenGLES();
    if (cVar2 != '\0') {
      QOpenGLContext::format();
      iVar3 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_8);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
      if (2 < iVar3) {
        plVar5 = (long *)QOpenGLContext::extraFunctions();
        lVar8 = *plVar5;
        param_1[0x4b] = *(undefined8 *)(lVar8 + 0x490);
        param_1[0x4c] = *(undefined8 *)(lVar8 + 0x498);
        uVar4 = *(undefined8 *)(lVar8 + 0x4b0);
        param_1[0x53] = *(undefined8 *)(lVar8 + 0x4a8);
        goto LAB_003be134;
      }
    }
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x4b] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x4c] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x53] = uVar4;
  }
  else {
    local_8 = &DAT_004481a8;
    cVar2 = QOpenGLContext::hasExtension(param_2,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 == '\0') goto LAB_003be0d0;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x4b] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x4c] = uVar4;
    uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
    param_1[0x53] = uVar4;
  }
  uVar4 = QOpenGLContext::getProcAddress((char *)param_2);
LAB_003be134:
  param_1[0x50] = uVar4;
  return;
}

