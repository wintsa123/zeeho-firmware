// 功能：功能未能确认。
// rea decompile_all
// name: crc32_z
// address: 0x102898
// body: available
// range: 0x102898-0x102b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint crc32_z(uint param_1,uint *param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  while( true ) {
    if (param_3 == 0) goto LAB_0010294c;
    if (((ulong)param_2 & 3) == 0) break;
    param_3 = param_3 - 1;
    param_1 = *(uint *)(&DAT_0010ca3c + ((ulong)((byte)*param_2 ^ param_1) & 0xff) * 4) ^
              param_1 >> 8;
    param_2 = (uint *)((long)param_2 + 1);
  }
  uVar6 = param_3 >> 5;
  puVar5 = param_2;
  while (puVar5 + 8 != param_2 + uVar6 * 8 + 8) {
    param_1 = param_1 ^ *puVar5;
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(param_1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(param_1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)param_1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(param_1 >> 0x18) * 4) ^ puVar5[1];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[2];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[3];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[4];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[5];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[6];
    uVar1 = *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
            *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^ puVar5[7];
    param_1 = *(uint *)(&DAT_0010d63c + (ulong)(byte)uVar1 * 4) ^
              *(uint *)(&DAT_0010ca3c + (ulong)(uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4) ^
              *(uint *)(&DAT_0010ca3c + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4);
    puVar5 = puVar5 + 8;
  }
  param_2 = param_2 + uVar6 * 8;
  param_3 = param_3 + uVar6 * -0x20;
  uVar6 = param_3 >> 2;
  puVar5 = param_2;
  while (puVar5 + 1 != param_2 + uVar6 + 1) {
    param_1 = param_1 ^ *puVar5;
    param_1 = *(uint *)(&DAT_0010d63c + (ulong)(byte)param_1 * 4) ^
              *(uint *)(&DAT_0010ca3c + (ulong)(param_1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0010ca3c + (((ulong)(param_1 >> 8) & 0xff) + 0x200) * 4) ^
              *(uint *)(&DAT_0010ca3c + (((ulong)(param_1 >> 0x10) & 0xff) + 0x100) * 4);
    puVar5 = puVar5 + 1;
  }
  lVar3 = param_3 + uVar6 * -4;
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      lVar2 = lVar4 + uVar6 * 4;
      lVar4 = lVar4 + 1;
      param_1 = *(uint *)(&DAT_0010ca3c +
                         ((ulong)(*(byte *)((long)param_2 + lVar2) ^ param_1) & 0xff) * 4) ^
                param_1 >> 8;
    } while (lVar3 != lVar4);
  }
LAB_0010294c:
  return ~param_1;
}

