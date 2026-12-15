// 功能：功能未能确认；可见将 1 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00108b20
// address: 0x108b20
// body: available
// range: 0x108b20-0x108c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108b20(ulong param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  uint uVar8;
  long local_80 [16];
  
  FUN_00108a8c();
  puVar6 = &DAT_001453f8;
  uVar3 = -(ulong)(DAT_00145478 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_00145478 << 3;
  for (lVar7 = (long)(int)(DAT_00145478 - 1); -1 < (int)lVar7; lVar7 = lVar7 + -1) {
    uVar3 = uVar3 - 8;
    while( true ) {
      puVar5 = *(ulong **)((long)puVar6 + uVar3);
      if ((puVar5 == (ulong *)0x0) || (param_1 < *puVar5)) break;
      puVar6 = puVar5 + 8;
    }
    local_80[lVar7] = (long)puVar6 + uVar3;
  }
  uVar1 = FUN_0010f540();
  uVar2 = FUN_0010f540();
  uVar8 = 0;
  for (uVar1 = uVar1 | uVar2; (uVar8 = uVar8 + 1, uVar8 != 0x10 && ((uVar1 & 1) == 0));
      uVar1 = (int)uVar1 >> 1) {
  }
  if ((int)DAT_00145478 < (int)uVar8) {
    uVar8 = DAT_00145478 + 1;
    uVar3 = -(ulong)(DAT_00145478 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_00145478 << 3;
    *(ulong *)((long)local_80 + uVar3) = (long)&DAT_001453f8 + uVar3;
    DAT_00145478 = uVar8;
  }
  puVar6 = malloc(((long)(int)(uVar8 - 1) + 9) * 8);
  if (puVar6 == (ulong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 8);
    *puVar6 = param_1;
    puVar6[2] = uVar3;
    puVar6[3] = 0;
    *(undefined4 *)(puVar6 + 1) = 1;
    if (param_2 == (ulong *)0x0) {
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
    }
    else {
      puVar6[4] = *param_2;
      puVar6[5] = param_2[1];
      puVar6[6] = param_2[0xb];
      puVar6[7] = param_2[0xc];
    }
    for (lVar7 = 0; (int)lVar7 < (int)uVar8; lVar7 = lVar7 + 1) {
      puVar5 = (ulong *)local_80[lVar7];
      puVar6[lVar7 + 8] = *puVar5;
      *puVar5 = (ulong)puVar6;
    }
    FUN_00108b14();
    uVar4 = 1;
  }
  return uVar4;
}

