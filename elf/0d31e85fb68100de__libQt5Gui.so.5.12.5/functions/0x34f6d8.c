// 功能：QPdfEnginePrivate：写入 Compressed。
// rea decompile_all
// name: QPdfEnginePrivate::writeCompressed
// address: 0x34f6d8
// body: available
// range: 0x34f6d8-0x34f957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeCompressed(QIODevice*) */

int __thiscall QPdfEnginePrivate::writeCompressed(QPdfEnginePrivate *this,QIODevice *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  char *local_78;
  undefined8 local_70;
  int local_68;
  undefined8 local_58;
  int local_50;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  iVar3 = z_deflateInit_(&local_70,0xffffffff,"1.2.11 (Qt)",0x70);
  if (iVar3 != 0) {
    local_90 = (undefined8 *)0x2;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = "default";
    QMessageLogger::warning((char *)&local_90,"QPdfStream::writeCompressed: Error in deflateInit()")
    ;
    return 0;
  }
  local_98 = &QArrayData::shared_null;
  local_a0 = &QArrayData::shared_null;
  local_68 = 0;
  QByteArray::resize((int)&local_98);
  iVar3 = 0;
  while( true ) {
    cVar2 = (**(code **)(*(long *)param_1 + 0x90))(param_1);
    if ((cVar2 != '\0') && (local_68 == 0)) goto LAB_0034f8ec;
    if (local_68 == 0) {
      QIODevice::read((longlong)param_1);
      puVar1 = local_a0;
      local_a0 = local_90;
      local_90 = puVar1;
      FUN_002016dc(&local_90);
      local_68 = *(int *)((long)local_a0 + 4);
      local_70 = FUN_0021e5f0(&local_a0);
      if (*(int *)((long)local_a0 + 4) < 1) {
        pcVar6 = "QPdfStream::writeCompressed: Error in read()";
        goto LAB_0034f844;
      }
    }
    local_58 = FUN_0021e5f0(&local_98);
    local_50 = *(int *)((long)local_98 + 4);
    iVar4 = z_deflate(&local_70,0);
    if (iVar4 != 0) break;
    iVar4 = *(int *)((long)local_98 + 4) - local_50;
    iVar3 = iVar3 + iVar4;
    QDataStream::writeRawData(*(char **)(this + 0x2f0),(int)local_98 + (int)local_98[2]);
    *(int *)(this + 0x2f8) = *(int *)(this + 0x2f8) + iVar4;
  }
LAB_0034f88c:
  pcVar6 = "QPdfStream::writeCompressed: Error in deflate()";
LAB_0034f844:
  local_78 = "default";
  local_80 = 0;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x2;
  QMessageLogger::warning((char *)&local_90,pcVar6);
LAB_0034f848:
  z_deflateEnd(&local_70);
  FUN_002016dc(&local_98);
  FUN_002016dc(&local_a0);
  return iVar3;
  while( true ) {
    iVar4 = *(int *)((long)local_98 + 4) - local_50;
    iVar3 = iVar3 + iVar4;
    QDataStream::writeRawData(*(char **)(this + 0x2f0),(int)local_98 + (int)local_98[2]);
    *(int *)(this + 0x2f8) = *(int *)(this + 0x2f8) + iVar4;
    if (uVar5 != 0) break;
LAB_0034f8ec:
    local_58 = FUN_0021e5f0(&local_98);
    local_50 = *(int *)((long)local_98 + 4);
    uVar5 = z_deflate(&local_70,4);
    if (1 < uVar5) goto LAB_0034f88c;
  }
  goto LAB_0034f848;
}

