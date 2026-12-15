// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00128a84
// address: 0x128a84
// body: available
// range: 0x128a84-0x128ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00128a84(long param_1,byte *param_2,int param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  
  param_4 = param_4 & 0xff;
  iVar1 = FUN_0011a6a4(param_2);
  puVar4 = (undefined1 *)FUN_001137b4(param_1 + 0x1f0,param_2);
  uVar6 = 0;
  puVar8 = (undefined1 *)0x0;
  uVar7 = 6;
  for (; iVar2 = (int)uVar6, puVar4 != (undefined1 *)0x0; puVar4 = *(undefined1 **)(puVar4 + 0x10))
  {
    if (param_3 == -2) {
      uVar3 = 0;
      if (*(long *)(puVar4 + 0x18) != 0) {
        uVar3 = (uint)uVar7;
      }
    }
    else {
      uVar3 = FUN_0011eb48(puVar4,param_3,param_4);
    }
    if ((int)uVar6 < (int)uVar3) {
      uVar6 = (ulong)uVar3;
      puVar8 = puVar4;
    }
  }
  if ((param_5 == 0) &&
     ((puVar8 == (undefined1 *)0x0 || ((*(uint *)(param_1 + 0x2c) >> 1 & 1) != 0)))) {
    for (puVar4 = *(undefined1 **)
                   (&DAT_001cde58 +
                   (long)((int)((uint)(byte)(&DAT_001aa420)[*param_2] + iVar1) % 0x17) * 8);
        puVar4 != (undefined1 *)0x0; puVar4 = *(undefined1 **)(puVar4 + 0x40)) {
      iVar2 = FUN_00112fe0(*(undefined8 *)(puVar4 + 0x38),param_2);
      if (iVar2 == 0) {
        uVar6 = 0;
        uVar7 = 6;
        do {
          if (param_3 == -2) {
            uVar3 = 0;
            if (*(long *)(puVar4 + 0x18) != 0) {
              uVar3 = (uint)uVar7;
            }
          }
          else {
            uVar3 = FUN_0011eb48(puVar4,param_3,param_4);
          }
          if ((int)uVar6 < (int)uVar3) {
            uVar6 = (ulong)uVar3;
            puVar8 = puVar4;
          }
          iVar2 = (int)uVar6;
          puVar4 = *(undefined1 **)(puVar4 + 0x10);
        } while (puVar4 != (undefined1 *)0x0);
        goto LAB_00128b2c;
      }
    }
    iVar2 = 0;
  }
LAB_00128b2c:
  if ((param_5 & iVar2 < 6) == 0) {
    if (puVar8 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    puVar8 = (undefined1 *)FUN_0012584c(param_1,(long)iVar1 + 0x49);
    if (puVar8 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    *puVar8 = (char)param_3;
    *(uint *)(puVar8 + 4) = param_4;
    *(undefined1 **)(puVar8 + 0x38) = puVar8 + 0x48;
    for (pbVar5 = memcpy(puVar8 + 0x48,param_2,(long)(iVar1 + 1)); *pbVar5 != 0; pbVar5 = pbVar5 + 1
        ) {
      *pbVar5 = (&DAT_001aa420)[(int)(uint)*pbVar5];
    }
    puVar4 = (undefined1 *)FUN_00125eb8(param_1 + 0x1f0,*(undefined8 *)(puVar8 + 0x38),puVar8);
    if (puVar8 == puVar4) {
      FUN_001269e8(param_1,puVar8);
      FUN_0011c490(param_1);
      return (undefined1 *)0x0;
    }
    *(undefined1 **)(puVar8 + 0x10) = puVar4;
  }
  if (*(long *)(puVar8 + 0x18) != 0) {
    return puVar8;
  }
  if (param_5 == 0) {
    return (undefined1 *)0x0;
  }
  return puVar8;
}

