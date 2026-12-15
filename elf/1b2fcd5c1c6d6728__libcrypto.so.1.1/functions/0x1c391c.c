// 功能：功能未能确认；可见调用方 DES_fcrypt。
// rea decompile_all
// name: FUN_001c391c
// address: 0x1c391c
// body: available
// range: 0x1c391c-0x1c44d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c391c(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0x19;
  uVar4 = 0;
  uVar3 = 0;
  do {
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar1 = param_3 & uVar2;
    uVar2 = param_4 & uVar2;
    iVar5 = iVar5 + -1;
    uVar1 = *param_2 ^ uVar3 ^ uVar1 ^ uVar1 << 0x10;
    uVar2 = param_2[1] ^ uVar3 ^ uVar2 ^ uVar2 << 0x10;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar4 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^ uVar4;
    uVar2 = uVar4 ^ uVar4 >> 0x10;
    uVar1 = param_3 & uVar2;
    uVar2 = param_4 & uVar2;
    uVar1 = param_2[2] ^ uVar4 ^ uVar1 ^ uVar1 << 0x10;
    uVar2 = param_2[3] ^ uVar4 ^ uVar2 ^ uVar2 << 0x10;
    uVar2 = uVar2 >> 4 | uVar2 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar3 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar2 ^ uVar2 >> 0x10;
    uVar3 = param_3 & uVar1;
    uVar1 = param_4 & uVar1;
    uVar3 = param_2[4] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar1 = param_2[5] ^ uVar2 ^ uVar1 ^ uVar1 << 0x10;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[6] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[7] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[8] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[9] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[10] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0xb] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0xc] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0xd] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0xe] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0xf] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x10] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x11] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x12] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x13] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x14] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x15] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x16] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x17] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x18] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x19] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x1a] ^ uVar1 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x1b] ^ uVar1 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar2 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar3 = uVar2 ^ uVar2 >> 0x10;
    uVar4 = param_3 & uVar3;
    uVar3 = param_4 & uVar3;
    uVar4 = param_2[0x1c] ^ uVar2 ^ uVar4 ^ uVar4 << 0x10;
    uVar3 = param_2[0x1d] ^ uVar2 ^ uVar3 ^ uVar3 << 0x10;
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar3 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar1;
    uVar1 = param_4 & uVar1;
    uVar4 = param_2[0x1e] ^ uVar3 ^ uVar4 ^ uVar4 << 0x10;
    uVar1 = param_2[0x1f] ^ uVar3 ^ uVar1 ^ uVar1 << 0x10;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar4 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar2 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
  } while (iVar5 != 0);
  uVar1 = uVar4 >> 3 | uVar4 << 0x1d;
  uVar3 = uVar3 >> 3 | uVar3 << 0x1d;
  uVar4 = (uVar3 ^ uVar1 >> 1) & 0x55555555;
  uVar3 = uVar3 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 1;
  uVar4 = (uVar1 ^ uVar3 >> 8) & 0xff00ff;
  uVar1 = uVar1 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 << 8;
  uVar4 = (uVar3 ^ uVar1 >> 2) & 0x33333333;
  uVar3 = uVar3 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 2;
  uVar4 = uVar1 ^ uVar3 >> 0x10;
  uVar1 = uVar1 ^ uVar4 & 0xffff;
  uVar3 = uVar3 ^ uVar4 << 0x10;
  uVar4 = (uVar3 ^ uVar1 >> 4) & 0xf0f0f0f;
  *param_1 = uVar3 ^ uVar4;
  param_1[1] = uVar1 ^ uVar4 << 4;
  return;
}

