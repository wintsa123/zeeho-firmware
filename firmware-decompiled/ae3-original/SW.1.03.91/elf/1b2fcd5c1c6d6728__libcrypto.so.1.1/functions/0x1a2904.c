// 功能：功能未能确认；可见调用方 BN_GF2m_mod_mul_arr。
// rea decompile_all
// name: FUN_001a2904
// address: 0x1a2904
// body: available
// range: 0x1a2904-0x1a2adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a2904(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong local_80 [15];
  ulong local_8;
  
  uVar2 = (uint)(param_4 >> 0x20);
  local_80[1] = param_3 & 0x1fffffffffffffff;
  local_80[2] = local_80[1] << 1;
  local_80[4] = local_80[1] << 2;
  local_80[3] = local_80[1] ^ local_80[2];
  local_80[8] = param_3 << 3;
  local_80[0] = 0;
  local_80[5] = local_80[1] ^ local_80[4];
  local_80[6] = local_80[2] ^ local_80[4];
  local_80[7] = local_80[3] ^ local_80[4];
  local_80[9] = local_80[1] ^ local_80[8];
  local_80[10] = local_80[2] ^ local_80[8];
  local_80[0xb] = local_80[3] ^ local_80[8];
  local_80[0xc] = local_80[4] ^ local_80[8];
  local_8 = local_80[3] ^ local_80[4] ^ local_80[8];
  local_80[0xd] = local_80[1] ^ local_80[4] ^ local_80[8];
  local_80[0xe] = local_80[2] ^ local_80[4] ^ local_80[8];
  uVar3 = local_80[(param_4 & 0xf0) >> 4] >> 0x3c ^ local_80[(param_4 & 0xf00) >> 8] >> 0x38 ^
          local_80[(param_4 & 0xf0000) >> 0x10] >> 0x30 ^
          local_80[(param_4 & 0xf000) >> 0xc] >> 0x34 ^
          local_80[(param_4 & 0xf000000) >> 0x18] >> 0x28 ^
          local_80[(param_4 & 0xf00000) >> 0x14] >> 0x2c ^
          local_80[(ulong)uVar2 & 0xf] >> 0x20 ^ local_80[param_4 >> 0x1c & 0xf] >> 0x24 ^
          local_80[(ulong)(uVar2 >> 8) & 0xf] >> 0x18 ^ local_80[(ulong)(uVar2 >> 4) & 0xf] >> 0x1c
          ^ local_80[(ulong)(uVar2 >> 0x10) & 0xf] >> 0x10 ^
            local_80[(ulong)(uVar2 >> 0xc) & 0xf] >> 0x14 ^
          local_80[(ulong)(uVar2 >> 0x18) & 0xf] >> 8 ^
          local_80[(ulong)(uVar2 >> 0x14) & 0xf] >> 0xc ^ local_80[uVar2 >> 0x1c] >> 4;
  uVar1 = local_80[param_4 & 0xf] ^ local_80[uVar2 >> 0x1c] << 0x3c ^
          local_80[(param_4 & 0xf00) >> 8] << 8 ^ local_80[(param_4 & 0xf0) >> 4] << 4 ^
          local_80[(param_4 & 0xf0000) >> 0x10] << 0x10 ^ local_80[(param_4 & 0xf000) >> 0xc] << 0xc
          ^ local_80[(param_4 & 0xf000000) >> 0x18] << 0x18 ^
            local_80[(param_4 & 0xf00000) >> 0x14] << 0x14 ^
          local_80[(ulong)uVar2 & 0xf] << 0x20 ^ local_80[param_4 >> 0x1c & 0xf] << 0x1c ^
          local_80[(ulong)(uVar2 >> 8) & 0xf] << 0x28 ^ local_80[(ulong)(uVar2 >> 4) & 0xf] << 0x24
          ^ local_80[(ulong)(uVar2 >> 0x10) & 0xf] << 0x30 ^
            local_80[(ulong)(uVar2 >> 0xc) & 0xf] << 0x2c ^
          local_80[(ulong)(uVar2 >> 0x18) & 0xf] << 0x38 ^
          local_80[(ulong)(uVar2 >> 0x14) & 0xf] << 0x34;
  if ((param_3 >> 0x3d & 1) != 0) {
    uVar1 = uVar1 ^ param_4 << 0x3d;
    uVar3 = uVar3 ^ param_4 >> 3;
  }
  if (((uint)(param_3 >> 0x3e) & 1) != 0) {
    uVar1 = uVar1 ^ param_4 << 0x3e;
    uVar3 = uVar3 ^ param_4 >> 2;
  }
  if ((param_3 >> 0x3d & 4) != 0) {
    uVar1 = uVar1 ^ param_4 << 0x3f;
    uVar3 = uVar3 ^ param_4 >> 1;
  }
  *param_1 = uVar3;
  *param_2 = uVar1;
  return;
}

