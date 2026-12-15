// 功能：功能未能确认。
// rea decompile_all
// name: SEED_decrypt
// address: 0x28d680
// body: available
// range: 0x28d680-0x28e3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SEED_decrypt(uchar *s,uchar *d,SEED_KEY_SCHEDULE *ks)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = (*(uint *)(s + 8) & 0xff00ff00) >> 8 | (*(uint *)(s + 8) & 0xff00ff) << 8;
  uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (*(uint *)(s + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(s + 0xc) & 0xff00ff) << 8;
  uVar7 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = uVar6 ^ ks->data[0x1e];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0x1f];
  uVar8 = (*(uint *)s & 0xff00ff00) >> 8 | (*(uint *)s & 0xff00ff) << 8;
  uVar9 = (*(uint *)(s + 4) & 0xff00ff00) >> 8 | (*(uint *)(s + 4) & 0xff00ff) << 8;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ (uVar8 >> 0x10 | uVar8 << 0x10);
  uVar5 = uVar8 ^ ks->data[0x1c];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[0x1d];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[0x1a];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0x1b];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[0x18];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[0x19];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[0x16];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0x17];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[0x14];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[0x15];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[0x12];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0x13];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[0x10];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[0x11];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[0xe];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0xf];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[0xc];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[0xd];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[10];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[0xb];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[8];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[9];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[6];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[7];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[4];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[5];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  uVar5 = uVar6 ^ ks->data[2];
  uVar1 = uVar5 ^ uVar7 ^ ks->data[3];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar1 = uVar1 + uVar5;
  uVar1 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4);
  uVar9 = uVar9 ^ uVar1;
  uVar8 = uVar5 + uVar1 ^ uVar8;
  uVar5 = uVar8 ^ ks->data[0];
  uVar1 = uVar5 ^ uVar9 ^ ks->data[1];
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = uVar5 + uVar1;
  uVar2 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4);
  uVar3 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4);
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4);
  d[8] = (uchar)(uVar8 >> 0x18);
  d[9] = (uchar)(uVar8 >> 0x10);
  uVar5 = uVar2 ^ uVar5 ^ uVar4 ^ uVar3;
  d[10] = (uchar)(uVar8 >> 8);
  uVar1 = uVar1 + uVar5;
  d[0xb] = (uchar)uVar8;
  d[0xc] = (uchar)(uVar9 >> 0x18);
  d[0xd] = (uchar)(uVar9 >> 0x10);
  uVar8 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4);
  uVar2 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4);
  uVar3 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4);
  uVar1 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4);
  d[0xe] = (uchar)(uVar9 >> 8);
  d[0xf] = (uchar)uVar9;
  uVar1 = uVar3 ^ uVar1 ^ uVar8 ^ uVar2;
  uVar7 = uVar7 ^ uVar1;
  uVar6 = uVar5 + uVar1 ^ uVar6;
  d[3] = (uchar)uVar6;
  *d = (uchar)(uVar6 >> 0x18);
  d[1] = (uchar)(uVar6 >> 0x10);
  d[2] = (uchar)(uVar6 >> 8);
  d[4] = (uchar)(uVar7 >> 0x18);
  d[5] = (uchar)(uVar7 >> 0x10);
  d[6] = (uchar)(uVar7 >> 8);
  d[7] = (uchar)uVar7;
  return;
}

