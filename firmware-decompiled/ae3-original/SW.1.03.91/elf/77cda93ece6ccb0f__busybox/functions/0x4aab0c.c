// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004aab0c
// address: 0x4aab0c
// body: available
// range: 0x4aab0c-0x4aad27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004aab0c(long param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined1 local_50 [80];
  
  if ((param_2 >> 3 & 1) == 0) {
    puVar10 = PTR_DAT_00525948;
  }
  else {
    puVar10 = PTR_DAT_00525940;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  if ((param_2 & 1) != 0) {
    FUN_00429598(puVar10,&DAT_0050c922,*puVar9);
    return;
  }
  iVar5 = FUN_004aa5c4(local_50,0x10,&DAT_0050c926,
                       (int)(param_1 - DAT_00526e98 >> 4) * -0x55555555 + 1);
  if (param_1 == DAT_00526e48) {
    uVar8 = 0x2b;
  }
  else {
    if ((DAT_00526e48 == 0) || (param_1 != *(long *)(DAT_00526e48 + 0x28))) goto LAB_004aabe0;
    uVar8 = 0x2d;
  }
  local_50[iVar5 + -3] = uVar8;
LAB_004aabe0:
  iVar6 = iVar5;
  if ((param_2 >> 1 & 1) != 0) {
    iVar6 = FUN_004aa5c4(local_50 + iVar5,0x10,&DAT_0050c93a,*puVar9);
    iVar6 = iVar5 + iVar6;
  }
  puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x1c) * 4;
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_00401080(local_50 + iVar6,"Running");
    iVar6 = iVar6 + 7;
  }
  else {
    uVar4 = puVar2[-3];
    if (*(char *)(param_1 + 0x20) == '\x01') {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
    }
    iVar7 = FUN_004aa654(local_50 + iVar6,uVar4,0);
    iVar6 = iVar6 + iVar7;
  }
  while( true ) {
    puVar1 = (undefined8 *)(puVar9 + 2);
    iVar6 = 0x21 - iVar6;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    puVar3 = &DAT_0050d36e;
    if (puVar9 != *(undefined4 **)(param_1 + 0x10)) {
      puVar3 = &DAT_0050ca2e;
    }
    puVar9 = puVar9 + 4;
    FUN_00429598(puVar10,"%s%*c%s%s",local_50,iVar6,0x20,puVar3,*puVar1);
    if (puVar2 == puVar9) break;
    local_50[0] = 0;
    iVar6 = 0x21;
    if ((param_2 & 2) != 0) {
      iVar6 = FUN_004aa5c4(local_50,0x30,&DAT_0050c936,iVar5,0x20,*puVar9);
      iVar6 = iVar6 + -1;
    }
  }
  FUN_004a8bc4(puVar10);
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xef;
  if (*(char *)(param_1 + 0x20) == '\x02') {
    FUN_004a8a78(param_1);
  }
  return;
}

