// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: QOpenGLFramebufferObject::toImage
// address: 0x39f28c
// body: available
// range: 0x39f28c-0x39f607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::toImage(bool, int) const */

void QOpenGLFramebufferObject::toImage(bool param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  QOpenGLFramebufferObject *this;
  QOpenGLContext *this_00;
  QOpenGLFunctions *pQVar4;
  QOpenGLExtraFunctions *this_01;
  long lVar5;
  char *pcVar6;
  int in_w2;
  QImage *in_x8;
  long *plVar7;
  uint local_6c;
  QOpenGLFramebufferObjectFormat aQStack_68 [8];
  QRect aQStack_60 [16];
  undefined8 local_50 [2];
  QImage aQStack_40 [24];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QOpenGLFramebufferObject *)(ulong)param_1;
  plVar7 = *(long **)(this + 8);
  if ((*(byte *)((long)plVar7 + 0x34) & 1) != 0) {
    this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
    if (this_00 == (QOpenGLContext *)0x0) {
      pcVar6 = "QOpenGLFramebufferObject::toImage() called without a current context";
    }
    else {
      if (in_w2 < *(int *)(plVar7[9] + 4)) {
        local_6c = 0;
        pQVar4 = (QOpenGLFunctions *)QOpenGLContext::functions(this_00);
        QOpenGLFunctions::glGetIntegerv(pQVar4,0x8ca6,(int *)&local_6c);
        if (*plVar7 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(*plVar7 + 0x10);
        }
        if (local_6c != uVar2) {
          bind(this);
        }
        QImage::QImage(aQStack_40);
        this_01 = (QOpenGLExtraFunctions *)QOpenGLContext::extraFunctions();
        format();
        iVar3 = QOpenGLFramebufferObjectFormat::samples((QOpenGLFramebufferObjectFormat *)&local_20)
        ;
        QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                  ((QOpenGLFramebufferObjectFormat *)&local_20);
        if (iVar3 == 0) {
          cVar1 = QOpenGLFunctions::hasOpenGLFeature((QOpenGLFunctions *)this_01,0x10000);
          if (cVar1 == '\0') {
            lVar5 = plVar7[9] + *(long *)(plVar7[9] + 0x10);
            FUN_0039d720((QOpenGLFramebufferObjectFormat *)&local_20,lVar5,
                         *(undefined4 *)(lVar5 + 8),1,param_2 & 0xffU);
            pcVar6 = local_28;
            local_28 = local_8;
            local_8 = pcVar6;
            QImage::~QImage((QImage *)&local_20);
          }
          else {
            QOpenGLExtraFunctions::glReadBuffer(this_01,in_w2 + 0x8ce0);
            lVar5 = plVar7[9] + *(long *)(plVar7[9] + 0x10) + (long)in_w2 * 0x18;
            FUN_0039d720((QOpenGLFramebufferObjectFormat *)&local_20,lVar5,
                         *(undefined4 *)(lVar5 + 8),1,param_2 & 0xffU);
            pcVar6 = local_28;
            local_28 = local_8;
            local_8 = pcVar6;
            QImage::~QImage((QImage *)&local_20);
            QOpenGLExtraFunctions::glReadBuffer(this_01,0x8ce0);
          }
        }
        else {
          local_50[0] = 0;
          local_20 = size(this);
          FUN_002034ac(aQStack_60,(QOpenGLFramebufferObject *)local_50,
                       (QOpenGLFramebufferObjectFormat *)&local_20);
          QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat(aQStack_68);
          cVar1 = QOpenGLFunctions::hasOpenGLFeature((QOpenGLFunctions *)this_01,0x10000);
          lVar5 = plVar7[9];
          if (cVar1 == '\0') {
            QOpenGLFramebufferObjectFormat::setInternalTextureFormat
                      (aQStack_68,*(uint *)(lVar5 + *(long *)(lVar5 + 0x10) + 8));
            local_20 = size(this);
            QOpenGLFramebufferObject
                      ((QOpenGLFramebufferObject *)local_50,(QSize *)&local_20,aQStack_68);
            blitFramebuffer((QOpenGLFramebufferObject *)local_50,aQStack_60,this,aQStack_60,0x4000,
                            0x2600);
          }
          else {
            QOpenGLFramebufferObjectFormat::setInternalTextureFormat
                      (aQStack_68,
                       *(uint *)(lVar5 + (long)in_w2 * 0x18 + *(long *)(lVar5 + 0x10) + 8));
            QOpenGLFramebufferObject
                      ((QOpenGLFramebufferObject *)local_50,
                       (QSize *)(plVar7[9] + (long)in_w2 * 0x18 + *(long *)(plVar7[9] + 0x10)),
                       aQStack_68);
            blitFramebuffer((QOpenGLFramebufferObject *)local_50,aQStack_60,this,aQStack_60,0x4000,
                            0x2600,in_w2,0);
          }
          toImage(SUB81((QOpenGLFramebufferObject *)local_50,0));
          pcVar6 = local_28;
          local_28 = local_8;
          local_8 = pcVar6;
          QImage::~QImage((QImage *)&local_20);
          ~QOpenGLFramebufferObject((QOpenGLFramebufferObject *)local_50);
          QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat(aQStack_68);
        }
        if (*plVar7 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(*plVar7 + 0x10);
        }
        if (local_6c != uVar2) {
          pQVar4 = (QOpenGLFunctions *)QOpenGLContext::functions(this_00);
          QOpenGLFunctions::glBindFramebuffer(pQVar4,0x8d40,local_6c);
        }
        FUN_0023e1e8();
        QImage::~QImage(aQStack_40);
        return;
      }
      pcVar6 = "QOpenGLFramebufferObject::toImage() called for missing color attachment";
    }
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 2;
    QMessageLogger::warning((char *)&local_20,pcVar6);
  }
  QImage::QImage(in_x8);
  return;
}

