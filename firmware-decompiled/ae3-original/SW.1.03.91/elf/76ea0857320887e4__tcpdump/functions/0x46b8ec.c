// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0046b8ec
// address: 0x46b8ec
// body: available
// range: 0x46b8ec-0x46bac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046b8ec(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  undefined1 uStack0000000000000000;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0;
  uStack_8 = 0;
  if (*param_1 == 0x3a) {
    if (param_1[1] != 0x3a) {
      return 0;
    }
    param_1 = param_1 + 1;
  }
  uVar11 = 0;
  iVar3 = 0;
  puVar8 = &local_10;
  puVar12 = (undefined8 *)0x0;
  pbVar13 = param_1;
LAB_0046b954:
  pbVar9 = param_1 + 1;
  bVar1 = *param_1;
  uVar2 = (undefined1)(uVar11 >> 8);
  if (bVar1 != 0) {
    pcVar5 = strchr("0123456789abcdef",(uint)bVar1);
    param_1 = pbVar9;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strchr("0123456789ABCDEF",(uint)bVar1);
      if (pcVar5 == (char *)0x0) {
        if (bVar1 != 0x3a) {
          if (bVar1 != 0x2e) {
            return 0;
          }
          puVar10 = (undefined8 *)((long)puVar8 + 4);
          if (&uStack0000000000000000 < puVar10) {
            return 0;
          }
          iVar3 = FUN_0046b7b8(pbVar13,puVar8);
          if (iVar3 < 1) {
            return 0;
          }
          goto LAB_0046b97c;
        }
        pbVar13 = pbVar9;
        if (iVar3 == 0) {
          if (puVar12 != (undefined8 *)0x0) {
            return 0;
          }
          puVar12 = puVar8;
        }
        else {
          if (*pbVar9 == 0) {
            return 0;
          }
          if (&uStack0000000000000000 < (undefined8 *)((long)puVar8 + 2U)) {
            return 0;
          }
          *(char *)((long)puVar8 + 1) = (char)uVar11;
          *(undefined1 *)puVar8 = uVar2;
          uVar11 = 0;
          iVar3 = 0;
          puVar8 = (undefined8 *)((long)puVar8 + 2U);
        }
        goto LAB_0046b954;
      }
      iVar6 = 0x4aa540;
    }
    else {
      iVar6 = 0x4aa551;
    }
    iVar3 = iVar3 + 1;
    if (4 < iVar3) {
      return 0;
    }
    uVar11 = (int)pcVar5 - iVar6 | uVar11 << 4;
    goto LAB_0046b954;
  }
  if (iVar3 == 0) {
    puVar10 = puVar8;
  }
  else {
    if (&uStack0000000000000000 < (undefined8 *)((long)puVar8 + 2U)) {
      return 0;
    }
    *(undefined1 *)puVar8 = uVar2;
    *(char *)((long)puVar8 + 1) = (char)uVar11;
    puVar10 = (undefined8 *)((long)puVar8 + 2U);
  }
LAB_0046b97c:
  if (puVar12 == (undefined8 *)0x0) {
    if (puVar10 == (undefined8 *)&uStack0000000000000000) goto LAB_0046b9a8;
  }
  else if (puVar10 != (undefined8 *)&uStack0000000000000000) {
    lVar4 = 0;
    while (lVar7 = lVar4 + -1, 1 - lVar4 <= (long)puVar10 - (long)puVar12) {
      *(undefined1 *)((long)&uStack_8 + lVar4 + 7) = *(undefined1 *)((long)puVar10 + lVar7);
      *(undefined1 *)((long)puVar10 + lVar7) = 0;
      lVar4 = lVar7;
    }
LAB_0046b9a8:
    *param_2 = local_10;
    param_2[1] = uStack_8;
    return 1;
  }
  return 0;
}

