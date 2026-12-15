// 功能：功能未能确认。
// rea decompile_all
// name: strspn
// address: 0x178c90
// body: available
// range: 0x178c90-0x178dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t strspn(char *__s,char *__accept)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte local_100 [256];
  
  bVar3 = *__accept;
  if (bVar3 != 0) {
    bVar4 = *__s;
    if (__accept[1] != 0) {
      local_100[0] = 0;
      local_100[1] = 0;
      local_100[2] = 0;
      local_100[3] = 0;
      local_100[4] = 0;
      local_100[5] = 0;
      local_100[6] = 0;
      local_100[7] = 0;
      local_100[8] = 0;
      local_100[9] = 0;
      local_100[10] = 0;
      local_100[0xb] = 0;
      local_100[0xc] = 0;
      local_100[0xd] = 0;
      local_100[0xe] = 0;
      local_100[0xf] = 0;
      local_100[0x10] = 0;
      local_100[0x11] = 0;
      local_100[0x12] = 0;
      local_100[0x13] = 0;
      local_100[0x14] = 0;
      local_100[0x15] = 0;
      local_100[0x16] = 0;
      local_100[0x17] = 0;
      local_100[0x18] = 0;
      local_100[0x19] = 0;
      local_100[0x1a] = 0;
      local_100[0x1b] = 0;
      local_100[0x1c] = 0;
      local_100[0x1d] = 0;
      local_100[0x1e] = 0;
      local_100[0x1f] = 0;
      local_100[0x20] = 0;
      local_100[0x21] = 0;
      local_100[0x22] = 0;
      local_100[0x23] = 0;
      local_100[0x24] = 0;
      local_100[0x25] = 0;
      local_100[0x26] = 0;
      local_100[0x27] = 0;
      local_100[0x28] = 0;
      local_100[0x29] = 0;
      local_100[0x2a] = 0;
      local_100[0x2b] = 0;
      local_100[0x2c] = 0;
      local_100[0x2d] = 0;
      local_100[0x2e] = 0;
      local_100[0x2f] = 0;
      local_100[0x30] = 0;
      local_100[0x31] = 0;
      local_100[0x32] = 0;
      local_100[0x33] = 0;
      local_100[0x34] = 0;
      local_100[0x35] = 0;
      local_100[0x36] = 0;
      local_100[0x37] = 0;
      local_100[0x38] = 0;
      local_100[0x39] = 0;
      local_100[0x3a] = 0;
      local_100[0x3b] = 0;
      local_100[0x3c] = 0;
      local_100[0x3d] = 0;
      local_100[0x3e] = 0;
      local_100[0x3f] = 0;
      local_100[0x40] = 0;
      local_100[0x41] = 0;
      local_100[0x42] = 0;
      local_100[0x43] = 0;
      local_100[0x44] = 0;
      local_100[0x45] = 0;
      local_100[0x46] = 0;
      local_100[0x47] = 0;
      local_100[0x48] = 0;
      local_100[0x49] = 0;
      local_100[0x4a] = 0;
      local_100[0x4b] = 0;
      local_100[0x4c] = 0;
      local_100[0x4d] = 0;
      local_100[0x4e] = 0;
      local_100[0x4f] = 0;
      local_100[0x50] = 0;
      local_100[0x51] = 0;
      local_100[0x52] = 0;
      local_100[0x53] = 0;
      local_100[0x54] = 0;
      local_100[0x55] = 0;
      local_100[0x56] = 0;
      local_100[0x57] = 0;
      local_100[0x58] = 0;
      local_100[0x59] = 0;
      local_100[0x5a] = 0;
      local_100[0x5b] = 0;
      local_100[0x5c] = 0;
      local_100[0x5d] = 0;
      local_100[0x5e] = 0;
      local_100[0x5f] = 0;
      local_100[0x60] = 0;
      local_100[0x61] = 0;
      local_100[0x62] = 0;
      local_100[99] = 0;
      local_100[100] = 0;
      local_100[0x65] = 0;
      local_100[0x66] = 0;
      local_100[0x67] = 0;
      local_100[0x68] = 0;
      local_100[0x69] = 0;
      local_100[0x6a] = 0;
      local_100[0x6b] = 0;
      local_100[0x6c] = 0;
      local_100[0x6d] = 0;
      local_100[0x6e] = 0;
      local_100[0x6f] = 0;
      local_100[0x70] = 0;
      local_100[0x71] = 0;
      local_100[0x72] = 0;
      local_100[0x73] = 0;
      local_100[0x74] = 0;
      local_100[0x75] = 0;
      local_100[0x76] = 0;
      local_100[0x77] = 0;
      local_100[0x78] = 0;
      local_100[0x79] = 0;
      local_100[0x7a] = 0;
      local_100[0x7b] = 0;
      local_100[0x7c] = 0;
      local_100[0x7d] = 0;
      local_100[0x7e] = 0;
      local_100[0x7f] = 0;
      local_100[0x80] = 0;
      local_100[0x81] = 0;
      local_100[0x82] = 0;
      local_100[0x83] = 0;
      local_100[0x84] = 0;
      local_100[0x85] = 0;
      local_100[0x86] = 0;
      local_100[0x87] = 0;
      local_100[0x88] = 0;
      local_100[0x89] = 0;
      local_100[0x8a] = 0;
      local_100[0x8b] = 0;
      local_100[0x8c] = 0;
      local_100[0x8d] = 0;
      local_100[0x8e] = 0;
      local_100[0x8f] = 0;
      local_100[0x90] = 0;
      local_100[0x91] = 0;
      local_100[0x92] = 0;
      local_100[0x93] = 0;
      local_100[0x94] = 0;
      local_100[0x95] = 0;
      local_100[0x96] = 0;
      local_100[0x97] = 0;
      local_100[0x98] = 0;
      local_100[0x99] = 0;
      local_100[0x9a] = 0;
      local_100[0x9b] = 0;
      local_100[0x9c] = 0;
      local_100[0x9d] = 0;
      local_100[0x9e] = 0;
      local_100[0x9f] = 0;
      local_100[0xa0] = 0;
      local_100[0xa1] = 0;
      local_100[0xa2] = 0;
      local_100[0xa3] = 0;
      local_100[0xa4] = 0;
      local_100[0xa5] = 0;
      local_100[0xa6] = 0;
      local_100[0xa7] = 0;
      local_100[0xa8] = 0;
      local_100[0xa9] = 0;
      local_100[0xaa] = 0;
      local_100[0xab] = 0;
      local_100[0xac] = 0;
      local_100[0xad] = 0;
      local_100[0xae] = 0;
      local_100[0xaf] = 0;
      local_100[0xb0] = 0;
      local_100[0xb1] = 0;
      local_100[0xb2] = 0;
      local_100[0xb3] = 0;
      local_100[0xb4] = 0;
      local_100[0xb5] = 0;
      local_100[0xb6] = 0;
      local_100[0xb7] = 0;
      local_100[0xb8] = 0;
      local_100[0xb9] = 0;
      local_100[0xba] = 0;
      local_100[0xbb] = 0;
      local_100[0xbc] = 0;
      local_100[0xbd] = 0;
      local_100[0xbe] = 0;
      local_100[0xbf] = 0;
      local_100[0xc0] = 0;
      local_100[0xc1] = 0;
      local_100[0xc2] = 0;
      local_100[0xc3] = 0;
      local_100[0xc4] = 0;
      local_100[0xc5] = 0;
      local_100[0xc6] = 0;
      local_100[199] = 0;
      local_100[200] = 0;
      local_100[0xc9] = 0;
      local_100[0xca] = 0;
      local_100[0xcb] = 0;
      local_100[0xcc] = 0;
      local_100[0xcd] = 0;
      local_100[0xce] = 0;
      local_100[0xcf] = 0;
      local_100[0xd0] = 0;
      local_100[0xd1] = 0;
      local_100[0xd2] = 0;
      local_100[0xd3] = 0;
      local_100[0xd4] = 0;
      local_100[0xd5] = 0;
      local_100[0xd6] = 0;
      local_100[0xd7] = 0;
      local_100[0xd8] = 0;
      local_100[0xd9] = 0;
      local_100[0xda] = 0;
      local_100[0xdb] = 0;
      local_100[0xdc] = 0;
      local_100[0xdd] = 0;
      local_100[0xde] = 0;
      local_100[0xdf] = 0;
      local_100[0xe0] = 0;
      local_100[0xe1] = 0;
      local_100[0xe2] = 0;
      local_100[0xe3] = 0;
      local_100[0xe4] = 0;
      local_100[0xe5] = 0;
      local_100[0xe6] = 0;
      local_100[0xe7] = 0;
      local_100[0xe8] = 0;
      local_100[0xe9] = 0;
      local_100[0xea] = 0;
      local_100[0xeb] = 0;
      local_100[0xec] = 0;
      local_100[0xed] = 0;
      local_100[0xee] = 0;
      local_100[0xef] = 0;
      local_100[0xf0] = 0;
      local_100[0xf1] = 0;
      local_100[0xf2] = 0;
      local_100[0xf3] = 0;
      local_100[0xf4] = 0;
      local_100[0xf5] = 0;
      local_100[0xf6] = 0;
      local_100[0xf7] = 0;
      local_100[0xf8] = 0;
      local_100[0xf9] = 0;
      local_100[0xfa] = 0;
      local_100[0xfb] = 0;
      local_100[0xfc] = 0;
      local_100[0xfd] = 0;
      local_100[0xfe] = 0;
      local_100[0xff] = 0;
      bVar7 = __accept[1];
      while( true ) {
        bVar5 = bVar7;
        local_100[bVar3] = 1;
        if (bVar5 == 0) break;
        pbVar8 = (byte *)(__accept + 2);
        __accept = __accept + 1;
        bVar7 = *pbVar8;
        bVar3 = bVar5;
      }
      pbVar8 = (byte *)0x0;
      if ((((local_100[bVar4] != 0) && (pbVar8 = (byte *)0x1, local_100[(byte)__s[1]] != 0)) &&
          (pbVar8 = (byte *)0x2, local_100[(byte)__s[2]] != 0)) &&
         (pbVar8 = (byte *)0x3, local_100[(byte)__s[3]] != 0)) {
        pbVar9 = (byte *)((ulong)__s & 0xfffffffffffffffc);
        do {
          pbVar8 = pbVar9 + 4;
          pbVar1 = pbVar9 + 6;
          pbVar2 = pbVar9 + 7;
          bVar3 = local_100[*pbVar8] & local_100[pbVar9[5]];
          pbVar9 = pbVar8;
        } while ((bVar3 & local_100[*pbVar1] & local_100[*pbVar2]) != 0);
        uVar6 = (ulong)local_100[*pbVar1] + 2;
        if (bVar3 == 0) {
          uVar6 = (ulong)local_100[*pbVar8];
        }
        pbVar8 = pbVar8 + (uVar6 - (long)__s);
      }
      return (size_t)pbVar8;
    }
    pbVar8 = (byte *)__s;
    if (bVar3 == bVar4) {
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 == bVar4);
      return (long)pbVar8 - (long)__s;
    }
  }
  return 0;
}

