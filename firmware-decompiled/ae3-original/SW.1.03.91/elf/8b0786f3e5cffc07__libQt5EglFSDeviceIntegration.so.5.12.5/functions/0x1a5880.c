// 功能：功能未能确认；可见对 QPlatformOffscreenSurface::QPlatformOffscreenSurface、QSurfaceFormat::QSurfaceFormat 的调用。
// rea decompile_all
// name: FUN_001a5880
// address: 0x1a5880
// body: available
// range: 0x1a5880-0x1a5a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a5880(QPlatformOffscreenSurface *param_1,undefined8 param_2,QSurfaceFormat *param_3,
                 QOffscreenSurface *param_4,uint param_5)

{
  QPlatformOffscreenSurface QVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  undefined4 extraout_var;
  long lVar5;
  QSurfaceFormat *this;
  undefined8 uVar6;
  QSurfaceFormat aQStack_30 [8];
  QSurfaceFormat aQStack_28 [8];
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  QPlatformOffscreenSurface::QPlatformOffscreenSurface(param_1,param_4);
  this = (QSurfaceFormat *)(param_1 + 0x18);
  *(undefined ***)param_1 = &PTR_FUN_001e9430;
  QSurfaceFormat::QSurfaceFormat(this,param_3);
  *(undefined8 *)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if ((param_5 & 1) == 0) {
    QVar1 = (QPlatformOffscreenSurface)FUN_001a3c94(param_2,"EGL_KHR_surfaceless_context");
  }
  else {
    QVar1 = (QPlatformOffscreenSurface)0x0;
  }
  param_1[0x30] = QVar1;
  pcVar3 = (char *)eglQueryString(param_2,0x3053);
  if ((pcVar3 != (char *)0x0) && (pcVar3 = strstr(pcVar3,"Mesa"), pcVar3 != (char *)0x0)) {
    param_1[0x30] = (QPlatformOffscreenSurface)0x0;
  }
  if ((param_1[0x30] == (QPlatformOffscreenSurface)0x0) &&
     (lVar4 = FUN_001a4124(*(undefined8 *)(param_1 + 0x20),this,0,1), lVar4 != 0)) {
    local_20 = 0x3057;
    local_1c = 0x305600000000;
    local_14 = 0x305800000000;
    local_8 = 0x3038;
    local_c = 0;
    uVar2 = (**(code **)(*(long *)param_4 + 0x70))(param_4);
    local_1c = CONCAT44(local_1c._4_4_,uVar2);
    (**(code **)(*(long *)param_4 + 0x70))(param_4);
    local_14 = CONCAT44(local_14._4_4_,extraout_var);
    lVar5 = eglCreatePbufferSurface(*(undefined8 *)(param_1 + 0x20),lVar4,&local_20);
    *(long *)(param_1 + 0x28) = lVar5;
    if (lVar5 != 0) {
      uVar6 = *(undefined8 *)(param_1 + 0x20);
      QSurfaceFormat::QSurfaceFormat(aQStack_28);
      FUN_001a3090(aQStack_30,uVar6,lVar4,aQStack_28);
      QSurfaceFormat::operator=(this,aQStack_30);
      QSurfaceFormat::~QSurfaceFormat(aQStack_30);
      QSurfaceFormat::~QSurfaceFormat(aQStack_28);
    }
  }
  return;
}

