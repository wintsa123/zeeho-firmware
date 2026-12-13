// 功能：功能未能确认。
// rea decompile_all
// name: Camellia_EncryptBlock_Rounds
// address: 0x2d2fe0
// body: available
// range: 0x2d2fe0-0x2d348f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Camellia_EncryptBlock_Rounds(int param_1,byte *param_2,uint *param_3,undefined1 *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar7 = param_3 + 4;
  uVar8 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^
          (uint)CONCAT11(param_2[2],param_2[3]) ^ *param_3;
  uVar6 = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^
          (uint)CONCAT11(param_2[6],param_2[7]) ^ param_3[1];
  uVar9 = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^
          (uint)CONCAT11(param_2[10],param_2[0xb]) ^ param_3[2];
  uVar10 = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^
           (uint)CONCAT11(param_2[0xe],param_2[0xf]) ^ param_3[3];
  while( true ) {
    uVar2 = uVar8 ^ *puVar7;
    uVar3 = uVar6 ^ puVar7[1];
    uVar2 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar2 * 4);
    uVar3 = uVar2 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar3 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar3 & 0xff) * 4);
    uVar9 = uVar9 ^ uVar3;
    uVar4 = uVar9 ^ puVar7[2];
    uVar10 = uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar10;
    uVar2 = uVar10 ^ puVar7[3];
    uVar3 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar4 * 4);
    uVar2 = uVar3 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar2 & 0xff) * 4);
    uVar6 = uVar6 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar2;
    uVar8 = uVar8 ^ uVar2;
    uVar2 = uVar8 ^ puVar7[4];
    uVar3 = uVar6 ^ puVar7[5];
    uVar2 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar2 * 4);
    uVar3 = uVar2 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar3 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar3 & 0xff) * 4);
    uVar9 = uVar9 ^ uVar3;
    uVar4 = uVar9 ^ puVar7[6];
    uVar10 = uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar10;
    uVar2 = uVar10 ^ puVar7[7];
    uVar3 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar4 * 4);
    uVar2 = uVar3 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar2 & 0xff) * 4);
    uVar8 = uVar8 ^ uVar2;
    uVar2 = uVar6 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar2;
    uVar6 = uVar8 ^ puVar7[8];
    uVar3 = uVar2 ^ puVar7[9];
    uVar6 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar6 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar6 * 4);
    uVar3 = uVar6 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar3 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar3 & 0xff) * 4);
    uVar9 = uVar9 ^ uVar3;
    uVar4 = uVar9 ^ puVar7[10];
    uVar10 = uVar3 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar10;
    uVar6 = uVar10 ^ puVar7[0xb];
    uVar3 = *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00310b90 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_00310b90 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00310f90 + (ulong)(byte)uVar4 * 4);
    uVar6 = uVar3 ^ *(uint *)(&DAT_00310b90 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_00310b90 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)(uVar6 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_00310b90 + ((ulong)uVar6 & 0xff) * 4);
    puVar5 = puVar7 + 0xd;
    uVar8 = uVar8 ^ uVar6;
    uVar6 = uVar2 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar6;
    puVar1 = puVar7 + 0xe;
    if (puVar7 == param_3 + (long)(param_1 << 4) + -0xc) break;
    uVar2 = uVar8 & puVar7[0xc];
    uVar9 = (uVar10 | puVar7[0xf]) ^ uVar9;
    puVar7 = puVar7 + 0x10;
    uVar6 = uVar6 ^ (uVar2 >> 0x1f | uVar2 << 1);
    uVar2 = uVar9 & *puVar1;
    uVar8 = (uVar6 | *puVar5) ^ uVar8;
    uVar10 = uVar10 ^ (uVar2 >> 0x1f | uVar2 << 1);
  }
  uVar10 = uVar10 ^ *puVar5;
  uVar9 = uVar9 ^ puVar7[0xc];
  uVar8 = uVar8 ^ *puVar1;
  uVar6 = uVar6 ^ puVar7[0xf];
  *param_4 = (char)(uVar9 >> 0x18);
  param_4[1] = (char)(uVar9 >> 0x10);
  param_4[2] = (char)(uVar9 >> 8);
  param_4[3] = (char)uVar9;
  param_4[4] = (char)(uVar10 >> 0x18);
  param_4[5] = (char)(uVar10 >> 0x10);
  param_4[6] = (char)(uVar10 >> 8);
  param_4[7] = (char)uVar10;
  param_4[8] = (char)(uVar8 >> 0x18);
  param_4[9] = (char)(uVar8 >> 0x10);
  param_4[10] = (char)(uVar8 >> 8);
  param_4[0xb] = (char)uVar8;
  param_4[0xc] = (char)(uVar6 >> 0x18);
  param_4[0xd] = (char)(uVar6 >> 0x10);
  param_4[0xe] = (char)(uVar6 >> 8);
  param_4[0xf] = (char)uVar6;
  return;
}

