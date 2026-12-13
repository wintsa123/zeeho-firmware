// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: qt_convert_rgb888_to_rgb32_neon
// address: 0x3d1600
// body: available
// range: 0x3d1600-0x3d16cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_convert_rgb888_to_rgb32_neon(unsigned int*, unsigned char const*, int) */

void qt_convert_rgb888_to_rgb32_neon(uint *param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  
  if (param_3 != 0) {
    uVar1 = (uint)param_1 >> 2 & 3;
    pbVar5 = param_2;
    for (lVar7 = 0; (int)lVar7 < (int)uVar1; lVar7 = lVar7 + 1) {
      param_1[lVar7] = (uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | pbVar5[2] | 0xff000000;
      pbVar5 = pbVar5 + 3;
    }
    puVar3 = param_1 + (int)uVar1;
    pbVar5 = param_2 + (long)(int)uVar1 * 3;
    if (0xf < (int)(param_3 - uVar1)) {
      do {
        bVar8 = *pbVar5;
        bVar24 = pbVar5[1];
        pbVar2 = pbVar5 + 2;
        bVar9 = pbVar5[3];
        bVar25 = pbVar5[4];
        bVar40 = pbVar5[5];
        bVar10 = pbVar5[6];
        bVar26 = pbVar5[7];
        bVar41 = pbVar5[8];
        bVar11 = pbVar5[9];
        bVar27 = pbVar5[10];
        bVar42 = pbVar5[0xb];
        bVar12 = pbVar5[0xc];
        bVar28 = pbVar5[0xd];
        bVar43 = pbVar5[0xe];
        bVar13 = pbVar5[0xf];
        bVar29 = pbVar5[0x10];
        bVar44 = pbVar5[0x11];
        bVar14 = pbVar5[0x12];
        bVar30 = pbVar5[0x13];
        bVar45 = pbVar5[0x14];
        bVar15 = pbVar5[0x15];
        bVar31 = pbVar5[0x16];
        bVar46 = pbVar5[0x17];
        bVar16 = pbVar5[0x18];
        bVar32 = pbVar5[0x19];
        bVar47 = pbVar5[0x1a];
        bVar17 = pbVar5[0x1b];
        bVar33 = pbVar5[0x1c];
        bVar48 = pbVar5[0x1d];
        bVar18 = pbVar5[0x1e];
        bVar34 = pbVar5[0x1f];
        bVar49 = pbVar5[0x20];
        bVar19 = pbVar5[0x21];
        bVar35 = pbVar5[0x22];
        bVar50 = pbVar5[0x23];
        bVar20 = pbVar5[0x24];
        bVar36 = pbVar5[0x25];
        bVar51 = pbVar5[0x26];
        bVar21 = pbVar5[0x27];
        bVar37 = pbVar5[0x28];
        bVar52 = pbVar5[0x29];
        bVar22 = pbVar5[0x2a];
        bVar38 = pbVar5[0x2b];
        bVar53 = pbVar5[0x2c];
        bVar23 = pbVar5[0x2d];
        bVar39 = pbVar5[0x2e];
        bVar54 = pbVar5[0x2f];
        pbVar5 = pbVar5 + 0x30;
        *(byte *)puVar3 = *pbVar2;
        *(byte *)((long)puVar3 + 1) = bVar24;
        *(byte *)((long)puVar3 + 2) = bVar8;
        *(byte *)((long)puVar3 + 3) = 0xff;
        *(byte *)(puVar3 + 1) = bVar40;
        *(byte *)((long)puVar3 + 5) = bVar25;
        *(byte *)((long)puVar3 + 6) = bVar9;
        *(byte *)((long)puVar3 + 7) = 0xff;
        *(byte *)(puVar3 + 2) = bVar41;
        *(byte *)((long)puVar3 + 9) = bVar26;
        *(byte *)((long)puVar3 + 10) = bVar10;
        *(byte *)((long)puVar3 + 0xb) = 0xff;
        *(byte *)(puVar3 + 3) = bVar42;
        *(byte *)((long)puVar3 + 0xd) = bVar27;
        *(byte *)((long)puVar3 + 0xe) = bVar11;
        *(byte *)((long)puVar3 + 0xf) = 0xff;
        *(byte *)(puVar3 + 4) = bVar43;
        *(byte *)((long)puVar3 + 0x11) = bVar28;
        *(byte *)((long)puVar3 + 0x12) = bVar12;
        *(byte *)((long)puVar3 + 0x13) = 0xff;
        *(byte *)(puVar3 + 5) = bVar44;
        *(byte *)((long)puVar3 + 0x15) = bVar29;
        *(byte *)((long)puVar3 + 0x16) = bVar13;
        *(byte *)((long)puVar3 + 0x17) = 0xff;
        *(byte *)(puVar3 + 6) = bVar45;
        *(byte *)((long)puVar3 + 0x19) = bVar30;
        *(byte *)((long)puVar3 + 0x1a) = bVar14;
        *(byte *)((long)puVar3 + 0x1b) = 0xff;
        *(byte *)(puVar3 + 7) = bVar46;
        *(byte *)((long)puVar3 + 0x1d) = bVar31;
        *(byte *)((long)puVar3 + 0x1e) = bVar15;
        *(byte *)((long)puVar3 + 0x1f) = 0xff;
        *(byte *)(puVar3 + 8) = bVar47;
        *(byte *)((long)puVar3 + 0x21) = bVar32;
        *(byte *)((long)puVar3 + 0x22) = bVar16;
        *(byte *)((long)puVar3 + 0x23) = 0xff;
        *(byte *)(puVar3 + 9) = bVar48;
        *(byte *)((long)puVar3 + 0x25) = bVar33;
        *(byte *)((long)puVar3 + 0x26) = bVar17;
        *(byte *)((long)puVar3 + 0x27) = 0xff;
        *(byte *)(puVar3 + 10) = bVar49;
        *(byte *)((long)puVar3 + 0x29) = bVar34;
        *(byte *)((long)puVar3 + 0x2a) = bVar18;
        *(byte *)((long)puVar3 + 0x2b) = 0xff;
        *(byte *)(puVar3 + 0xb) = bVar50;
        *(byte *)((long)puVar3 + 0x2d) = bVar35;
        *(byte *)((long)puVar3 + 0x2e) = bVar19;
        *(byte *)((long)puVar3 + 0x2f) = 0xff;
        *(byte *)(puVar3 + 0xc) = bVar51;
        *(byte *)((long)puVar3 + 0x31) = bVar36;
        *(byte *)((long)puVar3 + 0x32) = bVar20;
        *(byte *)((long)puVar3 + 0x33) = 0xff;
        *(byte *)(puVar3 + 0xd) = bVar52;
        *(byte *)((long)puVar3 + 0x35) = bVar37;
        *(byte *)((long)puVar3 + 0x36) = bVar21;
        *(byte *)((long)puVar3 + 0x37) = 0xff;
        *(byte *)(puVar3 + 0xe) = bVar53;
        *(byte *)((long)puVar3 + 0x39) = bVar38;
        *(byte *)((long)puVar3 + 0x3a) = bVar22;
        *(byte *)((long)puVar3 + 0x3b) = 0xff;
        *(byte *)(puVar3 + 0xf) = bVar54;
        *(byte *)((long)puVar3 + 0x3d) = bVar39;
        *(byte *)((long)puVar3 + 0x3e) = bVar23;
        *(byte *)((long)puVar3 + 0x3f) = 0xff;
        puVar3 = puVar3 + 0x10;
      } while (puVar3 < param_1 + (long)param_3 + -0xf);
    }
    puVar4 = puVar3;
    for (iVar6 = 0;
        iVar6 < 0xf &&
        iVar6 < (int)((ulong)((long)param_1 + ((long)param_3 * 4 - (long)puVar3)) >> 2);
        iVar6 = iVar6 + 1) {
      *puVar4 = (uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | pbVar5[2] | 0xff000000;
      puVar4 = puVar4 + 1;
      pbVar5 = pbVar5 + 3;
    }
  }
  return;
}

