// 功能：功能未能确认；可见对 QVariant::canConvert、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_00189020
// address: 0x189020
// body: available
// range: 0x189020-0x1892af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00189020(long param_1,int param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  uint local_48;
  int local_44;
  undefined8 local_40;
  QSurfaceFormat aQStack_38 [8];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001898c0();
  cVar1 = QVariant::canConvert(param_2);
  if (cVar1 == '\0') {
    pcVar7 = "QEGLPlatformContext: Requires a QEGLNativeContext";
    goto LAB_00189080;
  }
  uVar2 = FUN_001898c0();
  uVar3 = QVariant::userType();
  if (uVar2 == uVar3) {
    plVar5 = (long *)QVariant::constData();
    lVar6 = plVar5[1];
    lVar8 = *plVar5;
LAB_001890c4:
    if (lVar8 != 0) {
      if (*(long *)(param_1 + 0x20) == lVar6) {
        local_48 = 0;
        eglQueryContext(lVar6,lVar8,0x3028,&local_48);
        local_30 = 0x3028;
        local_28 = 0x3038;
        local_2c = local_48;
        local_44 = 0;
        iVar4 = eglChooseConfig(*(undefined8 *)(param_1 + 0x20),&local_30,&local_40,1,&local_44);
        if ((iVar4 == 0) || (local_44 != 1)) {
          local_20 = 2;
          lStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QEGLPlatformContext: Failed to get framebuffer configuration for context");
        }
        else {
          *(undefined8 *)(param_1 + 0x28) = local_40;
          uVar9 = *(undefined8 *)(param_1 + 0x20);
          QSurfaceFormat::QSurfaceFormat(aQStack_38);
          FUN_0018714c((QSurfaceFormat *)&local_20,uVar9,local_40,aQStack_38);
          QSurfaceFormat::operator=((QSurfaceFormat *)(param_1 + 0x30),(QSurfaceFormat *)&local_20);
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
          QSurfaceFormat::~QSurfaceFormat(aQStack_38);
        }
        local_48 = 0;
        eglQueryContext(*(undefined8 *)(param_1 + 0x20),lVar8,0x3097,&local_48);
        if ((local_48 & 0xfffffffd) == 0x30a0) {
          if (local_48 == 0x30a0) {
            QSurfaceFormat::setRenderableType(param_1 + 0x30,2);
          }
          *(uint *)(param_1 + 0x38) = local_48;
          eglBindAPI();
        }
        else {
          local_20 = 2;
          lStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning
                    ((char *)&local_20,"QEGLPlatformContext: Failed to get client API type");
          *(undefined4 *)(param_1 + 0x38) = 0x30a0;
        }
        *(long *)(param_1 + 0x10) = lVar8;
        if (param_3 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined8 *)(param_3 + 0x10);
        }
        *(undefined8 *)(param_1 + 0x18) = uVar9;
        FUN_00188d0c(param_1);
        return;
      }
      pcVar7 = "QEGLPlatformContext: Cannot adopt context from different display";
      goto LAB_00189080;
    }
  }
  else {
    local_20 = 0;
    lStack_18 = 0;
    cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar2);
    if (cVar1 != '\0') {
      lVar6 = lStack_18;
      lVar8 = local_20;
      goto LAB_001890c4;
    }
  }
  pcVar7 = "QEGLPlatformContext: No EGLContext given";
LAB_00189080:
  local_8 = "default";
  local_10 = 0;
  lStack_18 = 0;
  local_20 = 2;
  QMessageLogger::warning((char *)&local_20,pcVar7);
  return;
}

