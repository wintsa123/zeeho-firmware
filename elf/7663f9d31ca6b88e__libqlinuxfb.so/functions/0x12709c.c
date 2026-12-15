// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0012709c
// address: 0x12709c
// body: available
// range: 0x12709c-0x12720f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012709c(uint *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  puVar5 = (undefined *)FUN_00126ebc();
  *param_1 = 6400000;
  param_1[1] = 6400000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (puVar5 == (undefined *)0x0) {
    lVar6 = FUN_0012431c(param_2,0);
    lVar6 = *(long *)(lVar6 + 0x98);
    uVar3 = *(undefined8 *)(lVar6 + 0x38);
    uVar8 = *(undefined8 *)(lVar6 + 0x48);
    uVar9 = (uint)*(undefined8 *)(lVar6 + 0x40);
    uVar2 = uVar9 & 0xffffffc0;
    *param_1 = uVar2;
    iVar7 = (int)uVar8;
    uVar1 = iVar7 + 0x3f;
    param_1[2] = ((int)*(undefined8 *)(lVar6 + 0x30) + uVar9 + 0x3f & 0xffffffc0) - uVar2;
    param_1[3] = (uVar1 & 0xffffffc0) - (iVar7 - (int)uVar3 & 0xffffffc0U);
    lVar6 = *(long *)(lVar6 + 0x80);
    param_1[1] = ((int)uVar1 >> 6) * -0x40;
    param_1[4] = (int)(lVar6 + 0x20 >> 6) << 6;
    FUN_00124438(param_2);
  }
  else {
    *param_1 = (int)*(short *)(puVar5 + 4) << 6;
    param_1[1] = *(short *)(puVar5 + 6) * -0x40;
    param_1[2] = (uint)(byte)puVar5[2] << 6;
    param_1[3] = (uint)(byte)puVar5[3] << 6;
    param_1[4] = (int)*(short *)(puVar5 + 8) << 6;
    if ((*(char *)(param_2 + 0xcd) == '\0') && (puVar5 != &DAT_001d3458)) {
      FUN_0012828c();
      operator_delete(puVar5);
    }
  }
  cVar4 = FUN_00123698(*(undefined8 *)(param_2 + 0xb0));
  if (cVar4 != '\0') {
    FUN_001241cc(&local_20,param_2,param_1,param_5);
    *(undefined8 *)param_1 = local_20;
    *(undefined8 *)(param_1 + 2) = uStack_18;
    *(undefined8 *)(param_1 + 4) = local_10;
  }
  return;
}

