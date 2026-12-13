// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: nettle_blowfish_set_key
// address: 0x10b254
// body: available
// range: 0x10b254-0x10b407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_blowfish_set_key(void *param_1,ulong param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  uint *extraout_x8;
  uint *extraout_x8_00;
  uint *extraout_x9;
  uint *extraout_x10;
  uint *extraout_x10_00;
  uint *extraout_x11;
  uint *puVar10;
  uint *extraout_x11_00;
  uint *extraout_x12;
  uint local_8;
  uint local_4;
  
  memcpy(param_1,&DAT_00125434,0x1048);
  iVar5 = 0;
  puVar9 = (uint *)((long)param_1 + 0x1000);
  do {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = (ulong)(long)(iVar5 + 1) / param_2;
    }
    uVar3 = 0;
    if (param_2 != 0) {
      uVar3 = (ulong)(long)(iVar5 + 2) / param_2;
    }
    uVar4 = 0;
    if (param_2 != 0) {
      uVar4 = (ulong)(long)(iVar5 + 3) / param_2;
    }
    puVar6 = puVar9 + 1;
    *puVar9 = *puVar9 ^ ((uint)*(byte *)(param_3 + ((long)(iVar5 + 2) - uVar3 * param_2)) << 8 |
                         (uint)*(byte *)(param_3 + ((long)(iVar5 + 1) - uVar2 * param_2)) << 0x10 |
                        (uint)*(byte *)(param_3 + ((long)(iVar5 + 3) - uVar4 * param_2)) |
                        (uint)*(byte *)(param_3 + iVar5) << 0x18);
    iVar1 = 0;
    if (param_2 != 0) {
      iVar1 = (int)((ulong)(long)(iVar5 + 4) / param_2);
    }
    iVar5 = (iVar5 + 4) - iVar1 * (int)param_2;
    puVar9 = puVar6;
  } while (puVar6 != (uint *)((long)param_1 + 0x1048));
  puVar9 = &local_4;
  puVar6 = &local_8;
  local_8 = 0;
  local_4 = 0;
  puVar8 = (uint *)((long)param_1 + 0x1000);
  do {
    FUN_0010a8c0(param_1,puVar6,puVar9);
    puVar10 = puVar8 + 2;
    *puVar8 = local_8;
    puVar8[1] = local_4;
    puVar8 = puVar10;
    puVar9 = extraout_x10;
    puVar6 = extraout_x11;
  } while (puVar10 != extraout_x8);
  puVar9 = (uint *)((long)param_1 + 4);
  puVar6 = puVar9;
  puVar8 = extraout_x10;
  puVar10 = extraout_x11;
  do {
    do {
      FUN_0010a8c0(puVar6,param_1,puVar10,puVar8);
      extraout_x8_00[-1] = local_8;
      puVar6 = extraout_x8_00 + 2;
      *extraout_x8_00 = local_4;
      puVar8 = extraout_x10_00;
      puVar10 = extraout_x11_00;
    } while (extraout_x9 != puVar6);
  } while (extraout_x9 != extraout_x12);
  lVar7 = 1;
  do {
    puVar6 = puVar9;
    do {
      if ((((puVar9[-1] == *puVar6) || (puVar9[0xff] == puVar6[0x100])) ||
          (puVar9[0x1ff] == puVar6[0x200])) || (puVar9[0x2ff] == puVar6[0x300])) {
        return 0;
      }
      puVar6 = puVar6 + 1;
    } while ((uint *)((long)param_1 + 0x400) != puVar6);
    lVar7 = lVar7 + 1;
    puVar9 = puVar9 + 1;
    if (lVar7 == 0x100) {
      return 1;
    }
  } while( true );
}

