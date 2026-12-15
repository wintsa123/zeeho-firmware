// 功能：QSGShaderSourceBuilder：添加 Definition。
// rea decompile_all
// name: QSGShaderSourceBuilder::addDefinition
// address: 0x275f4c
// body: available
// range: 0x275f4c-0x27616f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGShaderSourceBuilder::addDefinition(QByteArray const&) */

void __thiscall
QSGShaderSourceBuilder::addDefinition(QSGShaderSourceBuilder *this,QByteArray *param_1)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  char *pcVar12;
  undefined1 local_71;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  char *pcStack_50;
  undefined1 **local_48;
  QByteArray *local_40;
  undefined1 ***local_38;
  undefined1 *local_30;
  undefined1 ****local_28;
  undefined1 *puStack_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  bVar2 = false;
  pcVar10 = (char *)0x0;
  pcVar1 = (char *)(*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10));
  bVar11 = 0;
  local_18 = pcVar1;
  local_10 = pcVar1;
  local_8 = pcVar1;
  iVar6 = FUN_002759b8();
  bVar4 = false;
  bVar3 = false;
  pcVar12 = (char *)0x0;
  iVar9 = 0xd;
  while (iVar7 = iVar6, iVar7 != 0xe) {
    if (iVar7 == 10) {
      bVar4 = true;
    }
    else if (iVar7 == 0xb) {
      bVar4 = false;
    }
    else if (iVar7 == 9) {
      bVar3 = true;
    }
    bVar5 = iVar7 == 0xc;
    if (bVar5 && bVar3) {
      bVar3 = bVar4;
    }
    if (((bool)((bVar3 ^ 1U) & iVar7 == 7)) && (!bVar4)) {
      bVar11 = 1;
    }
    if (((bool)((bVar3 ^ 1U) & iVar7 == 8)) && (!bVar4)) {
      bVar2 = true;
    }
    if ((bool)(bVar5 & bVar11)) {
      bVar11 = 0;
      pcVar10 = local_10;
    }
    else if (bVar5 && bVar2) {
      bVar2 = false;
      pcVar12 = local_10;
    }
    else if (((iVar9 == 1 && iVar7 == 5) && (local_8 != (char *)0x0)) &&
            (iVar6 = strncmp("main",local_8,4), iVar6 == 0)) break;
    iVar6 = FUN_002759b8(&local_18);
    iVar9 = iVar7;
  }
  if ((pcVar12 == (char *)0x0) && (pcVar12 = pcVar10, pcVar10 == (char *)0x0)) {
    pcVar12 = pcVar1;
  }
  iVar6 = (int)pcVar12 - (int)pcVar1;
  QByteArray::fromRawData(pcVar1,iVar6);
  pcStack_50 = "#define ";
  local_48 = &local_58;
  local_71 = 10;
  local_38 = &local_48;
  local_30 = &local_71;
  local_58 = auStack_68;
  local_40 = param_1;
  QByteArray::fromRawData(pcVar12,*(int *)(*(long *)(this + 8) + 4) - iVar6);
  local_28 = &local_38;
  puStack_20 = auStack_60;
  FUN_002764e8(&local_70,&local_28);
  FUN_0021778c(auStack_60);
  FUN_0021778c(auStack_68);
  uVar8 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = local_70;
  local_70 = uVar8;
  FUN_0021778c(&local_70);
  return;
}

