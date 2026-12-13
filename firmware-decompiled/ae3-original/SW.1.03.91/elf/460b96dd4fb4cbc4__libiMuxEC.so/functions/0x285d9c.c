// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00285d9c
// address: 0x285d9c
// body: available
// range: 0x285d9c-0x285d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285d9c(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1 >> 0x1d | *param_1 << 3;
  uVar3 = param_1[1] >> 0x1d | param_1[1] << 3;
  if (param_3 == 0) {
    uVar1 = param_2[0x1e] ^ uVar4;
    uVar2 = param_2[0x1f] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x1c] ^ uVar3;
    uVar2 = param_2[0x1d] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x1a] ^ uVar4;
    uVar2 = param_2[0x1b] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x18] ^ uVar3;
    uVar2 = param_2[0x19] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x16] ^ uVar4;
    uVar2 = param_2[0x17] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x14] ^ uVar3;
    uVar2 = param_2[0x15] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x12] ^ uVar4;
    uVar2 = param_2[0x13] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x10] ^ uVar3;
    uVar2 = param_2[0x11] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0xe] ^ uVar4;
    uVar2 = param_2[0xf] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0xc] ^ uVar3;
    uVar2 = param_2[0xd] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0xb] ^ uVar4;
    uVar2 = param_2[10] ^ uVar4;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[9] ^ uVar3;
    uVar2 = param_2[8] ^ uVar3;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[7] ^ uVar4;
    uVar2 = param_2[6] ^ uVar4;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[5] ^ uVar3;
    uVar2 = param_2[4] ^ uVar3;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar1 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar4 = param_2[3] ^ uVar1;
    uVar2 = param_2[2] ^ uVar1;
    uVar4 = uVar4 >> 4 | uVar4 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar4 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = param_2[1] ^ uVar4;
    uVar2 = *param_2 ^ uVar4;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
  }
  else {
    uVar1 = *param_2 ^ uVar4;
    uVar2 = param_2[1] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[2] ^ uVar3;
    uVar2 = param_2[3] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[4] ^ uVar4;
    uVar2 = param_2[5] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[6] ^ uVar3;
    uVar2 = param_2[7] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[8] ^ uVar4;
    uVar2 = param_2[9] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[10] ^ uVar3;
    uVar2 = param_2[0xb] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0xc] ^ uVar4;
    uVar2 = param_2[0xd] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0xe] ^ uVar3;
    uVar2 = param_2[0xf] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x10] ^ uVar4;
    uVar2 = param_2[0x11] ^ uVar4;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x12] ^ uVar3;
    uVar2 = param_2[0x13] ^ uVar3;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x15] ^ uVar4;
    uVar2 = param_2[0x14] ^ uVar4;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x17] ^ uVar3;
    uVar2 = param_2[0x16] ^ uVar3;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x19] ^ uVar4;
    uVar2 = param_2[0x18] ^ uVar4;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = param_2[0x1b] ^ uVar3;
    uVar2 = param_2[0x1a] ^ uVar3;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar1 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar4 = param_2[0x1d] ^ uVar1;
    uVar2 = param_2[0x1c] ^ uVar1;
    uVar4 = uVar4 >> 4 | uVar4 << 0x1c;
    uVar4 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar4 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = param_2[0x1f] ^ uVar4;
    uVar2 = param_2[0x1e] ^ uVar4;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar3 = *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(DES_SPtrans + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
  }
  *param_1 = uVar4 >> 3 | uVar4 << 0x1d;
  param_1[1] = uVar3 >> 3 | uVar3 << 0x1d;
  return;
}

