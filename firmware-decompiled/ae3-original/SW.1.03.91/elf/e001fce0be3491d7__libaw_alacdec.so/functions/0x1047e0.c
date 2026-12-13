// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: AudioALACmix24
// address: 0x1047e0
// body: available
// range: 0x1047e0-0x104a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACmix24(byte *param_1,int param_2,long param_3,long param_4,int param_5,uint param_6,
                   int param_7,ushort *param_8,int param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  uVar7 = param_9 << 3;
  uVar11 = (short)(1L << ((ulong)uVar7 & 0x3f)) - 1;
  if (param_7 == 0) {
    if (param_9 == 0) {
      if (param_5 < 1) {
        return;
      }
      lVar14 = 0;
      do {
        *(int *)(param_3 + lVar14 * 4) =
             (int)((long)((ulong)((uint)param_1[1] << 8 | (uint)param_1[2] << 0x10 | (uint)*param_1)
                         << 0x28) >> 0x28);
        pbVar1 = param_1 + 4;
        pbVar2 = param_1 + 5;
        pbVar3 = param_1 + 3;
        param_1 = param_1 + (ulong)(param_2 * 3 - 3) + 3;
        *(int *)(param_4 + lVar14 * 4) =
             (int)((long)((ulong)((uint)*pbVar1 << 8 | (uint)*pbVar2 << 0x10 | (uint)*pbVar3) <<
                         0x28) >> 0x28);
        lVar14 = lVar14 + 1;
      } while ((int)lVar14 < param_5);
    }
    else if (0 < param_5) {
      lVar14 = 0;
      do {
        pbVar1 = param_1 + 1;
        pbVar2 = param_1 + 4;
        pbVar3 = param_1 + 2;
        pbVar4 = param_1 + 5;
        bVar6 = *param_1;
        pbVar5 = param_1 + 3;
        param_1 = param_1 + (ulong)(param_2 * 3 - 3) + 3;
        uVar8 = (uint)*pbVar1 << 8 | (uint)*pbVar3 << 0x10 | (uint)bVar6;
        uVar9 = (uint)*pbVar2 << 8 | (uint)*pbVar4 << 0x10 | (uint)*pbVar5;
        *param_8 = uVar11 & (ushort)uVar8;
        param_8[1] = uVar11 & (ushort)uVar9;
        *(int *)(param_3 + lVar14 * 4) =
             (int)((long)((ulong)uVar8 << 0x28) >> 0x28) >> (uVar7 & 0x1f);
        *(int *)(param_4 + lVar14 * 4) =
             (int)((long)((ulong)uVar9 << 0x28) >> 0x28) >> (uVar7 & 0x1f);
        lVar14 = lVar14 + 1;
        param_8 = param_8 + 2;
      } while ((int)lVar14 < param_5);
      return;
    }
  }
  else {
    iVar10 = (1 << (ulong)(param_6 & 0x1f)) - param_7;
    if (param_9 == 0) {
      if (param_5 < 1) {
        return;
      }
      lVar14 = 0;
      do {
        pbVar1 = param_1 + 4;
        pbVar2 = param_1 + 1;
        pbVar3 = param_1 + 5;
        pbVar4 = param_1 + 2;
        pbVar5 = param_1 + 3;
        bVar6 = *param_1;
        param_1 = param_1 + (ulong)(param_2 * 3 - 3) + 3;
        iVar12 = (int)((long)((ulong)((uint)*pbVar2 << 8 | (uint)*pbVar4 << 0x10 | (uint)bVar6) <<
                             0x28) >> 0x28);
        iVar13 = (int)((long)((ulong)((uint)*pbVar1 << 8 | (uint)*pbVar3 << 0x10 | (uint)*pbVar5) <<
                             0x28) >> 0x28);
        *(int *)(param_3 + lVar14 * 4) = iVar10 * iVar13 + param_7 * iVar12 >> (param_6 & 0x1f);
        *(int *)(param_4 + lVar14 * 4) = iVar12 - iVar13;
        lVar14 = lVar14 + 1;
      } while ((int)lVar14 < param_5);
      return;
    }
    if (0 < param_5) {
      lVar14 = 0;
      do {
        pbVar1 = param_1 + 4;
        pbVar2 = param_1 + 1;
        pbVar3 = param_1 + 5;
        pbVar4 = param_1 + 2;
        pbVar5 = param_1 + 3;
        bVar6 = *param_1;
        param_1 = param_1 + (ulong)(param_2 * 3 - 3) + 3;
        uVar8 = (uint)*pbVar1 << 8 | (uint)*pbVar3 << 0x10 | (uint)*pbVar5;
        uVar9 = (uint)*pbVar2 << 8 | (uint)*pbVar4 << 0x10 | (uint)bVar6;
        param_8[1] = uVar11 & (ushort)uVar8;
        iVar12 = (int)((long)((ulong)uVar8 << 0x28) >> 0x28) >> (uVar7 & 0x1f);
        *param_8 = uVar11 & (ushort)uVar9;
        iVar13 = (int)((long)((ulong)uVar9 << 0x28) >> 0x28) >> (uVar7 & 0x1f);
        *(int *)(param_3 + lVar14 * 4) = iVar10 * iVar12 + param_7 * iVar13 >> (param_6 & 0x1f);
        *(int *)(param_4 + lVar14 * 4) = iVar13 - iVar12;
        lVar14 = lVar14 + 1;
        param_8 = param_8 + 2;
      } while ((int)lVar14 < param_5);
      return;
    }
  }
  return;
}

