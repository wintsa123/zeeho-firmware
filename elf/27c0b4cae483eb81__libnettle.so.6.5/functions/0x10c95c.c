// 功能：功能未能确认；可见对 _nettle_camellia_absorb 的调用。
// rea decompile_all
// name: nettle_camellia128_set_encrypt_key
// address: 0x10c95c
// body: available
// range: 0x10c95c-0x10cc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_camellia128_set_encrypt_key(undefined8 param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar10 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
  uVar6 = (uVar10 & 0xffff0000ffff0000) >> 0x10;
  uVar4 = uVar6 | (uVar10 & 0xffff0000ffff) << 0x10;
  uVar8 = uVar4 >> 0x20;
  local_d0 = uVar8 | uVar4 << 0x20;
  uVar10 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar10 & 0xffff0000ffff0000) >> 0x10;
  uVar5 = uVar7 | (uVar10 & 0xffff0000ffff) << 0x10;
  uVar9 = uVar5 >> 0x20;
  uStack_c8 = uVar9 | uVar5 << 0x20;
  uVar10 = (uVar5 & 0xffffffff) >> 0x11;
  local_b0 = uVar10 | local_d0 << 0xf;
  uVar3 = (uVar4 & 0xffffffff) >> 0x11;
  uStack_a8 = uVar3 | uStack_c8 << 0xf;
  uVar5 = (uVar9 | uVar5 << 0x20 & 0x1ffffffffffff) >> 0x13;
  local_80 = uVar5 | local_b0 << 0x1e;
  uVar4 = (uVar8 | uVar4 << 0x20 & 0x1ffffffffffff) >> 0x13;
  local_78 = uVar4 | uStack_a8 << 0x1e;
  uVar9 = (uVar9 & 0x7ffff) >> 4;
  uVar8 = (uVar8 & 0x7ffff) >> 4;
  local_68 = uVar8 | local_78 << 0xf;
  local_50 = (uVar3 | ((uVar7 & 0xf00000000) >> 0x20) << 0xf) >> 2 |
             (uVar9 | local_80 << 0xf) << 0x11;
  local_48 = (uVar10 | ((uVar6 & 0xf00000000) >> 0x20) << 0xf) >> 2 | local_68 << 0x11;
  uStack_40 = (uVar4 | (uVar3 & 3) << 0x1e) >> 0xf | local_50 << 0x11;
  local_38 = (uVar5 | (uVar10 & 3) << 0x1e) >> 0xf | local_48 << 0x11;
  local_20 = (uVar8 | (uVar4 & 0x7fff) << 0xf) >> 0xd | uStack_40 << 0x11;
  local_18 = (uVar9 | (uVar5 & 0x7fff) << 0xf) >> 0xd | local_38 << 0x11;
  uVar10 = local_d0 ^ 0xa09e667f3bcc908b;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 & 0xff) * 4) ^ uVar1;
  uStack_b8 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18));
  uVar10 = uStack_c8 ^ 0xb67ae8584caa73b2 ^ uStack_b8;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 & 0xff) * 4) ^ uVar1;
  local_c0 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18));
  uVar10 = local_c0 ^ 0xc6ef372fe94f82be;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 & 0xff) * 4) ^ uVar1;
  uStack_b8 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ uStack_b8;
  uVar10 = uStack_b8 ^ 0x54ff53a5f1d36f1c;
  uVar1 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x30 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x28 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x20 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 >> 0x38) * 4);
  uVar2 = *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x18 & 0xff) + 0x100) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 0x10 & 0xff) + 0x200) * 4) ^
          *(uint *)(_nettle_camellia_table + ((uVar10 >> 8 & 0xff) + 0x300) * 4) ^
          *(uint *)(_nettle_camellia_table + (uVar10 & 0xff) * 4) ^ uVar1;
  local_c0 = CONCAT44(uVar2,uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18)) ^ local_c0;
  uVar6 = local_c0 << 0xf;
  local_a0 = uStack_b8 >> 0x31 | uVar6;
  uVar7 = uStack_b8 << 0xf;
  local_98 = local_c0 >> 0x31 | uVar7;
  uVar10 = (uStack_b8 & 0x1ffffffffffff) >> 0x22;
  uStack_90 = uVar10 | local_a0 << 0xf;
  uVar3 = (local_c0 & 0x1ffffffffffff) >> 0x22;
  local_88 = uVar3 | local_98 << 0xf;
  uVar5 = (uVar7 & 0x1ffffffffffff) >> 0x22;
  local_70 = uVar5 | uStack_90 << 0xf;
  uVar4 = (uVar6 & 0x1ffffffffffff) >> 0x22;
  uVar9 = (uVar7 & 0x3ffffffff) >> 0x13;
  local_60 = uVar9 | local_70 << 0xf;
  uVar8 = (uVar6 & 0x3ffffffff) >> 0x13;
  uStack_58 = uVar8 | (uVar4 | local_88 << 0xf) << 0xf;
  local_30 = uVar3 | (local_c0 >> 0x31 | uVar7 & 0x7ffff) << 0xf | local_60 << 0x22;
  local_28 = uVar10 | (uStack_b8 >> 0x31 | uVar6 & 0x7ffff) << 0xf | uStack_58 << 0x22;
  local_10 = (uVar8 | uVar4 << 0xf) >> 0xd | local_30 << 0x11;
  local_8 = (uVar9 | uVar5 << 0xf) >> 0xd | local_28 << 0x11;
  _nettle_camellia_absorb(0x18,param_1,&local_d0);
  return;
}

