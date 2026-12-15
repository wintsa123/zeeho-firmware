// 功能：功能未能确认。
// rea decompile_all
// name: BF_encrypt
// address: 0x18e080
// body: available
// range: 0x18e080-0x18e49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BF_encrypt(uint *data,BF_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *data ^ key->P[0];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          data[1] ^ key->P[1];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[2];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[3];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[4];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[5];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[6];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[7];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[8];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[9];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[10];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[0xb];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[0xc];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[0xd];
  uVar1 = (key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar2 + 0x300] ^
          uVar1 ^ key->P[0xe];
  uVar2 = (key->S[((ulong)(uVar1 >> 0x10) & 0xff) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((ulong)(uVar1 >> 8) & 0xff) + 0x200]) + key->S[(ulong)(byte)uVar1 + 0x300] ^
          uVar2 ^ key->P[0xf];
  uVar3 = key->P[0x10];
  uVar5 = key->S[uVar2 >> 0x18];
  uVar6 = key->S[((ulong)(uVar2 >> 0x10) & 0xff) + 0x100];
  uVar7 = key->S[((ulong)(uVar2 >> 8) & 0xff) + 0x200];
  uVar4 = key->S[(ulong)(byte)uVar2 + 0x300];
  *data = uVar2 ^ key->P[0x11];
  data[1] = (uVar6 + uVar5 ^ uVar7) + uVar4 ^ uVar1 ^ uVar3;
  return;
}

