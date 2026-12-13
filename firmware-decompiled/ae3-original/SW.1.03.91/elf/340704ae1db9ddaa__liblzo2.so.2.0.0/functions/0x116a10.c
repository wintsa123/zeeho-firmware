// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: lzo_crc32
// address: 0x116a10
// body: available
// range: 0x116a10-0x116bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint lzo_crc32(uint param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  ulong uVar4;
  
  if (param_2 == (byte *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = ~param_1;
    if (0xf < param_3) {
      uVar4 = param_3 - 0x10 >> 4;
      pbVar3 = param_2;
      do {
        pbVar1 = pbVar3 + 0x10;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(*pbVar3 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[1] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[2] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[3] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[4] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[5] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[6] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[7] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[8] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[9] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[10] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[0xb] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[0xc] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[0xd] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        uVar2 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[0xe] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        param_1 = *(uint *)(&DAT_00117628 + ((ulong)(pbVar3[0xf] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
        pbVar3 = pbVar1;
      } while (param_2 + uVar4 * 0x10 + 0x10 != pbVar1);
      param_3 = param_3 & 0xf;
      param_2 = param_2 + (uVar4 + 1) * 0x10;
    }
    if (param_3 != 0) {
      uVar4 = 0;
      do {
        pbVar3 = param_2 + uVar4;
        uVar4 = uVar4 + 1;
        param_1 = *(uint *)(&DAT_00117628 + ((ulong)(*pbVar3 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      } while (param_3 != uVar4);
    }
    param_1 = ~param_1;
  }
  return param_1;
}

