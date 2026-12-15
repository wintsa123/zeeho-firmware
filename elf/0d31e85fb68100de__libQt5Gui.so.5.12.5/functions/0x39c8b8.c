// 功能：功能未能确认；可见对 QOpenGLExtensionMatcher::QOpenGLExtensionMatcher、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_0039c8b8
// address: 0x39c8b8
// body: available
// range: 0x39c8b8-0x39d157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0039c8b8(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  QOpenGLContext *this;
  long *plVar4;
  uint uVar5;
  QOpenGLExtensionMatcher aQStack_28 [8];
  QSurfaceFormat aQStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  QOpenGLExtensionMatcher::QOpenGLExtensionMatcher(aQStack_28);
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  QOpenGLContext::format();
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_bgra",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_texture_rectangle",-1);
  uVar5 = (uint)(cVar2 != '\0') << 0xb;
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 1;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_texture_compression",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 4;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_texture_compression_s3tc",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x1000;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_compressed_ETC1_RGB8_texture",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x2000;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_IMG_texture_compression_pvrtc",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x4000;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_texture_mirrored_repeat",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 8;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_stencil_two_side",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x20;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_stencil_wrap",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x40;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_NV_float_buffer",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x100;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_pixel_buffer_object",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x200;
  }
  QByteArray::QByteArray((QByteArray *)&local_10,"GL_ARB_texture_swizzle",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_10);
  if (cVar2 == '\0') {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_texture_swizzle",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
  }
  FUN_002016dc((QByteArray *)&local_10);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x1000000;
  }
  cVar2 = QOpenGLContext::isOpenGLES();
  if (cVar2 != '\0') {
    iVar3 = QSurfaceFormat::majorVersion(aQStack_20);
    if (1 < iVar3) {
      uVar5 = uVar5 | 2;
    }
    iVar3 = QSurfaceFormat::majorVersion(aQStack_20);
    if (iVar3 < 3) {
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_packed_depth_stencil",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x80;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_depth24",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x10000;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_ANGLE_framebuffer_blit",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x400;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_ANGLE_framebuffer_multisample",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x10;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_NV_framebuffer_blit",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x400;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_NV_framebuffer_multisample",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x10;
      }
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_rgb8_rgba8",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
      if (cVar2 != '\0') {
        uVar5 = uVar5 | 0x200000;
      }
    }
    else {
      uVar5 = uVar5 | 0x1318490;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_mapbuffer",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x40000;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_OES_element_index_uint",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x8000;
    }
    QByteArray::QByteArray((QByteArray *)&local_10,"GL_IMG_texture_format_BGRA8888",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_10);
    if (cVar2 == '\0') {
      QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_texture_format_BGRA8888",-1);
      cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
      FUN_002016dc((QByteArray *)&local_8);
    }
    FUN_002016dc((QByteArray *)&local_10);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x800;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_discard_framebuffer",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x400000;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_texture_norm16",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x800000;
    }
    goto LAB_0039cd10;
  }
  local_10 = QSurfaceFormat::version(aQStack_20);
  local_8 = 0x200000001;
  cVar2 = FUN_0039d23c((QByteArray *)&local_10,(QByteArray *)&local_8);
  uVar1 = uVar5 | 0x848000;
  if (cVar2 != '\0') {
    uVar1 = uVar5 | 0x848800;
  }
  uVar5 = uVar1;
  local_18 = QSurfaceFormat::version(aQStack_20);
  local_10 = 0x400000001;
  cVar2 = FUN_0039d23c(&local_18,(QByteArray *)&local_10);
  if (cVar2 == '\0') {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_SGIS_generate_mipmap",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') goto LAB_0039cf48;
  }
  else {
LAB_0039cf48:
    uVar5 = uVar5 | 2;
  }
  iVar3 = QSurfaceFormat::majorVersion(aQStack_20);
  if (iVar3 < 3) {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_framebuffer_object",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') goto LAB_0039cf8c;
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_framebuffer_multisample",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x10;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_framebuffer_blit",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x400;
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_packed_depth_stencil",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') {
      uVar5 = uVar5 | 0x80;
    }
  }
  else {
LAB_0039cf8c:
    uVar5 = uVar5 | 0x200490;
  }
  local_18 = QSurfaceFormat::version(aQStack_20);
  local_10 = 0x200000003;
  cVar2 = FUN_0039d23c(&local_18,(QByteArray *)&local_10);
  if (cVar2 == '\0') {
    QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_geometry_shader4",-1);
    cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
    if (cVar2 != '\0') goto LAB_0039cff4;
  }
  else {
LAB_0039cff4:
    uVar5 = uVar5 | 0x80000;
  }
  local_10 = QSurfaceFormat::version(aQStack_20);
  local_8 = 0x300000003;
  cVar2 = FUN_0039d23c((QByteArray *)&local_10,(QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x1000000;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_ARB_map_buffer_range",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    uVar5 = uVar5 | 0x100000;
  }
  QByteArray::QByteArray((QByteArray *)&local_8,"GL_EXT_framebuffer_sRGB",-1);
  cVar2 = FUN_0039d394(aQStack_28,(QByteArray *)&local_8);
  FUN_002016dc((QByteArray *)&local_8);
  if (cVar2 != '\0') {
    local_8 = local_8 & 0xffffffffffffff00;
    plVar4 = (long *)QOpenGLContext::functions(this);
    (**(code **)(*plVar4 + 0xb0))(0x8dba,(QByteArray *)&local_8);
    if (local_8._0_1_ != (QByteArray)0x0) {
      uVar5 = uVar5 | 0x20000;
    }
  }
LAB_0039cd10:
  QSurfaceFormat::~QSurfaceFormat(aQStack_20);
  FUN_00234020(aQStack_28);
  return uVar5;
}

