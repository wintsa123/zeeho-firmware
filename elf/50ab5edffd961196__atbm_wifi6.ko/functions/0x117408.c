// 功能：功能未能确认；可见对 _mcount、ieee80211_bss_info_change_notify 的调用。
// rea decompile_all
// name: FUN_00117408
// address: 0x117408
// body: available
// range: 0x117408-0x1175a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117408(long param_1,long param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  short *psVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  
  _mcount();
  if (*param_3 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
    *(bool *)(param_2 + 0x1510) = *param_3 != 0;
  }
  if (-1 < param_3[1]) {
    uVar5 = uVar5 | 4;
    *(bool *)(param_2 + 0x1511) = param_3[1] != 0;
  }
  if ((*(char *)(param_2 + 0x1512) == '\0') &&
     (**(int **)(*(long *)(param_2 + 0x9e0) + 0x13c0) == 1)) {
    uVar5 = uVar5 | 8;
    *(undefined1 *)(param_2 + 0x1512) = 1;
  }
  if (-1 < param_3[2]) {
    uVar5 = uVar5 | 8;
    *(bool *)(param_2 + 0x1512) = param_3[2] != 0;
  }
  if (*(long *)(param_3 + 4) != 0) {
    bVar3 = *(byte *)(param_3 + 6);
    lVar10 = *(long *)(param_1 + (ulong)**(uint **)(*(long *)(param_2 + 0x9e0) + 0x13d8) * 8 + 0xf8)
    ;
    if (bVar3 == 0) {
      uVar9 = 0;
    }
    else {
      uVar2 = *(uint *)(lVar10 + 0x18);
      lVar8 = 0;
      uVar9 = 0;
      do {
        if (0 < (int)uVar2) {
          uVar7 = 0;
          psVar6 = (short *)(*(long *)(lVar10 + 8) + 4);
          do {
            while (((psVar6[2] & 1U) == 0 &&
                   ((ushort)((*(byte *)(*(long *)(param_3 + 4) + lVar8) & 0x7f) * 5) == *psVar6))) {
              uVar4 = uVar7 & 0x3f;
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar1;
              uVar9 = uVar9 | (uint)(1L << uVar4);
              psVar6 = psVar6 + 6;
              if (uVar1 == uVar2) goto LAB_00117524;
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            psVar6 = psVar6 + 6;
          } while (uVar1 != uVar2);
        }
LAB_00117524:
        lVar8 = lVar8 + 1;
      } while ((uint)bVar3 != (uint)lVar8 && (int)(uint)lVar8 <= (int)(uint)bVar3);
    }
    uVar5 = uVar5 | 0x20;
    *(uint *)(param_2 + 0x1530) = uVar9;
  }
  if (-1 < param_3[7]) {
    if (param_3[7] == 0) {
      *(uint *)(param_2 + 0x9e8) = *(uint *)(param_2 + 0x9e8) & 0xfffffff7;
    }
    else {
      *(uint *)(param_2 + 0x9e8) = *(uint *)(param_2 + 0x9e8) | 8;
    }
  }
  if (-1 < param_3[8]) {
    uVar5 = uVar5 | 0x10;
    *(short *)(param_2 + 0x153c) = (short)param_3[8];
  }
  ieee80211_bss_info_change_notify(param_2 + 0x880,uVar5);
  return 0;
}

