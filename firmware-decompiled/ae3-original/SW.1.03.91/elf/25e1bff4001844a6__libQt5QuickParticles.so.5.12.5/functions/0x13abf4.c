// 功能：功能未能确认；可见对 QMessageLogger::debug、stillAlive 的调用。
// rea decompile_all
// name: QQuickParticleData::debugDump
// address: 0x13abf4
// body: available
// range: 0x13abf4-0x13adab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleData::debugDump(QQuickParticleSystem*) const */

void __thiscall
QQuickParticleData::debugDump(QQuickParticleData *this,QQuickParticleSystem *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::debug();
  uVar3 = FUN_001289cc(aQStack_28,"Particle");
  uVar3 = FUN_001289a4(uVar3,*(undefined4 *)(this + 4));
  uVar3 = FUN_001289a4(uVar3,*(undefined4 *)(this + 0x74));
  uVar3 = FUN_001289cc(uVar3,&DAT_001536f2);
  puVar4 = (undefined8 *)FUN_001289a4(uVar3,*(undefined4 *)this);
  cVar2 = stillAlive(this,param_1);
  pcVar1 = "true";
  if (cVar2 == '\0') {
    pcVar1 = "false";
  }
  QTextStream::operator<<((QTextStream *)*puVar4,pcVar1);
  uVar3 = FUN_00128970(puVar4);
  FUN_001289cc(uVar3,"Pos: ");
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 8));
  FUN_001289cc(uVar3,&DAT_001536fa);
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0xc));
  FUN_001289cc(uVar3,"Vel: ");
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x20));
  FUN_001289cc(uVar3,&DAT_001536fa);
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x24));
  FUN_001289cc(uVar3,"Acc: ");
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x28));
  FUN_001289cc(uVar3,&DAT_001536fa);
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x2c));
  FUN_001289cc(uVar3,"Size: ");
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x18));
  FUN_001289cc(uVar3,&DAT_001536fa);
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x1c));
  FUN_001289cc(uVar3,"Time: ");
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x10));
  FUN_001289cc(uVar3,&DAT_001536fa);
  uVar3 = FUN_0013edac(*(undefined4 *)(this + 0x14));
  puVar4 = (undefined8 *)FUN_001289cc(uVar3,&DAT_00153716);
  QTextStream::operator<<((QTextStream *)*puVar4,(double)*(int *)(param_1 + 0x164) / 1000.0);
  FUN_00128970(puVar4);
  QDebug::~QDebug(aQStack_28);
  return;
}

