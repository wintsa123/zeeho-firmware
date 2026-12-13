// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: CRYPTO_cfb128_1_encrypt
// address: 0x28f910
// body: available
// range: 0x28f910-0x28faeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cfb128_1_encrypt
               (long param_1,long param_2,ulong param_3,undefined8 param_4,ulong *param_5,
               undefined8 param_6,int param_7,code *param_8)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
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
  ulong uVar19;
  ulong uVar20;
  
  if (param_3 == 0) {
    return;
  }
  uVar19 = 0;
  do {
    uVar20 = uVar19 >> 3;
    uVar18 = (uint)uVar19;
    uVar2 = *param_5;
    uVar3 = param_5[1];
    uVar1 = ~uVar18 & 7;
    bVar4 = *(byte *)(param_1 + uVar20);
    (*param_8)(param_5,param_5,param_4);
    uVar17 = ((int)(uint)bVar4 >> uVar1 & 1U) << 7;
    if (param_7 == 0) {
      uVar15 = (byte)*param_5 ^ uVar17;
    }
    else {
      uVar15 = (byte)*param_5 ^ uVar17;
      uVar17 = uVar15;
    }
    uVar11 = (ushort)(uVar3 >> 0x30) & 0xff;
    uVar12 = (uint)(uVar3 >> 0x20);
    uVar9 = uVar12 >> 8 & 0xff;
    bVar4 = (byte)(uVar3 >> 0x38);
    uVar12 = uVar12 & 0xff;
    uVar16 = (uint)uVar2;
    uVar5 = uVar16 >> 0x10 & 0xff;
    uVar7 = (uint)(uVar2 >> 0x20);
    uVar14 = uVar7 & 0xff;
    uVar6 = uVar16 >> 8 & 0xff;
    *(byte *)((long)param_5 + 0xc) = (byte)((int)uVar9 >> 7) | (byte)(uVar12 << 1);
    uVar13 = uVar7 >> 8 & 0xff;
    uVar10 = (ushort)(uVar2 >> 0x30) & 0xff;
    *(byte *)((long)param_5 + 0xd) = (byte)((int)uVar11 >> 7) | (byte)(uVar9 << 1);
    *(byte *)((long)param_5 + 0xe) = (byte)((int)(uint)bVar4 >> 7) | (byte)(uVar11 << 1);
    uVar11 = (uint)uVar3;
    uVar7 = uVar11 >> 8 & 0xff;
    uVar9 = uVar11 >> 0x10 & 0xff;
    uVar19 = uVar19 + 1;
    *(byte *)((long)param_5 + 1) = (byte)((int)uVar5 >> 7) | (byte)(uVar6 << 1);
    *(char *)((long)param_5 + 2) = (char)(((ulong)uVar5 << 0x20 | uVar2 & 0xffffffff) >> 0x1f);
    *(byte *)((long)param_5 + 3) = (byte)((int)uVar14 >> 7) | (byte)((uVar16 >> 0x18) << 1);
    bVar8 = (byte)(uVar2 >> 0x38);
    *(byte *)((long)param_5 + 0xf) = (byte)((int)uVar17 >> 7) | bVar4 << 1;
    *(byte *)param_5 = (byte)((uVar16 & 0xff) << 1) | (byte)(uVar6 >> 7);
    *(byte *)((long)param_5 + 5) = (byte)((int)uVar10 >> 7) | (byte)(uVar13 << 1);
    *(byte *)((long)param_5 + 4) = (byte)((int)uVar13 >> 7) | (byte)(uVar14 << 1);
    *(byte *)((long)param_5 + 6) = (byte)((int)(uint)bVar8 >> 7) | (byte)(uVar10 << 1);
    *(byte *)((long)param_5 + 7) = (byte)((int)(uVar11 & 0xff) >> 7) | bVar8 << 1;
    *(byte *)(param_5 + 1) = (byte)((int)uVar7 >> 7) | (byte)((uVar11 & 0xff) << 1);
    *(byte *)((long)param_5 + 9) = (byte)((int)uVar9 >> 7) | (byte)(uVar7 << 1);
    *(char *)((long)param_5 + 10) = (char)(((ulong)uVar9 << 0x20 | uVar3 & 0xffffffff) >> 0x1f);
    *(byte *)((long)param_5 + 0xb) = (byte)((int)uVar12 >> 7) | (byte)((uVar11 >> 0x18) << 1);
    *(byte *)(param_2 + uVar20) =
         *(byte *)(param_2 + uVar20) & ((byte)(1 << uVar1) ^ 0xff) |
         (byte)((int)(uVar15 & 0x80) >> (uVar18 & 7));
  } while (param_3 != uVar19);
  return;
}

