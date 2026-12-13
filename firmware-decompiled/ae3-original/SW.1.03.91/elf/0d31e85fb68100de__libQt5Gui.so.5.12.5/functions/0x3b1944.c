// 功能：QOpenGLTextureGlyphCache：创建 TextureData。
// rea decompile_all
// name: QOpenGLTextureGlyphCache::createTextureData
// address: 0x3b1944
// body: available
// range: 0x3b1944-0x3b1c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureGlyphCache::createTextureData(int, int) */

void __thiscall
QOpenGLTextureGlyphCache::createTextureData(QOpenGLTextureGlyphCache *this,int param_1,int param_2)

{
  QOpenGLBuffer *this_00;
  int iVar1;
  char cVar2;
  QOpenGLContext *this_01;
  long *plVar3;
  QOpenGLSharedResource *this_02;
  QOpenGLContextGroup *pQVar4;
  long lVar5;
  QOpenGLFunctions *this_03;
  undefined8 *__ptr;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 local_100;
  char *local_f8;
  
  this_01 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this_01 == (QOpenGLContext *)0x0) {
    local_110 = 2;
    local_108 = (undefined8 *)0x0;
    local_100 = 0;
    local_f8 = "default";
    QMessageLogger::warning
              ((char *)&local_110,
               "QOpenGLTextureGlyphCache::createTextureData: Called with no context");
    return;
  }
  if ((*(char *)(*(long *)(this_01 + 8) + 0xe4) != '\0') &&
     (cVar2 = QImage::isNull((QImage *)(this + 0xa8)), cVar2 != '\0')) {
    QImageTextureGlyphCache::createTextureData((QImageTextureGlyphCache *)this,param_1,param_2);
  }
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  plVar3 = *(long **)(this + 200);
  if ((plVar3 != (long *)0x0) && ((int)plVar3[2] == 0)) {
    (**(code **)(*plVar3 + 8))();
    *(undefined8 *)(this + 200) = 0;
  }
  if (*(long *)(this + 200) == 0) {
    this_02 = operator_new(0x20);
    pQVar4 = (QOpenGLContextGroup *)QOpenGLContext::shareGroup(this_01);
    QOpenGLSharedResource::QOpenGLSharedResource(this_02,pQVar4);
    *(undefined ***)this_02 = &PTR_FUN_00483d48;
    lVar5 = *(long *)(this_01 + 8);
    *(undefined8 *)(this_02 + 0x18) = 0;
    if (*(char *)(lVar5 + 0xe4) == '\0') {
      QOpenGLFunctions::QOpenGLFunctions((QOpenGLFunctions *)&local_110,this_01);
      (**(code **)(local_110 + 0x268))(1,this_02 + 0x14);
    }
    *(QOpenGLSharedResource **)(this + 200) = this_02;
  }
  this_03 = (QOpenGLFunctions *)QOpenGLContext::functions(this_01);
  iVar1 = param_2 * param_1;
  (**(code **)(*(long *)this_03 + 0xa8))(1,*(long *)(this + 200) + 0x10);
  QOpenGLFunctions::glBindTexture(this_03,0xde1,*(uint *)(*(long *)(this + 200) + 0x10));
  lVar5 = *(long *)(this + 200);
  *(int *)(lVar5 + 0x18) = param_1;
  *(int *)(lVar5 + 0x1c) = param_2;
  if (*(int *)(this + 0xc) - 3U < 2) {
    iVar1 = iVar1 * 4;
    local_110._4_4_ = iVar1;
    __ptr = malloc((long)iVar1);
    local_110 = CONCAT44(local_110._4_4_,iVar1);
    for (lVar5 = 0; (int)lVar5 < iVar1; lVar5 = lVar5 + 1) {
      *(undefined1 *)((long)__ptr + lVar5) = 0;
    }
    local_108 = __ptr;
    (**(code **)(*(long *)this_03 + 0x140))(0xde1,0,0x1908,param_1,param_2,0,0x1908,0x1401,__ptr);
  }
  else {
    local_110._4_4_ = iVar1;
    if (iVar1 == 0x100) {
      local_108 = &local_100;
    }
    else {
      local_108 = malloc((long)iVar1);
    }
    local_110 = CONCAT44(local_110._4_4_,iVar1);
    for (lVar5 = 0; (int)lVar5 < local_110._4_4_; lVar5 = lVar5 + 1) {
      *(undefined1 *)((long)local_108 + lVar5) = 0;
    }
    (**(code **)(*(long *)this_03 + 0x140))
              (0xde1,0,0x1906,param_1,param_2,0,0x1906,0x1401,local_108);
    __ptr = local_108;
    if (local_108 == &local_100) goto LAB_003b1bc4;
  }
  free(__ptr);
LAB_003b1bc4:
  QOpenGLFunctions::glTexParameteri(this_03,0xde1,0x2800,0x2600);
  this_00 = (QOpenGLBuffer *)(this + 0x128);
  QOpenGLFunctions::glTexParameteri(this_03,0xde1,0x2801,0x2600);
  QOpenGLFunctions::glTexParameteri(this_03,0xde1,0x2802,0x812f);
  QOpenGLFunctions::glTexParameteri(this_03,0xde1,0x2803,0x812f);
  *(undefined4 *)(this + 0xe0) = 0;
  cVar2 = QOpenGLBuffer::isCreated(this_00);
  if (cVar2 == '\0') {
    QOpenGLBuffer::create(this_00);
    QOpenGLBuffer::bind(this_00);
    DAT_004a34b8 = *(undefined8 *)(this + 0xe4);
    DAT_004a34c0 = *(undefined8 *)(this + 0xec);
    DAT_004a34c8 = *(undefined8 *)(this + 0xf4);
    DAT_004a34d0 = *(undefined8 *)(this + 0xfc);
    DAT_004a34d8 = *(undefined8 *)(this + 0x104);
    DAT_004a34e0 = *(undefined8 *)(this + 0x10c);
    DAT_004a34e8 = *(undefined8 *)(this + 0x114);
    DAT_004a34f0 = *(undefined8 *)(this + 0x11c);
    QOpenGLBuffer::allocate(this_00,&DAT_004a34b8,0x100);
    QOpenGLBuffer::release(this_00);
  }
  cVar2 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(this + 0x130));
  if (cVar2 == '\0') {
    QOpenGLVertexArrayObject::create((QOpenGLVertexArrayObject *)(this + 0x130));
  }
  return;
}

