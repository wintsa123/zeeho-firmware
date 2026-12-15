// 功能：功能未能确认；可见对 qEnvironmentVariableIsEmpty、qgetenv 的调用。
// rea decompile_all
// name: FUN_00274e70
// address: 0x274e70
// body: available
// range: 0x274e70-0x2750a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00274e70(long param_1,int param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  uint uVar9;
  long lVar10;
  uint local_1c;
  undefined8 local_18;
  int local_10;
  int iStack_c;
  void *local_8;
  
  if (DAT_0044ffc0 == 2) {
    DAT_0044ffc0 = 1;
    cVar2 = qEnvironmentVariableIsEmpty("QSG_ENABLE_COMPRESSED_ATLAS");
    if (cVar2 == '\0') {
      qgetenv("QSG_ENABLE_COMPRESSED_ATLAS");
      iVar3 = qstrcmp((QByteArray *)&local_8,"0");
      if ((iVar3 != 0) && (iVar3 = qstrcmp((QByteArray *)&local_8,"false"), iVar3 != 0)) {
        DAT_0044ffc0 = 0;
      }
      FUN_0021778c((QByteArray *)&local_8);
    }
  }
  if (DAT_0044ffc0 != 0) {
    return 0;
  }
  cVar2 = QTextureFileData::isValid();
  if (cVar2 == '\0') {
    return 0;
  }
  local_1c = QTextureFileData::glInternalFormat();
  if (local_1c != 0x9274) {
    if (local_1c < 0x9275) {
      uVar9 = 0x8d64;
    }
    else {
      if (local_1c == 0x9276) goto LAB_00274f58;
      uVar9 = 0x9278;
    }
    if (local_1c != uVar9) {
      return 0;
    }
  }
LAB_00274f58:
  uVar6 = QTextureFileData::size();
  if ((*(int *)(param_1 + 0x28) <= (int)uVar6) ||
     (local_18._4_4_ = (int)((ulong)uVar6 >> 0x20), *(int *)(param_1 + 0x28) <= local_18._4_4_)) {
    return 0;
  }
  lVar1 = param_1 + 0x18;
  local_18 = uVar6;
  FUN_00275740(lVar1);
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x20) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = local_1c ^ *(uint *)(*(long *)(param_1 + 0x18) + 0x24);
  }
  plVar7 = (long *)FUN_002757c0(lVar1,&local_1c,uVar9);
  lVar10 = *plVar7;
  FUN_00275740(lVar1);
  if (*(long *)(param_1 + 0x18) == lVar10) {
    pvVar8 = operator_new(0x40);
    FUN_002a5320(pvVar8,param_1 + 0x20,local_1c);
    local_8 = pvVar8;
    lVar10 = FUN_00275810(lVar1,&local_1c,&local_8);
  }
  local_10 = ((int)local_18 + 3) / 4 << 2;
  iStack_c = (local_18._4_4_ + 3) / 4 << 2;
  QTextureFileData::data();
  uVar6 = *(undefined8 *)(lVar10 + 0x10);
  uVar4 = QTextureFileData::dataLength(param_2 + 0x10);
  uVar5 = QTextureFileData::dataOffset(param_2 + 0x10);
  uVar6 = FUN_002a5600(uVar6,&local_8,uVar4,uVar5,&local_18,&local_10);
  FUN_0021778c(&local_8);
  return uVar6;
}

