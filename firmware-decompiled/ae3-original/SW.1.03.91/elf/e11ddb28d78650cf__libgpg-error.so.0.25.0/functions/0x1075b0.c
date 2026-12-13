// 功能：功能未能确认；可见将 0x2000 写入 lVar4 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_001075b0
// address: 0x1075b0
// body: available
// range: 0x1075b0-0x1077ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001075b0(long *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
            undefined8 *param_5,ulong param_6,byte param_7,int param_8)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  lVar4 = FUN_0010549c(0x50);
  if (lVar4 == 0) {
    return 0xffffffff;
  }
  lVar5 = FUN_0010549c(0x20d0);
  if (lVar5 != 0) {
    *(long *)(lVar4 + 8) = lVar5;
    *(undefined8 *)(lVar4 + 0x10) = 0x2000;
    *(undefined8 *)(lVar4 + 0x38) = 0x10;
    *(long *)(lVar4 + 0x30) = lVar5 + 0x2000;
    *(long *)(lVar4 + 0x48) = lVar5;
    uVar2 = *param_5;
    uVar3 = param_5[1];
    *(undefined4 *)(lVar5 + 0x2048) = param_4;
    uVar8 = param_5[2];
    uVar6 = param_5[3];
    uVar7 = param_5[4];
    *(undefined8 *)(lVar5 + 0x2050) = param_2;
    *(undefined8 *)(lVar5 + 0x2058) = 0;
    *(undefined8 *)(lVar5 + 0x2070) = 0;
    *(undefined8 *)(lVar5 + 0x2078) = uVar2;
    *(undefined8 *)(lVar5 + 0x2080) = uVar3;
    *(undefined8 *)(lVar5 + 0x2088) = uVar8;
    *(undefined8 *)(lVar5 + 0x2090) = uVar6;
    *(undefined8 *)(lVar5 + 0x2098) = uVar7;
    *(undefined4 *)(lVar5 + 0x20a0) = 0;
    uVar2 = param_3[1];
    *(undefined8 *)(lVar5 + 0x20a8) = *param_3;
    *(undefined8 *)(lVar5 + 0x20b0) = uVar2;
    *(undefined8 *)(lVar5 + 0x20c0) = 0;
    *(byte *)(lVar5 + 0x20b8) = *(byte *)(lVar5 + 0x20b8) & 0xf8;
    *(undefined8 *)(lVar5 + 0x2068) = 0;
    *(byte *)(lVar5 + 0x20bc) = *(byte *)(lVar5 + 0x20bc) & 0xc0 | (param_7 & 1) << 5;
    *(undefined8 *)(lVar5 + 0x20c8) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    *(undefined8 *)(lVar4 + 0x20) = 0;
    *(undefined8 *)(lVar4 + 0x28) = 0;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    bVar1 = *(byte *)(lVar4 + 2) | 1;
    if ((param_6 & 3) == 0) {
      bVar1 = *(byte *)(lVar4 + 2) & 0xfe;
    }
    lVar5 = *(long *)(lVar4 + 0x48);
    *(byte *)(lVar4 + 2) = bVar1;
    if ((*(byte *)(lVar5 + 0x20bc) >> 5 & 1) == 0) {
      *(undefined8 *)(lVar5 + 0x2010) = 0;
      *(undefined8 *)(lVar5 + 0x2018) = 0;
      *(undefined8 *)(lVar5 + 0x2020) = 0;
      *(undefined8 *)(lVar5 + 0x2028) = 0;
      *(undefined8 *)(lVar5 + 0x2030) = 0;
      *(undefined8 *)(lVar5 + 0x2038) = 0;
      *(undefined8 *)(lVar5 + 0x2040) = 0;
      FUN_0010449c(*(long *)(lVar4 + 0x48) + 0x2010);
    }
    if (param_8 == 0) {
      FUN_001044f0(&DAT_00126310);
    }
    for (puVar9 = DAT_00126418; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)*puVar9) {
      if (puVar9[1] == 0) goto LAB_00107708;
    }
    puVar9 = (undefined8 *)FUN_0010549c(0x10);
    if (puVar9 == (undefined8 *)0x0) {
      if (param_8 != 0) goto LAB_00107770;
    }
    else {
      *puVar9 = DAT_00126418;
      DAT_00126418 = puVar9;
LAB_00107708:
      puVar9[1] = lVar4;
      if (param_8 != 0) goto LAB_00107720;
    }
    FUN_00104598(&DAT_00126310);
    if (puVar9 != (undefined8 *)0x0) {
LAB_00107720:
      *param_1 = lVar4;
      return 0;
    }
  }
LAB_00107770:
  FUN_00106374(lVar4);
  if ((*(byte *)(*(long *)(lVar4 + 0x48) + 0x20bc) >> 5 & 1) == 0) {
    FUN_001045dc(*(long *)(lVar4 + 0x48) + 0x2010);
  }
  FUN_00105e84(*(undefined8 *)(lVar4 + 0x48));
  FUN_00105e84(lVar4);
  return 0xffffffff;
}

