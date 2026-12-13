// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_003bfc58
// address: 0x3bfc58
// body: available
// range: 0x3bfc58-0x3c0117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bfc58(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  QOpenGLFunctions *this;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  uint *local_68;
  undefined4 *local_60;
  undefined1 auStack_58 [8];
  long local_50;
  QSaveFile aQStack_48 [16];
  long local_38;
  long local_30;
  long local_28;
  ulong local_20 [4];
  
  if (*(char *)(param_1 + 8) == '\0') {
    return;
  }
  FUN_003bee78(&local_38);
  uVar8 = QOpenGLContext::currentContext();
  this = (QOpenGLFunctions *)QOpenGLContext::extraFunctions();
  local_74 = 0;
  do {
    iVar6 = QOpenGLFunctions::glGetError(this);
  } while (iVar6 != 0x507 && iVar6 != 0);
  (**(code **)(*(long *)this + 0x2a8))(param_3,0x8741,&local_74);
  uVar1 = local_74;
  iVar6 = *(int *)(local_38 + 4) + 0x1c + *(int *)(local_30 + 4) + *(int *)(local_28 + 4);
  lVar9 = FUN_003a10f4();
  uVar2 = iVar6 + 0xbU & 0xfffffffc;
  uVar1 = uVar2 + uVar1;
  cVar5 = FUN_002850bc(lVar9 + 0x10);
  if (cVar5 != '\0') {
    lVar9 = FUN_003a10f4();
    uVar3 = local_74;
    local_20[3] = *(undefined8 *)(lVar9 + 8);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    uVar10 = QOpenGLFunctions::glGetError(this);
    QMessageLogger::debug
              ((char *)local_20,"Program binary is %d bytes, err = 0x%x, total %d",(ulong)uVar3,
               uVar10 & 0xffffffff,(ulong)uVar1);
  }
  if (local_74 == 0) goto LAB_003bff54;
  QByteArray::QByteArray((QByteArray *)&local_68,uVar1,0);
  if ((1 < *local_68) || (*(long *)(local_68 + 4) != 0x18)) {
    QByteArray::reallocData
              ((QByteArray *)&local_68,local_68[1] + 1,
               (ulong)(long)*(char *)((long)local_68 + 0xb) >> 0x1f & 1);
  }
  lVar9 = *(long *)(local_68 + 4);
  *(undefined4 *)((long)local_68 + lVar9) = 0x5174;
  *(undefined4 *)((long)local_68 + lVar9 + 4) = 3;
  *(undefined4 *)((long)local_68 + lVar9 + 8) = 0x50c05;
  *(undefined4 *)((long)local_68 + lVar9 + 0xc) = 8;
  local_60 = (undefined4 *)((long)local_68 + lVar9 + 0x10);
  FUN_003bed64(&local_60,&local_38);
  FUN_003bed64(&local_60,&local_30);
  FUN_003bed64(&local_60,&local_28);
  puVar4 = local_60;
  local_70 = 0;
  *local_60 = 0;
  local_60[1] = local_74;
  local_60 = local_60 + 2;
  for (iVar7 = 0; iVar7 < (int)(uVar2 - (iVar6 + 8)); iVar7 = iVar7 + 1) {
    *(undefined1 *)local_60 = 0;
    local_60 = (undefined4 *)((long)local_60 + 1);
  }
  local_6c = 0;
  cVar5 = QOpenGLContext::isOpenGLES();
  if (cVar5 == '\0') {
LAB_003bfedc:
    (**(code **)(*(long *)this + 0x780))(param_3,local_74,&local_6c,&local_70,local_60);
  }
  else {
    QOpenGLContext::format();
    iVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    if (2 < iVar6) goto LAB_003bfedc;
    local_20[0] = param_1 + 0x48;
    QMutex::lock();
    local_20[0] = local_20[0] | 1;
    FUN_003bf02c(param_1,uVar8);
    (**(code **)(param_1 + 0x38))(param_3,local_74,&local_6c,&local_70,local_60);
    FUN_001fa2ec((QSurfaceFormat *)local_20);
  }
  if (local_74 == local_6c) {
    *puVar4 = local_70;
    FUN_003bef7c((QString *)local_20,param_1,param_2);
    QSaveFile::QSaveFile(aQStack_48,(QString *)local_20);
    FUN_001f37ac((QString *)local_20);
    cVar5 = QSaveFile::open(aQStack_48,10);
    if (cVar5 == '\0') {
      lVar9 = FUN_003a10f4();
      cVar5 = FUN_002850bc(lVar9 + 0x10);
      if (cVar5 != '\0') {
        lVar9 = FUN_003a10f4();
        local_20[3] = *(undefined8 *)(lVar9 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        QSaveFile::fileName();
        FUN_0022c29c(&local_50,auStack_58);
        pcVar11 = "Failed to create %s in shader cache";
        local_50 = local_50 + *(long *)(local_50 + 0x10);
LAB_003c0044:
        QMessageLogger::debug((char *)local_20,pcVar11,local_50);
        FUN_002016dc(&local_50);
        FUN_001f37ac(auStack_58);
      }
    }
    else {
      QIODevice::write((char *)aQStack_48,(long)local_68 + *(long *)(local_68 + 4));
      cVar5 = QSaveFile::commit();
      if (cVar5 == '\0') {
        lVar9 = FUN_003a10f4();
        cVar5 = FUN_002850bc(lVar9 + 0x10);
        if (cVar5 != '\0') {
          lVar9 = FUN_003a10f4();
          local_20[3] = *(undefined8 *)(lVar9 + 8);
          local_20[0] = 2;
          local_20[1] = 0;
          local_20[2] = 0;
          QSaveFile::fileName();
          FUN_0022c29c(&local_50,auStack_58);
          pcVar11 = "Failed to write %s to shader cache";
          local_50 = local_50 + *(long *)(local_50 + 0x10);
          goto LAB_003c0044;
        }
      }
    }
    QSaveFile::~QSaveFile(aQStack_48);
  }
  else {
    lVar9 = FUN_003a10f4();
    cVar5 = FUN_002850bc(lVar9 + 0x10);
    if (cVar5 != '\0') {
      lVar9 = FUN_003a10f4();
      local_20[3] = *(undefined8 *)(lVar9 + 8);
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      QMessageLogger::debug
                ((char *)local_20,"glGetProgramBinary returned size %d instead of %d",
                 (ulong)local_6c,(ulong)local_74);
    }
  }
  FUN_002016dc((QByteArray *)&local_68);
LAB_003bff54:
  FUN_003bedc8(&local_38);
  return;
}

