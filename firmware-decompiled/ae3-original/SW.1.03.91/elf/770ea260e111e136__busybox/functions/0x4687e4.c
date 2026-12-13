// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_004687e4
// address: 0x4687e4
// body: available
// range: 0x4687e4-0x46891f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004687e4(uint *param_1,char *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *__ptr;
  long extraout_x8;
  uint uVar11;
  
  lVar5 = FUN_00468784();
  if (lVar5 == 0) {
    uVar11 = *param_1;
    *param_1 = uVar11 + 1;
    uVar3 = 0;
    if (param_1[1] != 0) {
      uVar3 = (uVar11 + 1) / param_1[1];
    }
    if (10 < uVar3) {
      uVar11 = param_1[2];
      if (uVar11 != 5) {
        param_1[2] = uVar11 + 1;
        uVar2 = *(ushort *)((long)&DAT_0048a990 + (ulong)uVar11 * 2);
        lVar6 = FUN_00408b94((ulong)uVar2 << 3);
        __ptr = *(void **)(param_1 + 4);
        lVar10 = (ulong)param_1[1] << 3;
        for (lVar5 = 0; uVar11 = (uint)uVar2, lVar10 != lVar5; lVar5 = lVar5 + 8) {
          lVar9 = *(long *)((long)__ptr + lVar5);
          while (lVar9 != 0) {
            uVar4 = FUN_00468120(*(undefined8 *)(lVar9 + 0x20),lVar9 + 0x28);
            uVar3 = 0;
            if (uVar11 != 0) {
              uVar3 = uVar4 / uVar11;
            }
            lVar8 = (ulong)(uVar4 - uVar3 * uVar11) * 8;
            *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar6 + lVar8);
            *(long *)(lVar6 + lVar8) = lVar9;
            lVar9 = extraout_x8;
          }
        }
        free(__ptr);
        param_1[1] = uVar11;
        *(long *)(param_1 + 4) = lVar6;
      }
    }
    sVar7 = strlen(param_2);
    iVar1 = (int)sVar7 + 1;
    lVar5 = FUN_00408b94((long)iVar1 + 0x30);
    strcpy((char *)(lVar5 + 0x28),param_2);
    uVar4 = FUN_00468120(param_2);
    uVar11 = param_1[1];
    uVar3 = 0;
    if (uVar11 != 0) {
      uVar3 = uVar4 / uVar11;
    }
    lVar10 = *(long *)(param_1 + 4);
    lVar6 = (ulong)(uVar4 - uVar3 * uVar11) * 8;
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar10 + lVar6);
    *(long *)(lVar10 + lVar6) = lVar5;
    param_1[3] = param_1[3] + iVar1;
  }
  return lVar5;
}

