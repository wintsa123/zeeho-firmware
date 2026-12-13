// 功能：功能未能确认；可见对 ec_dec_uint 的调用。
// rea decompile_all
// name: decode_pulses
// address: 0x10d678
// body: available
// range: 0x10d678-0x10d80b inclusive
// range: 0x10d810-0x10d843 inclusive
// range: 0x10d848-0x10d8ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void decode_pulses(uint *param_1,uint param_2,uint param_3,undefined8 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  uint uVar13;
  ulong uVar14;
  
  uVar3 = param_3;
  if ((int)param_3 < (int)param_2) {
    uVar3 = param_2;
  }
  uVar4 = param_3;
  if ((int)param_2 < (int)param_3) {
    uVar4 = param_2;
  }
  uVar14 = (ulong)param_2;
  if ((int)param_3 < (int)param_2) {
    uVar13 = param_3 + 1;
  }
  else {
    uVar13 = param_2;
  }
  uVar9 = param_2;
  if ((int)param_2 < (int)(param_3 + 1)) {
    uVar9 = param_3 + 1;
  }
  uVar3 = ec_dec_uint(param_4,*(int *)((&PTR_LAB_0013b058)[(int)uVar4] + (long)(int)uVar3 * 4) +
                              *(int *)((&PTR_LAB_0013b058)[(int)uVar13] + (long)(int)uVar9 * 4));
  if (2 < (int)param_2) {
    uVar8 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
    puVar2 = param_1;
    do {
      iVar10 = (int)uVar14;
      if ((int)param_3 < iVar10) {
        uVar4 = *(uint *)((&PTR_LAB_0013b058)[(int)(param_3 + 1)] + uVar8);
        if (uVar3 < *(uint *)((&PTR_LAB_0013b058)[(int)param_3] + uVar8) || uVar4 <= uVar3) {
          bVar1 = uVar4 <= uVar3;
          uVar13 = -(uint)bVar1;
          uVar3 = uVar3 - (uVar13 & uVar4);
          uVar4 = param_3;
          do {
            uVar4 = uVar4 - 1;
          } while (uVar3 < *(uint *)((&PTR_LAB_0013b058)[(int)uVar4] + uVar8));
          uVar3 = uVar3 - *(uint *)((&PTR_LAB_0013b058)[(int)uVar4] + uVar8);
          *puVar2 = (param_3 - uVar4) - (uint)bVar1 ^ uVar13;
          param_3 = uVar4;
        }
        else {
          uVar3 = uVar3 - *(uint *)((&PTR_LAB_0013b058)[(int)param_3] + uVar8);
          *puVar2 = 0;
        }
      }
      else {
        puVar12 = (&PTR_LAB_0013b058)[iVar10];
        uVar13 = (uint)(*(uint *)(puVar12 + ((long)(int)param_3 + 1) * 4) <= uVar3);
        uVar4 = -uVar13;
        uVar3 = uVar3 - (uVar4 & *(uint *)(puVar12 + ((long)(int)param_3 + 1) * 4));
        if (uVar3 < *(uint *)(puVar12 + uVar8)) {
          do {
            uVar6 = (int)uVar14 - 1;
            uVar14 = (ulong)uVar6;
            uVar9 = *(uint *)((&PTR_LAB_0013b058)[(int)uVar6] + uVar8);
          } while (uVar3 < uVar9);
          iVar11 = param_3 - uVar6;
          param_3 = uVar6;
        }
        else {
          lVar7 = ((long)(int)param_3 + 1) * 4 + -4;
          puVar5 = (uint *)(puVar12 + lVar7);
          uVar9 = *(uint *)(puVar12 + lVar7);
          if (uVar3 < uVar9) {
            uVar6 = param_3;
            do {
              puVar5 = puVar5 + -1;
              uVar9 = *puVar5;
              uVar6 = uVar6 - 1;
            } while (uVar3 < uVar9);
            iVar11 = param_3 - uVar6;
            param_3 = uVar6;
          }
          else {
            iVar11 = 0;
          }
        }
        uVar3 = uVar3 - uVar9;
        *puVar2 = iVar11 - uVar13 ^ uVar4;
      }
      uVar14 = (ulong)(iVar10 - 1U);
      uVar8 = uVar8 - 4;
      puVar2 = puVar2 + 1;
    } while (iVar10 - 1U != 2);
    param_1 = param_1 + (ulong)(param_2 - 3) + 1;
  }
  uVar4 = param_3 * 2 + 1;
  uVar9 = (uint)(uVar4 <= uVar3);
  uVar13 = -uVar9;
  iVar11 = uVar3 - (uVar13 & uVar4);
  uVar3 = iVar11 + 1;
  uVar4 = uVar3 >> 1;
  iVar10 = uVar3 + uVar4 * -2;
  if (uVar4 == 0) {
    iVar10 = iVar11;
  }
  *param_1 = (param_3 - uVar4) - uVar9 ^ uVar13;
  param_1[1] = -iVar10 ^ uVar4 - iVar10;
  return;
}

