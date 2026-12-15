// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00155a60
// address: 0x155a60
// body: available
// range: 0x155a60-0x155c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00155a60(long param_1,ushort param_2)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  
  if ((*(ushort *)(param_1 + 0x94) <= param_2) ||
     (*(ushort *)(param_1 + 0x54) <= *(ushort *)(param_1 + 0x218))) {
    if (*(char *)(param_1 + 0x3c9) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    goto LAB_00155aac;
  }
  lVar4 = (ulong)param_2 * 0x10;
  lVar7 = (ulong)*(ushort *)(param_1 + 0x218) * 0x10;
  lVar9 = *(long *)(param_1 + 0x238);
  if ((*(short *)(param_1 + 0x26c) == 0) || (*(short *)(param_1 + 0x26e) == 0)) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x98) + lVar4) -
            *(long *)(*(long *)(param_1 + 0x58) + lVar7);
    pcVar8 = *(code **)(param_1 + 1000);
    lVar7 = *(long *)(*(long *)(param_1 + 0x98) + lVar4 + 8) -
            *(long *)(*(long *)(param_1 + 0x58) + lVar7 + 8);
LAB_00155b24:
    lVar7 = (*pcVar8)(param_1,lVar5,lVar7);
  }
  else {
    lVar3 = *(long *)(param_1 + 0x68) + lVar7;
    lVar6 = *(long *)(param_1 + 0xa8) + lVar4;
    lVar7 = *(long *)(*(long *)(param_1 + 0xa8) + lVar4) -
            *(long *)(*(long *)(param_1 + 0x68) + lVar7);
    if (*(long *)(param_1 + 0x198) != *(long *)(param_1 + 0x1a0)) {
      lVar5 = FT_MulFix(lVar7);
      lVar7 = FT_MulFix(*(long *)(lVar6 + 8) - *(long *)(lVar3 + 8),*(undefined8 *)(param_1 + 0x1a0)
                       );
      pcVar8 = *(code **)(param_1 + 1000);
      goto LAB_00155b24;
    }
    uVar2 = (**(code **)(param_1 + 1000))(param_1,lVar7,*(long *)(lVar6 + 8) - *(long *)(lVar3 + 8))
    ;
    lVar7 = FT_MulFix(uVar2,*(undefined8 *)(param_1 + 0x198));
  }
  lVar3 = *(long *)(param_1 + 0x250);
  if ((((0 < lVar3) && (lVar6 = *(long *)(param_1 + 600), lVar7 < lVar3 + lVar6)) &&
      (lVar6 - lVar3 < lVar7)) && (bVar1 = -1 < lVar7, lVar7 = -lVar6, bVar1)) {
    lVar7 = lVar6;
  }
  if ((*(byte *)(param_1 + 0x298) >> 2 & 1) == 0) {
    lVar3 = FUN_0015248c(param_1,lVar7,
                         *(undefined8 *)
                          (param_1 + ((ulong)*(byte *)(param_1 + 0x298) & 3) * 8 + 0x1f0));
  }
  else {
    lVar3 = (**(code **)(param_1 + 0x3d8))(param_1,lVar7);
  }
  if ((*(byte *)(param_1 + 0x298) >> 3 & 1) != 0) {
    if (lVar7 < 0) {
      if (-lVar9 < lVar3) {
        lVar3 = -lVar9;
      }
    }
    else if (lVar3 < lVar9) {
      lVar3 = lVar9;
    }
  }
  lVar7 = (ulong)*(ushort *)(param_1 + 0x218) * 0x10;
  lVar4 = (**(code **)(param_1 + 0x3e0))
                    (param_1,*(long *)(*(long *)(param_1 + 0xa0) + lVar4) -
                             *(long *)(*(long *)(param_1 + 0x60) + lVar7),
                     *(long *)(*(long *)(param_1 + 0xa0) + lVar4 + 8) -
                     *(long *)(*(long *)(param_1 + 0x60) + lVar7 + 8));
  (**(code **)(param_1 + 0x3f8))(param_1,param_1 + 0x88,param_2,lVar3 - lVar4);
LAB_00155aac:
  *(undefined2 *)(param_1 + 0x21a) = *(undefined2 *)(param_1 + 0x218);
  *(ushort *)(param_1 + 0x21c) = param_2;
  if ((*(byte *)(param_1 + 0x298) >> 4 & 1) != 0) {
    *(ushort *)(param_1 + 0x218) = param_2;
  }
  return;
}

