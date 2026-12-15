// 功能：功能未能确认；函数体调用了 FUN_0011520c、FUN_0012bc9c。
// rea decompile_all
// name: FUN_001486f8
// address: 0x1486f8
// body: available
// range: 0x1486f8-0x148857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001486f8(undefined8 param_1,int param_2,long param_3,int param_4,long *param_5)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long extraout_x18;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  uVar11 = 1;
  lVar9 = param_3;
  iVar4 = FUN_0011520c(*(undefined8 *)(*param_5 + 0x10));
  iVar2 = (uint)*(ushort *)(lVar9 + 0x60) - param_4;
  if (iVar4 < iVar2) {
    iVar2 = iVar4;
  }
  do {
    uVar12 = uVar11 & 0xffffffff;
    if (iVar2 <= (int)uVar11) {
      return uVar12;
    }
    uVar8 = -(uVar11 >> 0x1f & 1) & 0xffffffe000000000 | (uVar11 & 0xffffffff) << 5;
    lVar9 = *(long *)(*param_5 + 0x18);
    pcVar10 = *(char **)(*(long *)(*(long *)(*param_5 + 0x10) + 0x20) + uVar8 + 8);
    puVar6 = *(undefined8 **)(lVar9 + 0x20);
    if ((*(uint *)(lVar9 + 4) >> 0xb & 1) != 0) {
      puVar6 = (undefined8 *)*puVar6;
    }
    uVar13 = *(undefined8 *)((long)puVar6 + uVar8 + 8);
    if (*pcVar10 != -0x62) {
      return uVar12;
    }
    if (*(int *)(pcVar10 + 0x2c) != param_2) {
      return uVar12;
    }
    lVar9 = uVar11 + (long)param_4;
    if (*(short *)(pcVar10 + 0x30) != *(short *)(*(long *)(param_3 + 8) + lVar9 * 2)) {
      return uVar12;
    }
    if (*(char *)(*(long *)(param_3 + 0x38) + lVar9) !=
        *(char *)(*(long *)(param_3 + 0x38) + (long)param_4)) {
      return uVar12;
    }
    uVar5 = FUN_0012bc9c(pcVar10);
    cVar3 = FUN_0012bd60(uVar13,uVar5);
    sVar1 = *(short *)(extraout_x18 + 0x30);
    if (sVar1 < 0) {
      cVar7 = 'D';
    }
    else {
      cVar7 = *(char *)(*(long *)(*(long *)(param_3 + 0x18) + 8) +
                        (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffe000000000 |
                        ((long)sVar1 & 0xffffffffU) << 5) + 0x19);
    }
    if (cVar3 != cVar7) {
      return uVar12;
    }
    puVar6 = (undefined8 *)FUN_00148690(param_1,extraout_x18,uVar13);
    if (puVar6 == (undefined8 *)0x0) {
      return uVar12;
    }
    uVar11 = uVar11 + 1;
    iVar4 = FUN_00112fe0(*puVar6,*(undefined8 *)(*(long *)(param_3 + 0x40) + lVar9 * 8));
  } while (iVar4 == 0);
  return uVar12;
}

