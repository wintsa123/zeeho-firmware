// 功能：功能未能确认；可见对 QOpenGLFunctions::glFramebufferRenderbuffer、QOpenGLSharedResource::free 的调用。
// rea decompile_all
// name: FUN_0039e3c8
// address: 0x39e3c8
// body: available
// range: 0x39e3c8-0x39e84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039e3c8(long param_1,undefined8 param_2,int param_3)

{
  QOpenGLFunctions *pQVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(long *)(param_1 + 8) != 0) {
    QOpenGLFunctions::glFramebufferRenderbuffer
              ((QOpenGLFunctions *)(param_1 + 0x40),0x8d40,0x8d00,0x8d41,0);
    QOpenGLSharedResource::free(*(QOpenGLSharedResource **)(param_1 + 8));
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    QOpenGLFunctions::glFramebufferRenderbuffer
              ((QOpenGLFunctions *)(param_1 + 0x40),0x8d40,0x8d20,0x8d41,0);
    if (*(QOpenGLSharedResource **)(param_1 + 0x10) != *(QOpenGLSharedResource **)(param_1 + 8)) {
      QOpenGLSharedResource::free(*(QOpenGLSharedResource **)(param_1 + 0x10));
    }
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_8 = 0;
  local_4 = 0;
  if (param_3 == 1) {
    pQVar1 = (QOpenGLFunctions *)(param_1 + 0x40);
    cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x80);
    if (cVar3 != '\0') {
      QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,&local_8);
      QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,local_8);
      if ((iVar2 == 0) ||
         (cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x10),
         cVar3 == '\0')) {
        QOpenGLFunctions::glRenderbufferStorage
                  (pQVar1,0x8d41,0x88f0,*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
      }
      else {
        QOpenGLExtraFunctions::glRenderbufferStorageMultisample
                  ((QOpenGLExtraFunctions *)pQVar1,0x8d41,iVar2,0x88f0,*(int *)(param_1 + 0x1c),
                   *(int *)(param_1 + 0x20));
      }
      local_4 = local_8;
      QOpenGLFunctions::glFramebufferRenderbuffer(pQVar1,0x8d40,0x8d00,0x8d41,local_8);
      QOpenGLFunctions::glFramebufferRenderbuffer(pQVar1,0x8d40,0x8d20,0x8d41,local_4);
      bVar4 = FUN_0039e1d8(param_1,param_2);
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe | bVar4 & 1;
      if ((bVar4 & 1) == 0) {
        QOpenGLFunctions::glDeleteRenderbuffers(pQVar1,1,&local_8);
        local_8 = 0;
        local_4 = 0;
      }
    }
    if (local_8 != 0) goto LAB_0039e630;
  }
  if (param_3 - 1U < 2) {
    pQVar1 = (QOpenGLFunctions *)(param_1 + 0x40);
    QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,&local_8);
    QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,local_8);
    if ((iVar2 == 0) ||
       (cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x10),
       cVar3 == '\0')) {
      cVar3 = QOpenGLContext::isOpenGLES();
      if (cVar3 == '\0') {
        uVar7 = 0x1902;
        iVar8 = *(int *)(param_1 + 0x1c);
        iVar9 = *(int *)(param_1 + 0x20);
      }
      else {
        cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x10000);
        iVar8 = *(int *)(param_1 + 0x1c);
        iVar9 = *(int *)(param_1 + 0x20);
        if (cVar3 == '\0') {
          uVar7 = 0x81a5;
        }
        else {
          uVar7 = 0x81a6;
        }
      }
      QOpenGLFunctions::glRenderbufferStorage(pQVar1,0x8d41,uVar7,iVar8,iVar9);
    }
    else {
      cVar3 = QOpenGLContext::isOpenGLES();
      if (cVar3 == '\0') {
        uVar7 = 0x1902;
        iVar8 = *(int *)(param_1 + 0x1c);
        iVar9 = *(int *)(param_1 + 0x20);
      }
      else {
        cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x10000);
        iVar8 = *(int *)(param_1 + 0x1c);
        iVar9 = *(int *)(param_1 + 0x20);
        if (cVar3 == '\0') {
          uVar7 = 0x81a5;
        }
        else {
          uVar7 = 0x81a6;
        }
      }
      QOpenGLExtraFunctions::glRenderbufferStorageMultisample
                ((QOpenGLExtraFunctions *)pQVar1,0x8d41,iVar2,uVar7,iVar8,iVar9);
    }
    QOpenGLFunctions::glFramebufferRenderbuffer(pQVar1,0x8d40,0x8d00,0x8d41,local_8);
    bVar4 = FUN_0039e1d8(param_1,param_2);
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe | bVar4 & 1;
    if ((bVar4 & 1) == 0) {
      QOpenGLFunctions::glDeleteRenderbuffers(pQVar1,1,&local_8);
      local_8 = 0;
    }
  }
LAB_0039e630:
  if ((local_4 == 0) && (param_3 == 1)) {
    pQVar1 = (QOpenGLFunctions *)(param_1 + 0x40);
    QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,&local_4);
    QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,local_4);
    if ((iVar2 == 0) ||
       (cVar3 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)pQVar1,0x10),
       cVar3 == '\0')) {
      QOpenGLFunctions::glRenderbufferStorage
                (pQVar1,0x8d41,0x8d48,*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
    }
    else {
      QOpenGLExtraFunctions::glRenderbufferStorageMultisample
                ((QOpenGLExtraFunctions *)pQVar1,0x8d41,iVar2,0x8d48,*(int *)(param_1 + 0x1c),
                 *(int *)(param_1 + 0x20));
    }
    QOpenGLFunctions::glFramebufferRenderbuffer(pQVar1,0x8d40,0x8d20,0x8d41,local_4);
    bVar4 = FUN_0039e1d8(param_1,param_2);
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe | bVar4 & 1;
    if ((bVar4 & 1) == 0) {
      QOpenGLFunctions::glDeleteRenderbuffers(pQVar1,1,&local_4);
      local_4 = 0;
    }
  }
  bVar4 = FUN_0039e1d8(param_1,param_2);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe | bVar4 & 1;
  if (local_8 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    uVar6 = 2;
    if (local_4 != 0) {
      uVar6 = 1;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar6;
  }
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    if (local_8 != 0) {
      QOpenGLFunctions::glDeleteRenderbuffers((QOpenGLFunctions *)(param_1 + 0x40),1,&local_8);
    }
    if ((local_4 != 0) && (local_4 != local_8)) {
      QOpenGLFunctions::glDeleteRenderbuffers((QOpenGLFunctions *)(param_1 + 0x40),1,&local_4);
    }
  }
  else {
    if (local_8 != 0) {
      pvVar5 = operator_new(0x20);
      FUN_0039fb84(pvVar5,param_2,local_8,FUN_0039d878);
      *(void **)(param_1 + 8) = pvVar5;
    }
    if (local_4 != 0) {
      if (local_4 == local_8) {
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
      }
      else {
        pvVar5 = operator_new(0x20);
        FUN_0039fb84(pvVar5,param_2,local_4,FUN_0039d878);
        *(void **)(param_1 + 0x10) = pvVar5;
      }
    }
  }
  QOpenGLFramebufferObjectFormat::setAttachment
            ((QOpenGLFramebufferObjectFormat *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38));
  return;
}

