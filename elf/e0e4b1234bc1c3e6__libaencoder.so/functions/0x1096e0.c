// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。
// rea decompile_all
// name: AudioAACENCfft_initialize
// address: 0x1096e0
// body: available
// range: 0x1096e0-0x1098db inclusive
// range: 0x1098e0-0x1098eb inclusive
// range: 0x1098f0-0x109983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAACENCfft_initialize(long *param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  lVar4 = AudioAACENCAllocMemory(0x50);
  *param_1 = lVar4;
  if (lVar4 != 0) {
    lVar4 = AudioAACENCAllocMemory(0x50);
    param_1[1] = lVar4;
    if (lVar4 == 0) {
      if (*param_1 == 0) goto LAB_00109898;
    }
    else {
      lVar4 = AudioAACENCAllocMemory(0x50);
      param_1[2] = lVar4;
      if (lVar4 != 0) {
        lVar4 = AudioAACENCAllocMemory(0x100);
        param_1[0xa03] = lVar4;
        if (lVar4 != 0) {
          lVar4 = AudioAACENCAllocMemory(0x100);
          param_1[0xa04] = lVar4;
          if (lVar4 != 0) {
            puVar2 = (undefined8 *)*param_1;
            puVar3 = (undefined8 *)param_1[1];
            puVar5 = (undefined8 *)param_1[2];
            if (puVar5 < puVar2 + 2 && puVar2 < puVar5 + 2 ||
                (puVar3 < puVar5 + 2 && puVar5 < puVar3 + 2 ||
                puVar3 < puVar2 + 2 && puVar2 < puVar3 + 2)) {
              *puVar2 = 0;
              *puVar3 = 0;
              *puVar5 = 0;
              puVar2[1] = 0;
              puVar3[1] = 0;
              puVar5[1] = 0;
              puVar2[2] = 0;
              puVar3[2] = 0;
              puVar5[2] = 0;
              puVar2[3] = 0;
              puVar3[3] = 0;
              puVar5[3] = 0;
              puVar2[4] = 0;
              puVar3[4] = 0;
              puVar5[4] = 0;
              puVar2[5] = 0;
              puVar3[5] = 0;
              puVar5[5] = 0;
              puVar2[6] = 0;
              puVar3[6] = 0;
              puVar5[6] = 0;
              puVar2[7] = 0;
              puVar3[7] = 0;
              puVar5[7] = 0;
              puVar2[8] = 0;
              puVar3[8] = 0;
              puVar5[8] = 0;
              puVar2[9] = 0;
              puVar3[9] = 0;
              puVar5[9] = 0;
            }
            else {
              bVar1 = ((uint)puVar2 >> 3 & 1) == 0;
              if (bVar1) {
                iVar8 = 5;
                iVar7 = 10;
                iVar9 = 10;
              }
              else {
                *puVar2 = 0;
                *puVar3 = 0;
                iVar7 = 8;
                iVar8 = 4;
                iVar9 = 9;
                *puVar5 = 0;
              }
              uVar6 = (ulong)!bVar1;
              (puVar2 + uVar6)[1] = 0;
              puVar2[uVar6] = 0;
              (puVar3 + uVar6)[1] = 0;
              puVar3[uVar6] = 0;
              (puVar5 + uVar6)[1] = 0;
              puVar5[uVar6] = 0;
              puVar2[uVar6 + 3] = 0;
              puVar2[uVar6 + 2] = 0;
              puVar3[uVar6 + 3] = 0;
              puVar3[uVar6 + 2] = 0;
              puVar5[uVar6 + 3] = 0;
              puVar5[uVar6 + 2] = 0;
              puVar2[uVar6 + 5] = 0;
              puVar2[uVar6 + 4] = 0;
              puVar3[uVar6 + 5] = 0;
              puVar3[uVar6 + 4] = 0;
              puVar5[uVar6 + 5] = 0;
              puVar5[uVar6 + 4] = 0;
              puVar2[uVar6 + 7] = 0;
              puVar2[uVar6 + 6] = 0;
              puVar3[uVar6 + 7] = 0;
              puVar3[uVar6 + 6] = 0;
              puVar5[uVar6 + 7] = 0;
              puVar5[uVar6 + 6] = 0;
              if (iVar8 == 5) {
                puVar2[uVar6 + 9] = 0;
                puVar2[uVar6 + 8] = 0;
                puVar3[uVar6 + 9] = 0;
                puVar3[uVar6 + 8] = 0;
                puVar5[uVar6 + 9] = 0;
                puVar5[uVar6 + 8] = 0;
              }
              iVar8 = iVar7 + (uint)!bVar1;
              if (iVar7 != iVar9) {
                puVar2[iVar8] = 0;
                puVar3[iVar8] = 0;
                puVar5[iVar8] = 0;
              }
            }
            puVar2[6] = AudioAACENCcostbl6_table;
            puVar3[6] = AudioAACENCnegsintbl6_table;
            puVar2[8] = AudioAACENCcostbl8_table;
            puVar3[8] = AudioAACENCnegsintbl8_table;
            puVar2[9] = AudioAACENCcostbl9_table;
            puVar3[9] = AudioAACENCnegsintbl9_table;
            return 0;
          }
        }
      }
      if (*param_1 == 0) goto LAB_00109888;
    }
    AudioAACENCFreeMemory();
    *param_1 = 0;
  }
LAB_00109888:
  if (param_1[1] != 0) {
    AudioAACENCFreeMemory();
    param_1[1] = 0;
  }
LAB_00109898:
  if (param_1[2] != 0) {
    AudioAACENCFreeMemory();
    param_1[2] = 0;
  }
  if (param_1[0xa03] != 0) {
    AudioAACENCFreeMemory();
    param_1[0xa03] = 0;
  }
  if (param_1[0xa04] != 0) {
    AudioAACENCFreeMemory();
    param_1[0xa04] = 0;
  }
  return 0xffffffff;
}

