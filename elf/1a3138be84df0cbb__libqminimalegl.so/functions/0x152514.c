// 功能：功能未能确认；可见将 0x81 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00152514
// address: 0x152514
// body: available
// range: 0x152514-0x152693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00152514(long *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = 1;
  lVar2 = (*(code *)param_1[0x81])();
  uVar7 = *param_2;
  do {
    lVar3 = param_1[7];
    if (uVar7 < uVar8) {
LAB_0015257c:
      param_1[8] = param_1[7];
      return;
    }
    if (lVar3 < 2) {
      if (*(char *)((long)param_1 + 0x3c9) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x81;
      }
      param_1[7] = 0;
      goto LAB_0015257c;
    }
    param_1[7] = lVar3 + -2;
    lVar3 = (lVar3 + -1) * 8;
    uVar5 = *(ulong *)(param_1[6] + lVar3);
    uVar1 = (uint)uVar5 & 0xffff;
    if (uVar1 < *(ushort *)((long)param_1 + 0x54)) {
      uVar6 = *(ulong *)(param_1[6] + lVar3 + -8);
      uVar4 = uVar6 >> 4 & 0xf;
      if ((char)param_1[0x53] == 'q') {
        uVar4 = uVar4 + 0x10;
      }
      else if ((char)param_1[0x53] == 'r') {
        uVar4 = uVar4 + 0x20;
      }
      if ((lVar2 == *(ushort *)(param_1 + 0x4c) + uVar4) &&
         (((uVar4 = (uVar6 & 0xf) - 8, *(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28 ||
           (*(char *)((long)param_1 + 0x42b) == '\0')) ||
          (((*(char *)((long)param_1 + 0x42c) == '\0' || (*(char *)((long)param_1 + 0x42d) == '\0'))
           && ((((char)param_1[0x79] != '\0' && ((short)param_1[0x45] != 0)) ||
               ((*(byte *)(param_1[0xe] + (uVar5 & 0xffff)) >> 4 & 1) != 0)))))))) {
        (*(code *)param_1[0x7f])
                  (param_1,param_1 + 9,uVar1,
                   uVar4 - ((long)~uVar4 >> 0x3f) <<
                   ((ulong)(6 - *(ushort *)((long)param_1 + 0x262)) & 0x3f));
      }
    }
    else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

