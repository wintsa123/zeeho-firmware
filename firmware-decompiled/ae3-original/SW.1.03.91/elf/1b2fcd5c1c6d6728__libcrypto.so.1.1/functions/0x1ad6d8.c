// 功能：功能未能确认；可见调用方 Camellia_decrypt。
// rea decompile_all
// name: FUN_001ad6d8
// address: 0x1ad6d8
// body: available
// range: 0x1ad6d8-0x1adb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad6d8(uint param_1,byte *param_2,long param_3,undefined1 *param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  
  uVar7 = -(ulong)((param_1 & 0xfffffff) >> 0x1b) & 0xfffffffc00000000 | (ulong)(param_1 << 4) << 2;
  lVar2 = param_3 + uVar7;
  puVar10 = (uint *)(lVar2 + -0x30);
  uVar9 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^
          (uint)CONCAT11(param_2[2],param_2[3]) ^ *(uint *)(param_3 + uVar7);
  uVar8 = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^
          (uint)CONCAT11(param_2[6],param_2[7]) ^ *(uint *)(lVar2 + 4);
  uVar11 = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^
           (uint)CONCAT11(param_2[10],param_2[0xb]) ^ *(uint *)(lVar2 + 8);
  uVar12 = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^
           (uint)CONCAT11(param_2[0xe],param_2[0xf]) ^ *(uint *)(lVar2 + 0xc);
  while( true ) {
    uVar3 = uVar9 ^ puVar10[10];
    uVar4 = uVar8 ^ puVar10[0xb];
    uVar3 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar3 * 4);
    uVar4 = uVar3 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar4 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar4 & 0xff) * 4);
    uVar11 = uVar11 ^ uVar4;
    uVar12 = uVar4 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar12;
    uVar3 = uVar11 ^ puVar10[8];
    uVar4 = uVar12 ^ puVar10[9];
    uVar3 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar3 * 4);
    uVar4 = uVar3 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar4 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar4 & 0xff) * 4);
    uVar9 = uVar9 ^ uVar4;
    uVar4 = uVar8 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar4;
    uVar8 = uVar9 ^ puVar10[6];
    uVar3 = uVar4 ^ puVar10[7];
    uVar8 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar8 * 4);
    uVar3 = uVar8 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar3 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar3 & 0xff) * 4);
    uVar11 = uVar11 ^ uVar3;
    uVar5 = uVar11 ^ puVar10[4];
    uVar12 = uVar3 ^ (uVar8 >> 8 | uVar8 << 0x18) ^ uVar12;
    uVar8 = uVar12 ^ puVar10[5];
    uVar3 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar5 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar5 * 4);
    uVar8 = uVar3 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar8 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar8 & 0xff) * 4);
    uVar3 = uVar4 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar8;
    uVar9 = uVar9 ^ uVar8;
    uVar8 = uVar9 ^ puVar10[2];
    uVar4 = uVar3 ^ puVar10[3];
    uVar8 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar8 * 4);
    uVar4 = uVar8 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar4 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar4 & 0xff) * 4);
    uVar11 = uVar11 ^ uVar4;
    uVar12 = uVar4 ^ (uVar8 >> 8 | uVar8 << 0x18) ^ uVar12;
    uVar8 = uVar11 ^ *puVar10;
    uVar4 = uVar12 ^ puVar10[1];
    uVar5 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar8 * 4);
    uVar8 = uVar5 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar4 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar4 & 0xff) * 4);
    uVar9 = uVar9 ^ uVar8;
    uVar8 = uVar3 ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar8;
    puVar1 = puVar10 + -4;
    puVar6 = puVar10 + -1;
    if ((uint *)(param_3 + 0x10) == puVar10) break;
    uVar3 = uVar9 & puVar10[-2];
    uVar11 = (uVar12 | puVar10[-3]) ^ uVar11;
    puVar10 = puVar10 + -0x10;
    uVar8 = uVar8 ^ (uVar3 >> 0x1f | uVar3 << 1);
    uVar3 = uVar11 & *puVar1;
    uVar9 = (uVar8 | *puVar6) ^ uVar9;
    uVar12 = uVar12 ^ (uVar3 >> 0x1f | uVar3 << 1);
  }
  uVar11 = uVar11 ^ *puVar1;
  uVar8 = uVar8 ^ *puVar6;
  uVar12 = uVar12 ^ puVar10[-3];
  uVar9 = uVar9 ^ puVar10[-2];
  *param_4 = (char)(uVar11 >> 0x18);
  param_4[1] = (char)(uVar11 >> 0x10);
  param_4[2] = (char)(uVar11 >> 8);
  param_4[4] = (char)(uVar12 >> 0x18);
  param_4[5] = (char)(uVar12 >> 0x10);
  param_4[6] = (char)(uVar12 >> 8);
  param_4[8] = (char)(uVar9 >> 0x18);
  param_4[9] = (char)(uVar9 >> 0x10);
  param_4[0xb] = (char)uVar9;
  param_4[0xc] = (char)(uVar8 >> 0x18);
  param_4[3] = (char)uVar11;
  param_4[7] = (char)uVar12;
  param_4[10] = (char)(uVar9 >> 8);
  param_4[0xd] = (char)(uVar8 >> 0x10);
  param_4[0xe] = (char)(uVar8 >> 8);
  param_4[0xf] = (char)uVar8;
  return;
}

