// 功能：功能未能确认。
// rea decompile_all
// name: DES_encrypt1
// address: 0x1c0814
// body: available
// range: 0x1c0814-0x1c1acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_encrypt1(uint *data,DES_key_schedule *ks,int enc)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  uVar18 = (*data ^ data[1] >> 4) & 0xf0f0f0f;
  uVar19 = *data ^ uVar18;
  uVar1 = data[1] ^ uVar18 << 4;
  uVar18 = uVar1 ^ uVar19 >> 0x10;
  uVar1 = uVar1 ^ uVar18 & 0xffff;
  uVar19 = uVar19 ^ uVar18 << 0x10;
  uVar18 = (uVar19 ^ uVar1 >> 2) & 0x33333333;
  uVar19 = uVar19 ^ uVar18;
  uVar1 = uVar1 ^ uVar18 << 2;
  uVar18 = (uVar1 ^ uVar19 >> 8) & 0xff00ff;
  uVar1 = uVar1 ^ uVar18;
  uVar19 = uVar19 ^ uVar18 << 8;
  uVar18 = (uVar19 ^ uVar1 >> 1) & 0x55555555;
  uVar19 = uVar19 ^ uVar18;
  uVar1 = uVar1 ^ uVar18 << 1;
  uVar4 = *(uint *)((long)ks->ks + 0x44);
  uVar16 = uVar19 >> 0x1d | uVar19 << 3;
  uVar5 = *(uint *)((long)ks->ks + 0x4c);
  uVar17 = uVar1 >> 0x1d | uVar1 << 3;
  uVar6 = *(uint *)((long)ks->ks + 0x54);
  uVar7 = *(uint *)((long)ks->ks + 0x5c);
  uVar8 = *(uint *)((long)ks->ks + 100);
  uVar1 = *(uint *)((long)ks->ks + 0x6c);
  uVar19 = *(uint *)((long)ks->ks + 0x74);
  uVar18 = *(uint *)((long)ks->ks + 0x7c);
  uVar12 = *(uint *)((long)ks->ks + 0x3c);
  uVar13 = *(uint *)((long)ks->ks + 0x34);
  uVar14 = *(uint *)((long)ks->ks + 0x2c);
  uVar15 = *(uint *)((long)ks->ks + 0x24);
  uVar9 = *(uint *)((long)ks->ks + 0xc);
  uVar10 = *(uint *)((long)ks->ks + 0x14);
  uVar11 = *(uint *)((long)ks->ks + 0x1c);
  if (enc == 0) {
    uVar2 = uVar16 ^ ks->ks[0xf].deslong[0];
    uVar18 = uVar16 ^ uVar18;
    uVar18 = uVar18 >> 4 | uVar18 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar17 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar18 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar17 = uVar18 ^ ks->ks[0xe].deslong[0];
    uVar19 = uVar18 ^ uVar19;
    uVar19 = uVar19 >> 4 | uVar19 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar17 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar17 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar16 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar17 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar17 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar19 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar16 = uVar19 ^ ks->ks[0xd].deslong[0];
    uVar1 = uVar19 ^ uVar1;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar18 ^ ks->ks[0xc].deslong[0];
    uVar8 = uVar18 ^ uVar8;
    uVar8 = uVar8 >> 4 | uVar8 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = ks->ks[0xb].deslong[0] ^ uVar19;
    uVar7 = uVar7 ^ uVar19;
    uVar8 = uVar7 >> 4 | uVar7 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = ks->ks[10].deslong[0] ^ uVar18;
    uVar6 = uVar6 ^ uVar18;
    uVar8 = uVar6 >> 4 | uVar6 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = ks->ks[9].deslong[0] ^ uVar19;
    uVar5 = uVar5 ^ uVar19;
    uVar8 = uVar5 >> 4 | uVar5 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = ks->ks[8].deslong[0] ^ uVar18;
    uVar4 = uVar18 ^ uVar4;
    uVar8 = uVar4 >> 4 | uVar4 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar19 ^ ks->ks[7].deslong[0];
    uVar12 = uVar19 ^ uVar12;
    uVar8 = uVar12 >> 4 | uVar12 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar18 ^ ks->ks[6].deslong[0];
    uVar13 = uVar18 ^ uVar13;
    uVar8 = uVar13 >> 4 | uVar13 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar14 = uVar19 ^ uVar14;
    uVar1 = uVar19 ^ ks->ks[5].deslong[0];
    uVar8 = uVar14 >> 4 | uVar14 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar18 ^ ks->ks[4].deslong[0];
    uVar15 = uVar18 ^ uVar15;
    uVar8 = uVar15 >> 4 | uVar15 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar19 ^ ks->ks[3].deslong[0];
    uVar11 = uVar19 ^ uVar11;
    uVar8 = uVar11 >> 4 | uVar11 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar1 = uVar18 ^ ks->ks[2].deslong[0];
    uVar10 = uVar18 ^ uVar10;
    uVar8 = uVar10 >> 4 | uVar10 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar19 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar19 = uVar1 ^ ks->ks[1].deslong[0];
    uVar9 = uVar1 ^ uVar9;
    uVar8 = uVar9 >> 4 | uVar9 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar19 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar18 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar19 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar18 = uVar19 ^ ks->ks[0].deslong[0];
    uVar8 = uVar19 ^ ks->ks[0].deslong[1];
    uVar8 = uVar8 >> 4 | uVar8 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar18 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar18 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
  }
  else {
    uVar2 = uVar16 ^ ks->ks[0].deslong[0];
    uVar3 = uVar16 ^ ks->ks[0].deslong[1];
    uVar3 = uVar3 >> 4 | uVar3 << 0x1c;
    uVar17 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar17 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar3 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar3 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar2 = uVar17 ^ ks->ks[1].deslong[0];
    uVar9 = uVar17 ^ uVar9;
    uVar9 = uVar9 >> 4 | uVar9 << 0x1c;
    uVar9 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar16 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar2 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar9 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar9 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar9 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar9 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar16 = uVar9 ^ ks->ks[2].deslong[0];
    uVar10 = uVar9 ^ uVar10;
    uVar10 = uVar10 >> 4 | uVar10 << 0x1c;
    uVar10 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar17 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar10 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar10 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar10 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar10 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar16 = uVar10 ^ ks->ks[3].deslong[0];
    uVar11 = uVar10 ^ uVar11;
    uVar11 = uVar11 >> 4 | uVar11 << 0x1c;
    uVar11 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar9 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar16 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar16 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar11 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar11 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar11 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar11 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar9 = uVar11 ^ ks->ks[4].deslong[0];
    uVar15 = uVar11 ^ uVar15;
    uVar15 = uVar15 >> 4 | uVar15 << 0x1c;
    uVar15 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar9 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar9 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar10 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar9 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar15 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar15 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar15 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar15 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar10 = uVar15 ^ ks->ks[5].deslong[0];
    uVar14 = uVar15 ^ uVar14;
    uVar14 = uVar14 >> 4 | uVar14 << 0x1c;
    uVar14 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar10 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar10 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar11 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar10 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar10 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar14 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar14 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar14 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar14 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar11 = uVar14 ^ ks->ks[6].deslong[0];
    uVar13 = uVar14 ^ uVar13;
    uVar13 = uVar13 >> 4 | uVar13 << 0x1c;
    uVar13 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar11 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar11 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar15 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar11 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar11 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar13 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar13 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar13 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar13 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar15 = uVar13 ^ ks->ks[7].deslong[0];
    uVar12 = uVar13 ^ uVar12;
    uVar12 = uVar12 >> 4 | uVar12 << 0x1c;
    uVar12 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar15 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar15 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar14 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar15 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar15 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar12 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar12 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar12 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar12 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar14 = ks->ks[8].deslong[0] ^ uVar12;
    uVar4 = uVar12 ^ uVar4;
    uVar4 = uVar4 >> 4 | uVar4 << 0x1c;
    uVar4 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar14 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar14 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar13 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar14 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar14 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar13 = ks->ks[9].deslong[0] ^ uVar4;
    uVar5 = uVar5 ^ uVar4;
    uVar5 = uVar5 >> 4 | uVar5 << 0x1c;
    uVar5 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar13 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar13 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar12 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar13 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar5 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar5 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar5 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar5 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar12 = ks->ks[10].deslong[0] ^ uVar5;
    uVar6 = uVar6 ^ uVar5;
    uVar6 = uVar6 >> 4 | uVar6 << 0x1c;
    uVar6 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar12 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar12 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar4 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar12 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar12 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar6 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar6 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar6 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar6 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar4 = ks->ks[0xb].deslong[0] ^ uVar6;
    uVar7 = uVar7 ^ uVar6;
    uVar7 = uVar7 >> 4 | uVar7 << 0x1c;
    uVar7 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar5 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar4 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar7 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar7 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar7 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar7 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar5 = uVar7 ^ ks->ks[0xc].deslong[0];
    uVar8 = uVar7 ^ uVar8;
    uVar8 = uVar8 >> 4 | uVar8 << 0x1c;
    uVar8 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar5 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar5 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar6 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar5 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar5 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar6 = uVar8 ^ ks->ks[0xd].deslong[0];
    uVar1 = uVar8 ^ uVar1;
    uVar1 = uVar1 >> 4 | uVar1 << 0x1c;
    uVar1 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar6 >> 2) & 0x3f) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar6 >> 10) & 0x3f) + 0x80) * 4) ^
            uVar7 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar6 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar6 >> 0x12) & 0x3f) + 0x100) * 4) ^
            *(uint *)(&DAT_002a22f4 + ((ulong)(uVar1 >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 2) & 0x3f) + 0x40) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 10) & 0x3f) + 0xc0) * 4) ^
            *(uint *)(&DAT_002a22f4 + (((ulong)(uVar1 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar7 = uVar1 ^ ks->ks[0xe].deslong[0];
    uVar19 = uVar1 ^ uVar19;
    uVar19 = uVar19 >> 4 | uVar19 << 0x1c;
    uVar19 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar7 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar7 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar8 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar7 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar7 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar19 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar19 >> 0x12) & 0x3f) + 0x140) * 4);
    uVar8 = uVar19 ^ ks->ks[0xf].deslong[0];
    uVar18 = uVar19 ^ uVar18;
    uVar18 = uVar18 >> 4 | uVar18 << 0x1c;
    uVar18 = *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 2) & 0x3f) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 10) & 0x3f) + 0x80) * 4) ^
             uVar1 ^ *(uint *)(&DAT_002a22f4 + ((ulong)(uVar8 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar8 >> 0x12) & 0x3f) + 0x100) * 4) ^
             *(uint *)(&DAT_002a22f4 + ((ulong)(uVar18 >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 2) & 0x3f) + 0x40) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 10) & 0x3f) + 0xc0) * 4) ^
             *(uint *)(&DAT_002a22f4 + (((ulong)(uVar18 >> 0x12) & 0x3f) + 0x140) * 4);
  }
  uVar1 = uVar18 >> 3 | uVar18 << 0x1d;
  uVar19 = uVar19 >> 3 | uVar19 << 0x1d;
  uVar18 = (uVar19 ^ uVar1 >> 1) & 0x55555555;
  uVar19 = uVar19 ^ uVar18;
  uVar1 = uVar1 ^ uVar18 << 1;
  uVar18 = (uVar1 ^ uVar19 >> 8) & 0xff00ff;
  uVar1 = uVar1 ^ uVar18;
  uVar19 = uVar19 ^ uVar18 << 8;
  uVar18 = (uVar19 ^ uVar1 >> 2) & 0x33333333;
  uVar19 = uVar19 ^ uVar18;
  uVar1 = uVar1 ^ uVar18 << 2;
  uVar18 = uVar1 ^ uVar19 >> 0x10;
  uVar1 = uVar1 ^ uVar18 & 0xffff;
  uVar19 = uVar19 ^ uVar18 << 0x10;
  uVar18 = (uVar19 ^ uVar1 >> 4) & 0xf0f0f0f;
  *data = uVar19 ^ uVar18;
  data[1] = uVar1 ^ uVar18 << 4;
  return;
}

