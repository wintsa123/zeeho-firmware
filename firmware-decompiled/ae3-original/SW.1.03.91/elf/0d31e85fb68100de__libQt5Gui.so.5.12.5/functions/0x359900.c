// 功能：QPen：设置 DashPattern。
// rea decompile_all
// name: QPen::setDashPattern
// address: 0x359900
// body: available
// range: 0x359900-0x359a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPen::setDashPattern(QVector<double> const&) */

void __thiscall QPen::setDashPattern(QPen *this,QVector *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  char local_20 [24];
  char *local_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  detach(this);
  lVar8 = *(long *)this;
  lVar6 = lVar8 + 0x28;
  FUN_0035a348(lVar6,param_1);
  *(undefined4 *)(*(long *)this + 0x18) = 6;
  uVar2 = *(uint *)(*(long *)(lVar8 + 0x28) + 4);
  uVar5 = uVar2 & 1;
  uVar9 = -uVar5;
  if (-1 < (int)uVar2) {
    uVar9 = uVar5;
  }
  if (uVar9 != 1) {
    return;
  }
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
  local_8 = "default";
  QMessageLogger::warning(local_20,"QPen::setDashPattern: Pattern not of even length");
  iVar1 = *(int *)(*(long *)(lVar8 + 0x28) + 4);
  uVar9 = *(uint *)(*(long *)(lVar8 + 0x28) + 8);
  cVar3 = FUN_0035a3c4(lVar6);
  uVar5 = iVar1 + 1;
  uVar9 = uVar9 & 0x7fffffff;
  if (cVar3 == '\0') {
    lVar7 = (ulong)(uVar9 < uVar5) << 3;
  }
  else {
    if (uVar5 <= uVar9) goto LAB_003599b4;
    lVar7 = 8;
  }
  iVar1 = *(int *)(*(long *)(lVar8 + 0x28) + 4);
  if (uVar9 < uVar5) {
    uVar5 = iVar1 + 1;
  }
  else {
    uVar5 = *(uint *)(*(long *)(lVar8 + 0x28) + 8) & 0x7fffffff;
  }
  FUN_00347580(lVar6,iVar1,uVar5,lVar7);
LAB_003599b4:
  lVar6 = *(long *)(lVar8 + 0x28);
  puVar4 = (undefined8 *)FUN_00358ce4(lVar6);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = 0x3ff0000000000000;
  }
  *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  return;
}

