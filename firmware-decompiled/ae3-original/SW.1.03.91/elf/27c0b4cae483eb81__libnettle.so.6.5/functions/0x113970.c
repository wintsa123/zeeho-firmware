// 功能：功能未能确认；可见调用方 nettle_gosthash94_digest。
// rea decompile_all
// name: FUN_00113970
// address: 0x113970
// body: available
// range: 0x113970-0x1148ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113970(ulong *param_1,ulong *param_2)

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
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  uint uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  ulong uVar40;
  long local_88;
  uint local_64;
  uint local_58;
  uint local_54;
  uint local_48;
  uint uStack_44;
  uint local_38;
  uint uStack_34;
  uint local_28;
  uint uStack_24;
  uint local_20 [4];
  uint local_10;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  lVar38 = 0;
  uVar39 = *param_1;
  uVar37 = uVar39 & 0xffffffff;
  uVar22 = *param_2;
  uVar27 = param_2[2];
  uVar20 = param_1[2];
  uVar40 = (ulong)((uint)uVar39 ^ (uint)uVar22);
  uVar34 = uVar22 & 0xffffffff;
  local_54 = (uint)(param_1[1] >> 0x20);
  uVar24 = (uint)uVar20 ^ (uint)uVar27;
  uVar33 = uVar20 & 0xffffffff;
  uVar35 = uVar27 & 0xffffffff;
  uVar26 = uVar39 >> 0x20;
  local_58 = (uint)param_1[1];
  uVar23 = uVar22 >> 0x20;
  local_38 = (uint)param_2[1];
  uVar21 = uVar20 >> 0x20;
  local_64 = local_54;
  local_48 = (uint)param_1[3];
  uStack_44 = (uint)(param_1[3] >> 0x20);
  uVar28 = uVar27 >> 0x20;
  local_28 = (uint)param_2[3];
  uStack_24 = (uint)(param_2[3] >> 0x20);
  uVar39 = (ulong)((uint)(uVar39 >> 0x20) ^ (uint)(uVar22 >> 0x20));
  uStack_34 = (uint)(param_2[1] >> 0x20);
  uVar18 = (uint)(uVar20 >> 0x20) ^ (uint)(uVar27 >> 0x20);
  uVar29 = local_58 ^ local_38;
  uVar30 = local_48 ^ local_28;
  local_54 = local_54 ^ uStack_34;
  uVar31 = uStack_44 ^ uStack_24;
  local_88 = 4;
  do {
    uVar15 = (uVar29 & 0xff) << 8 | (uVar24 & 0xff) << 0x10 | (uint)uVar40 & 0xff | uVar30 << 0x18;
    uVar16 = (uint)(uVar40 >> 8) & 0xff | (uVar24 & 0xff00) << 8 |
             (uVar30 & 0xff00) << 0x10 | uVar29 & 0xff00;
    uVar32 = uVar29 >> 0x10 & 0xff00 | uVar24 >> 8 & 0xff0000 |
             uVar30 & 0xff000000 | (uint)uVar40 >> 0x18;
    uVar36 = (uint)(uVar40 >> 0x10) & 0xff | uVar29 >> 8 & 0xff00 |
             (uVar30 & 0xff0000) << 8 | uVar24 & 0xff0000;
    uVar25 = (local_54 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | (uint)uVar39 & 0xff | uVar31 << 0x18
    ;
    uVar19 = (uint)(uVar39 >> 8) & 0xff | (uVar18 & 0xff00) << 8 |
             (uVar31 & 0xff00) << 0x10 | local_54 & 0xff00;
    uVar7 = *(uint *)((long)param_1 + lVar38 * 4);
    uVar24 = (uint)(uVar39 >> 0x10) & 0xff | local_54 >> 8 & 0xff00 |
             (uVar31 & 0xff0000) << 8 | uVar18 & 0xff0000;
    uVar29 = uVar15 + uVar7;
    uVar30 = local_54 >> 0x10 & 0xff00 | uVar18 >> 8 & 0xff0000 |
             uVar31 & 0xff000000 | (uint)uVar39 >> 0x18;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^
             *(uint *)((long)param_1 + local_88);
    uVar29 = uVar16 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar36 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar32 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar25 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar19 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar24 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar30 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar15 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar16 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar36 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar32 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar25 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar19 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar24 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar30 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar15 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar16 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar36 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar32 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar25 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar19 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar29 = uVar24 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar29 = uVar30 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar29 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar29 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar29 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar30 = uVar30 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar30 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar30 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar30 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar30 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar24 = uVar24 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar24 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar24 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar24 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar24 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar19 = uVar19 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar19 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar19 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar19 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar19 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar25 = uVar25 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar25 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar25 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar25 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar25 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar32 = uVar32 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar32 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar32 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar32 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar32 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar36 = uVar36 + uVar31;
    uVar7 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar36 >> 8) & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0012ace8 + (((ulong)(uVar36 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)uVar36 & 0xff) * 4) ^
            *(uint *)(&DAT_0012ace8 + ((ulong)(uVar36 >> 0x18) + 0x300) * 4) ^ uVar7;
    uVar16 = uVar16 + uVar7;
    uVar31 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar16 >> 8) & 0xff) + 0x100) * 4) ^
             *(uint *)(&DAT_0012ace8 + (((ulong)(uVar16 >> 0x10) & 0xff) + 0x200) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)uVar16 & 0xff) * 4) ^
             *(uint *)(&DAT_0012ace8 + ((ulong)(uVar16 >> 0x18) + 0x300) * 4) ^ uVar31;
    uVar15 = uVar15 + uVar31;
    uVar29 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar15 >> 8) & 0xff) + 0x100) * 4);
    uVar30 = *(uint *)(&DAT_0012ace8 + (((ulong)(uVar15 >> 0x10) & 0xff) + 0x200) * 4);
    uVar24 = *(uint *)(&DAT_0012ace8 + ((ulong)uVar15 & 0xff) * 4);
    uVar18 = *(uint *)(&DAT_0012ace8 + ((ulong)(uVar15 >> 0x18) + 0x300) * 4);
    local_20[lVar38] = uVar31;
    *(uint *)((long)local_20 + local_88) = uVar29 ^ uVar30 ^ uVar24 ^ uVar18 ^ uVar7;
    uVar24 = (uint)uVar34;
    uVar18 = (uint)uVar23;
    uVar30 = (uint)uVar35;
    uVar31 = (uint)uVar28;
    uVar32 = (uint)uVar33;
    uVar19 = (uint)uVar21;
    uVar36 = (uint)uVar37;
    uVar25 = (uint)uVar26;
    if (lVar38 == 0) {
      uVar24 = uVar24 ^ local_38;
      uVar34 = (ulong)uVar24;
      uVar18 = uVar18 ^ uStack_34;
      uVar23 = (ulong)uVar18;
      uVar37 = (ulong)(uVar36 ^ local_58);
      local_38 = local_38 ^ uVar30;
      uStack_34 = uStack_34 ^ uVar31;
      uVar26 = (ulong)(uVar25 ^ local_64);
      uVar39 = (ulong)(local_64 ^ uVar31);
      uVar40 = (ulong)(uVar30 ^ local_58);
      uVar29 = uVar32 ^ local_28;
      local_54 = uStack_24 ^ uVar19;
      uVar24 = local_48 ^ uVar24;
      uVar30 = uVar36 ^ local_58 ^ local_38;
      uVar18 = uStack_44 ^ uVar18;
      uVar31 = uVar25 ^ local_64 ^ uStack_34;
    }
    else if (((uint)lVar38 >> 1 & 1) == 0) {
      uVar24 = uVar24 ^ local_38;
      uVar34 = (ulong)uVar24;
      uVar18 = uVar18 ^ uStack_34;
      uVar23 = (ulong)uVar18;
      uVar33 = (ulong)(uVar32 ^ local_48);
      local_38 = local_38 ^ uVar30;
      uVar21 = (ulong)(uVar19 ^ uStack_44);
      uStack_34 = uStack_34 ^ uVar31;
      uVar40 = (ulong)(uVar30 ^ local_48);
      uVar39 = (ulong)(uStack_44 ^ uVar31);
      uVar29 = local_28 ^ uVar36;
      local_54 = uStack_24 ^ uVar25;
      uVar24 = uVar24 ^ local_58;
      uVar30 = uVar32 ^ local_48 ^ local_38;
      uVar31 = uVar19 ^ uStack_44 ^ uStack_34;
      uVar18 = local_64 ^ uVar18;
    }
    else {
      if ((uint)lVar38 == 6) {
        uVar8 = local_20[0] << 0x10;
        uVar9 = local_8 << 0x10;
        uVar7 = uStack_4 >> 0x10;
        uVar17 = uVar8 | local_20[0] >> 0x10;
        uVar30 = local_20[1] >> 0x10 ^ local_20[2] << 0x10;
        uVar29 = local_20[1] & 0xffff;
        uVar31 = (local_20[0] ^ local_20[1]) & 0xffff ^ uVar17 ^
                 local_8 ^ uVar7 ^ uVar9 ^ uStack_4 & 0xffff0000 ^ uVar30 ^ (uint)param_2[1];
        uVar24 = uStack_4 ^ *(uint *)((long)param_2 + 4);
        uVar10 = uStack_4 << 0x10;
        uVar1 = (uint)(CONCAT44(local_20[3],local_20[2]) >> 0x10);
        uVar12 = local_8 >> 0x10;
        uVar13 = local_20[3] >> 0x10;
        uVar18 = uStack_4 & 0xffff ^ uVar12;
        uVar19 = (uVar7 | local_20[1] << 0x10) ^ uVar1;
        uVar25 = uVar10 ^ local_20[0] & 0xffff0000;
        uVar32 = local_20[0] & 0xffff ^ uVar8 ^ uVar29 ^ local_20[1] >> 0x10 ^
                 (local_20[2] ^ local_8) << 0x10 ^ local_8 ^ uVar10 ^ uVar19 ^
                 uVar18 ^ *(uint *)((long)param_2 + 0xc);
        uVar11 = local_c << 0x10;
        uVar36 = local_20[1] & 0xffff0000 ^ uVar13 ^ uVar9 ^ uVar7 ^ uVar30 ^ uVar17 ^
                 uVar18 ^ uVar1 ^ local_10 << 0x10 ^ uVar25 ^ (uint)param_2[2];
        uVar16 = local_10 << 0x10 ^ local_10 >> 0x10;
        uVar15 = local_8 ^ (uint)*param_2;
        uVar7 = uStack_4 & 0xffff0000 ^ uVar7 ^ uVar29 ^ uVar9 ^ uVar12 ^ uVar10 ^
                local_20[0] & 0xffff0000 ^ uVar13 ^ local_20[2] ^ uVar11 ^ uVar1 ^ uVar17 ^
                uVar16 ^ *(uint *)((long)param_2 + 0x14);
        uVar17 = *(uint *)((long)param_1 + 4) ^ uVar24 >> 0x10;
        uVar1 = uVar17 ^ uVar31 << 0x10;
        uVar31 = (uint)param_1[1] ^ uVar31 >> 0x10;
        uVar2 = uVar31 ^ uVar32 << 0x10;
        uVar32 = (uint)(CONCAT44(uVar36,uVar32) >> 0x10) ^ *(uint *)((long)param_1 + 0xc);
        uVar30 = uVar9 ^ uVar12 ^ local_8 ^ local_20[0] ^ uVar10 ^ uVar13 ^ uVar11 ^ local_c >> 0x10
                 ^ uVar16 ^ uVar30 ^ local_20[3] ^ (uint)param_2[3];
        uVar36 = (uint)param_1[2] ^ uVar36 >> 0x10;
        uVar12 = uVar30 << 0x10;
        uVar29 = local_10 >> 0x10 ^ uVar11 ^ uVar8 ^ uVar29 ^ local_10 ^ local_c >> 0x10 ^ uVar19 ^
                 uVar25 ^ uVar18 ^ *(uint *)((long)param_2 + 0x1c);
        uVar18 = uVar24 << 0x10 ^ (uint)*param_1;
        uVar19 = uVar18 ^ uVar15 >> 0x10;
        uVar25 = uVar12 ^ *(uint *)((long)param_1 + 0x14);
        uVar16 = uVar36 ^ uVar7 << 0x10;
        uVar7 = uVar25 ^ uVar7 >> 0x10;
        uVar30 = (uint)param_1[3] ^ uVar30 >> 0x10;
        uVar8 = uVar30 ^ uVar29 << 0x10;
        uVar9 = uVar1 & 0xffff0000 ^ uVar1 >> 0x10;
        uVar36 = uVar36 << 0x10;
        uVar10 = uVar16 ^ uVar32 >> 0x10;
        uVar29 = uVar15 & 0xffff0000 ^ uVar15 << 0x10 ^
                 uVar24 << 0x10 ^ *(uint *)((long)param_1 + 0x1c) ^ uVar24 & 0xffff0000 ^ uVar12 ^
                 (uVar29 & 0xffff0000 | uVar29 >> 0x10);
        uVar24 = uVar36 ^ uVar32 ^ uVar7;
        uVar31 = uVar31 << 0x10;
        uVar14 = uVar18 >> 0x10;
        uVar15 = uVar19 & 0xffff0000 ^ uVar19 << 0x10;
        uVar11 = uVar8 >> 0x10 ^ uVar29 << 0x10;
        uVar12 = uVar32 ^ uVar31 ^ uVar36;
        uVar13 = (uVar32 ^ uVar25) >> 0x10 ^ uVar11;
        uVar3 = uVar29 & 0xffff ^ uVar29 >> 0x10;
        uVar4 = uVar2 ^ uVar8;
        uVar30 = uVar30 << 0x10;
        uVar18 = uVar19 & 0xffff0000 ^ (uVar18 >> 0x10 | uVar19 << 0x10);
        *(uint *)param_1 = uVar7 ^ uVar31 ^ uVar15 ^ uVar14 ^ uVar36 ^ uVar9 ^ uVar13 ^ uVar3;
        uVar36 = uVar2 >> 0x10 ^ uVar30;
        uVar5 = (uVar29 ^ uVar16) >> 0x10;
        uVar6 = (uVar32 ^ uVar7) << 0x10;
        *(uint *)((long)param_1 + 4) =
             uVar1 & 0xffff ^ uVar18 ^ uVar2 >> 0x10 ^ uVar4 ^ uVar5 ^ uVar30 ^ uVar29 & 0xffff0000
             ^ uVar6;
        uVar17 = uVar17 << 0x10;
        *(uint *)(param_1 + 1) =
             uVar19 & 0xffff ^ uVar19 << 0x10 ^ uVar8 ^ uVar9 ^ uVar12 ^ uVar13 ^ uVar17 ^ uVar3;
        *(uint *)((long)param_1 + 0xc) =
             uVar16 ^ uVar31 ^ uVar2 ^ uVar9 ^ uVar36 ^ uVar3 ^ uVar32 << 0x10 ^ uVar16 >> 0x10 ^
             uVar18 ^ uVar7 << 0x10;
        *(uint *)(param_1 + 2) =
             uVar2 ^ uVar17 ^ uVar1 ^ uVar14 ^ uVar24 ^ uVar32 << 0x10 ^ uVar36 ^ uVar13;
        *(uint *)((long)param_1 + 0x14) =
             uVar30 ^ uVar4 ^ uVar15 ^ uVar17 ^ uVar12 ^ uVar5 ^ uVar7 << 0x10 ^ uVar29 & 0xffff0000
             ^ uVar10 ^ uVar11 ^ uVar9;
        *(uint *)(param_1 + 3) =
             uVar19 ^ uVar29 ^ uVar16 ^ uVar4 ^ uVar25 >> 0x10 ^ uVar32 ^ uVar7 ^
             uVar16 >> 0x10 ^ uVar36 ^ uVar6 ^ uVar11;
        *(uint *)((long)param_1 + 0x1c) =
             uVar1 >> 0x10 ^ uVar17 ^ uVar19 ^ uVar14 ^ uVar29 ^ uVar31 ^ uVar8 >> 0x10 ^ uVar30 ^
             uVar24 ^ uVar25 >> 0x10 ^ uVar29 << 0x10 ^ uVar10;
        return;
      }
      uVar30 = uVar30 ^ local_28;
      uVar35 = (ulong)uVar30;
      uVar31 = uVar31 ^ uStack_24;
      uVar28 = (ulong)uVar31;
      local_58 = uVar32 ^ local_58 ^ 0xff;
      local_64 = local_64 ^ uVar19 ^ 0xff00ffff;
      uVar33 = (ulong)(uVar32 ^ 0xff00ff00);
      local_48 = local_48 ^ 0xff00ff;
      uStack_44 = uStack_44 ^ 0xff00ff;
      uVar37 = (ulong)(uVar36 ^ 0xffff00);
      uVar26 = (ulong)(uVar25 ^ 0xff0000ff);
      local_28 = local_28 ^ uVar24;
      uStack_24 = uStack_24 ^ uVar18;
      uVar21 = (ulong)(uVar19 ^ 0xff00ff00);
      uVar40 = (ulong)(uVar32 ^ 0xff00ff00 ^ uVar24);
      uVar29 = local_38 ^ local_48;
      uVar24 = uVar36 ^ 0xffff00 ^ uVar30;
      uVar30 = local_58 ^ local_28;
      local_54 = uStack_34 ^ uStack_44;
      uVar39 = (ulong)(uVar19 ^ 0xff00ff00 ^ uVar18);
      uVar18 = uVar25 ^ 0xff0000ff ^ uVar31;
      uVar31 = local_64 ^ uStack_24;
    }
    lVar38 = lVar38 + 2;
    local_88 = local_88 + 8;
  } while( true );
}

