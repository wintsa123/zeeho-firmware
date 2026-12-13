// 功能：功能未能确认；可见对 QCryptographicHash::QCryptographicHash、QCryptographicHash::addData 的调用。
// rea decompile_all
// name: FUN_003a4c10
// address: 0x3a4c10
// body: available
// range: 0x3a4c10-0x3a4e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003a4c10(long param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  QOpenGLShaderProgram *this;
  QByteArray aQStack_30 [8];
  long local_28;
  char local_20 [24];
  undefined8 uStack_8;
  
  if (((DAT_004a3250 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004a3250), iVar4 != 0)) {
    FUN_003bf414(&DAT_004a3258);
    __cxa_guard_release(&DAT_004a3250);
    __cxa_atexit(FUN_003a5f2c,&DAT_004a3258,&PTR_LOOP_004988d8);
  }
  this = *(QOpenGLShaderProgram **)(param_1 + 8);
  QCryptographicHash::QCryptographicHash((QCryptographicHash *)aQStack_30,2);
  lVar6 = *(long *)(param_1 + 0xa0);
  lVar9 = *(long *)(lVar6 + 0x10);
  lVar7 = FUN_003a0fd4();
  for (lVar6 = lVar6 + lVar9; lVar7 != lVar6; lVar6 = lVar6 + 0x10) {
    QCryptographicHash::addData(aQStack_30);
  }
  QCryptographicHash::result();
  QByteArray::toHex();
  FUN_002016dc(local_20);
  uVar8 = FUN_003a10f4();
  cVar1 = QLoggingCategory::isEnabled(uVar8,0);
  if (cVar1 != '\0') {
    lVar6 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar6 + 0x10);
    if (cVar1 != '\0') {
      lVar6 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar6 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug
                (local_20,"program with %d shaders, cache key %s",
                 (ulong)*(uint *)(*(long *)(param_1 + 0xa0) + 4),
                 local_28 + *(long *)(local_28 + 0x10));
    }
  }
  uVar5 = QOpenGLShaderProgram::programId(this);
  cVar1 = FUN_003bf5e0(&DAT_004a3258,&local_28,uVar5);
  if (cVar1 == '\0') {
    lVar6 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar6 + 0x10);
    if (cVar1 != '\0') {
      lVar6 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar6 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug(local_20,"Program binary not in cache, compiling");
    }
    bVar3 = FUN_003a4af4(param_1);
    bVar2 = 0;
    if (bVar3 == 0) goto LAB_003a4e34;
  }
  else {
    lVar6 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar6 + 0x10);
    bVar3 = 0;
    if (cVar1 != '\0') {
      lVar6 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar6 + 8);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      bVar3 = 0;
      QMessageLogger::debug(local_20,"Program binary received from cache");
    }
  }
  *(undefined1 *)(param_1 + 0xa8) = 1;
  bVar2 = (**(code **)(*(long *)this + 0x60))(this);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  if ((bVar3 & bVar2) != 0) {
    uVar5 = QOpenGLShaderProgram::programId(this);
    FUN_003bfc58(&DAT_004a3258,&local_28,uVar5);
    bVar2 = bVar3 & bVar2;
  }
LAB_003a4e34:
  FUN_002016dc(&local_28);
  QCryptographicHash::~QCryptographicHash((QCryptographicHash *)aQStack_30);
  return bVar2;
}

