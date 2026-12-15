// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLExtensionMatcher::QOpenGLExtensionMatcher 的调用。
// rea decompile_all
// name: FUN_0039c1dc
// address: 0x39c1dc
// body: available
// range: 0x39c1dc-0x39c81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0039c1dc(void)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  QOpenGLContext *this;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  QOpenGLExtensionMatcher aQStack_28 [8];
  QByteArray aQStack_20 [8];
  undefined8 local_18;
  QByteArray aQStack_10 [8];
  undefined8 local_8;
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  QOpenGLExtensionMatcher::QOpenGLExtensionMatcher(aQStack_28);
  QByteArray::QByteArray(aQStack_20,"GL_KHR_blend_equation_advanced",-1);
  cVar3 = FUN_0039d394(aQStack_28,aQStack_20);
  if (cVar3 == '\0') {
    QByteArray::QByteArray((QByteArray *)&local_18,"GL_NV_blend_equation_advanced",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_18);
    if (cVar3 != '\0') goto LAB_0039c260;
    cVar4 = '\0';
LAB_0039c2c8:
    FUN_002016dc(&local_18);
  }
  else {
    cVar3 = '\0';
LAB_0039c260:
    QByteArray::QByteArray(aQStack_10,"GL_KHR_blend_equation_advanced_coherent",-1);
    cVar4 = FUN_0039d394(aQStack_28,aQStack_10);
    if (cVar4 == '\0') {
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_NV_blend_equation_advanced_coherent",-1);
      cVar4 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
    }
    FUN_002016dc(aQStack_10);
    if (cVar3 != '\0') goto LAB_0039c2c8;
  }
  FUN_002016dc(aQStack_20);
  cVar3 = QOpenGLContext::isOpenGLES();
  uVar1 = (uint)(cVar4 != '\0') << 0x11;
  if (cVar3 != '\0') {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_IMG_texture_npot",-1);
    cVar4 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    uVar9 = uVar1 | 0xfff;
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar4 != '\0') {
      uVar9 = uVar1 | 0x1fff;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_texture_npot",-1);
    cVar4 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar4 != '\0') {
      uVar9 = uVar9 | 0x3000;
    }
    QOpenGLContext::format();
    iVar5 = QSurfaceFormat::majorVersion((QSurfaceFormat *)aQStack_10);
    if (iVar5 < 3) {
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_texture_rg",-1);
      cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)aQStack_10);
    if (cVar3 != '\0') {
      plVar6 = (long *)QOpenGLContext::functions(this);
      pcVar7 = (char *)(**(code **)(*plVar6 + 0xd0))(0x1f01);
      if ((pcVar7 == (char *)0x0) || (pcVar7 = strstr(pcVar7,"Mesa"), pcVar7 == (char *)0x0)) {
        uVar9 = uVar9 | 0x8000;
      }
    }
    QOpenGLContext::format();
    iVar5 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_8);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
    if (2 < iVar5) {
      QOpenGLContext::format();
      iVar5 = QSurfaceFormat::minorVersion((QSurfaceFormat *)aQStack_10);
      if (iVar5 < 2) {
        cVar3 = '\0';
      }
      else {
        QByteArray::QByteArray((QByteArray *)&local_8,"GL_KHR_blend_equation_advanced_coherent",-1);
        cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
        FUN_002016dc((QByteArray *)&local_8);
      }
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)aQStack_10);
      uVar1 = uVar9 | 0x10000;
      uVar9 = uVar9 | 0x30000;
      if (cVar3 == '\0') {
        uVar9 = uVar1;
      }
    }
    goto LAB_0039c474;
  }
  QOpenGLContext::currentContext();
  uVar9 = uVar1 | 0x8000;
  QOpenGLContext::format();
  iVar5 = QSurfaceFormat::majorVersion((QSurfaceFormat *)aQStack_20);
  if (iVar5 < 3) {
    QByteArray::QByteArray(aQStack_10,"GL_EXT_framebuffer_object",-1);
    cVar3 = FUN_0039d394(aQStack_28,aQStack_10);
    if (cVar3 == '\0') {
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_framebuffer_object",-1);
      cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
    }
    FUN_002016dc(aQStack_10);
    if (cVar3 != '\0') goto LAB_0039c4c8;
  }
  else {
LAB_0039c4c8:
    uVar9 = uVar1 | 0x18008;
  }
  iVar5 = QSurfaceFormat::majorVersion((QSurfaceFormat *)aQStack_20);
  if (iVar5 < 2) {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_multitexture",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 1;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_shader_objects",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 2;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_blend_color",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x10;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_blend_equation_separate",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x40;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_blend_subtract",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x100;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_blend_func_separate",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x80;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_texture_compression",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x200;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_multisample",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x400;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_texture_non_power_of_two",-1);
    cVar3 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x3000;
    }
  }
  else {
    uVar9 = uVar9 | 0x3ff7;
  }
  lVar8 = QSurfaceFormat::version((QSurfaceFormat *)aQStack_20);
  if ((int)lVar8 < 3) goto LAB_0039c80c;
  local_18 = lVar8;
  if ((int)lVar8 != 3) goto LAB_0039c598;
  local_18._4_4_ = (int)((ulong)lVar8 >> 0x20);
  if (lVar8 < 0) goto LAB_0039c80c;
  if (local_18._4_4_ != 0) {
    bVar2 = local_18._4_4_ != 1;
    if (bVar2) goto LAB_0039c598;
    QByteArray::QByteArray(aQStack_10,"GL_ARB_compatibility",-1);
    cVar3 = FUN_0039d394(aQStack_28,aQStack_10);
    if (cVar3 == '\0') {
      cVar3 = '\x01';
      goto LAB_0039c59c;
    }
    goto LAB_0039c800;
  }
  cVar3 = QSurfaceFormat::testOption((QSurfaceFormat *)aQStack_20,4);
  lVar8 = local_18;
  if (cVar3 == '\0') {
LAB_0039c598:
    cVar3 = '\0';
LAB_0039c59c:
    local_8 = 0x200000003;
    cVar4 = FUN_0039d23c(&local_18);
    if ((cVar4 != '\0') &&
       (iVar5 = QSurfaceFormat::profile((QSurfaceFormat *)aQStack_20), iVar5 == 2)) {
      lVar8 = local_18;
      if (cVar3 != '\0') goto LAB_0039c800;
      goto LAB_0039c80c;
    }
    if (cVar3 != '\0') {
      cVar3 = '\0';
LAB_0039c800:
      FUN_002016dc(aQStack_10);
      lVar8 = local_18;
      if (cVar3 != '\0') goto LAB_0039c80c;
    }
  }
  else {
LAB_0039c80c:
    local_18 = lVar8;
    uVar9 = uVar9 | 0x4000;
  }
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)aQStack_20);
LAB_0039c474:
  FUN_00234020(aQStack_28);
  return uVar9;
}

