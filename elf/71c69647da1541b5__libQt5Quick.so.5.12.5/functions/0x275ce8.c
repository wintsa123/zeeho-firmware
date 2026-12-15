// 功能：QSGShaderSourceBuilder：移除 Version。
// rea decompile_all
// name: QSGShaderSourceBuilder::removeVersion
// address: 0x275ce8
// body: available
// range: 0x275ce8-0x275eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QSGShaderSourceBuilder::removeVersion() */

void __thiscall QSGShaderSourceBuilder::removeVersion(QSGShaderSourceBuilder *this)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  char *local_18;
  char *local_10;
  char *local_8;
  
  pcVar1 = (char *)(*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10));
  bVar6 = false;
  local_18 = pcVar1;
  local_10 = pcVar1;
  local_8 = pcVar1;
  iVar8 = FUN_002759b8(&local_18);
  bVar7 = false;
  bVar4 = false;
  pcVar11 = (char *)0x0;
  iVar10 = 0xd;
  while (iVar9 = iVar8, iVar9 != 0xe) {
    if (iVar9 == 10) {
      bVar7 = true;
    }
    else if (iVar9 == 0xb) {
      bVar7 = false;
    }
    else if (iVar9 == 9) {
      bVar4 = true;
    }
    if (iVar9 == 0xc && bVar4) {
      bVar4 = bVar7;
    }
    bVar5 = (bool)(iVar9 == 7 & (bVar4 ^ 1U));
    if ((!bVar5) || (bVar7)) {
      if (iVar9 == 0xc && bVar6) {
        pcVar12 = local_10;
        goto LAB_00275dd8;
      }
      if (((iVar10 == 1 && iVar9 == 5) && (local_8 != (char *)0x0)) &&
         (iVar8 = strncmp("main",local_8,4), iVar8 == 0)) break;
    }
    else {
      pcVar11 = local_10 + -1;
      bVar6 = bVar5;
    }
    iVar8 = FUN_002759b8(&local_18);
    iVar10 = iVar9;
  }
  pcVar12 = (char *)0x0;
LAB_00275dd8:
  if (pcVar11 != (char *)0x0) {
    iVar8 = (int)pcVar12 - (int)pcVar11;
    local_28 = &QArrayData::shared_null;
    uVar3 = *(int *)(*(long *)(this + 8) + 4) - iVar8;
    if (((uint)QArrayData::shared_null < 2) && (uVar3 + 1 <= (_QIntValidator & 0x7fffffff))) {
      _QIntValidator = _QIntValidator | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar3) {
        uVar2 = uVar3;
      }
      QByteArray::reallocData((QByteArray *)&local_28,uVar2 + 1);
    }
    QByteArray::fromRawData(pcVar1,(int)pcVar11 - (int)pcVar1);
    QByteArray::append((QByteArray *)&local_28);
    FUN_0021778c(auStack_20);
    QByteArray::fromRawData(pcVar12,*(int *)(*(long *)(this + 8) + 4) - iVar8);
    QByteArray::append((QByteArray *)&local_28);
    FUN_0021778c(auStack_20);
    QByteArray::operator=((QByteArray *)(this + 8),(QByteArray *)&local_28);
    FUN_0021778c((QByteArray *)&local_28);
  }
  return;
}

