// 功能：功能未能确认；检查 DAT_00526cb8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a4eb8
// address: 0x4a4eb8
// body: available
// range: 0x4a4eb8-0x4a50f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a4eb8(char *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [80];
  
  if (DAT_00526cb8 == 0) {
    return;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  iVar3 = 0;
  iVar2 = FUN_00401240(DAT_00529348);
  iVar2 = iVar2 + 2;
  if (param_3 != 0) {
    iVar3 = FUN_00401240(param_3);
  }
  iVar4 = FUN_00401240(PTR_s__0050bee6_0x14_00525210);
  if (0x50 - iVar2 < 1) {
LAB_004a4f8c:
    local_a0 = *param_2;
    uStack_98 = param_2[1];
    local_90 = param_2[2];
    uStack_88 = param_2[3];
    iVar6 = FUN_0042e730(&local_78,param_1,&local_a0);
    if (iVar6 < 0) {
      return;
    }
    iVar5 = iVar2 + iVar6;
    puVar7 = (undefined1 *)FUN_00438090(local_78,(long)(iVar3 + iVar5 + iVar4 + 3));
    if (puVar7 == (undefined1 *)0x0) {
      iVar4 = iVar6 + 1;
      iVar2 = 0;
      local_78[iVar6] = 10;
      goto LAB_004a507c;
    }
    local_78 = puVar7;
    FUN_00401640(puVar7 + iVar2,puVar7);
  }
  else {
    local_90 = param_2[2];
    uStack_88 = param_2[3];
    local_a0 = *param_2;
    uStack_98 = param_2[1];
    local_70 = local_a0;
    uStack_68 = uStack_98;
    local_60 = local_90;
    uStack_58 = uStack_88;
    iVar5 = FUN_0042ea40(auStack_50 + iVar2,(long)(0x50 - iVar2),param_1,&local_a0);
    iVar5 = iVar2 + iVar5;
    local_78 = auStack_50;
    if ((0x4d - iVar4) - iVar3 <= iVar5) goto LAB_004a4f8c;
  }
  FUN_00401080(local_78,DAT_00529348);
  local_78[(long)iVar2 + -2] = 0x3a;
  local_78[(long)iVar2 + -1] = 0x20;
  if (param_3 != 0) {
    if (*param_1 != '\0') {
      iVar6 = iVar5 + 1;
      local_78[iVar5] = 0x3a;
      iVar5 = iVar5 + 2;
      local_78[iVar6] = 0x20;
    }
    lVar1 = (long)iVar5;
    iVar5 = iVar5 + iVar3;
    FUN_00401080(local_78 + lVar1,param_3);
  }
  iVar4 = iVar5 + iVar4;
  FUN_00401080(local_78 + iVar5,PTR_s__0050bee6_0x14_00525210);
LAB_004a507c:
  if ((DAT_00526cb8 & 1) != 0) {
    FUN_004a5d4c();
    FUN_004a6848(2,local_78,(long)iVar4);
  }
  if ((DAT_00526cb8 >> 1 & 1) != 0) {
    FUN_00461510(DAT_00526cbc,"%s",local_78 + iVar2);
  }
  if (local_78 != auStack_50) {
    FUN_00437fd0();
  }
  return;
}

