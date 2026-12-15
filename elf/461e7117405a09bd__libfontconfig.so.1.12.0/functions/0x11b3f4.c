// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_0011b3f4
// address: 0x11b3f4
// body: available
// range: 0x11b3f4-0x11b4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011b3f4(int *param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 2);
  sVar3 = strlen(param_3);
  puVar4 = (undefined8 *)FUN_00109acc(param_2,sVar3 + (long)*param_1 * 0x10 + 0x39);
  iVar2 = *param_1;
  uVar6 = *(undefined8 *)(param_1 + 2);
  *puVar4 = *(undefined8 *)param_1;
  puVar4[1] = uVar6;
  puVar1 = puVar4 + (long)iVar2 * 2 + 3;
  lVar7 = (long)param_1 + (lVar7 - (long)puVar4);
  uVar6 = *(undefined8 *)(param_1 + 4);
  puVar4[1] = 0x18;
  puVar4[2] = uVar6;
  uVar9 = 0;
  puVar5 = puVar4;
  while (uVar9 < (ulong)(long)*param_1) {
    *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(lVar7 + (long)puVar5);
    uVar9 = uVar9 + 1;
    if (*(int *)(lVar7 + (long)puVar5) == 0x15) {
      puVar5[4] = puVar1;
    }
    else {
      uVar8 = *(ulong *)((long)puVar5 + lVar7 + 8);
      if ((uVar8 & 1) != 0) {
        uVar8 = (long)puVar5 + (uVar8 & 0xfffffffffffffffe) + lVar7;
      }
      puVar5[4] = uVar8;
    }
    puVar5 = puVar5 + 2;
  }
  puVar4[(long)iVar2 * 2 + 3] = 0;
  *(undefined4 *)(puVar1 + 1) = 3;
  puVar1[2] = puVar1 + 4;
  *(undefined4 *)(puVar1 + 3) = 0;
  strcpy((char *)(puVar1 + 4),param_3);
  return puVar4;
}

