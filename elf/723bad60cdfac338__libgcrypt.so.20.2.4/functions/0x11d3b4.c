// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011d3b4
// address: 0x11d3b4
// body: available
// range: 0x11d3b4-0x11d4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011d3b4(undefined4 param_1,int param_2,long param_3,uint *param_4)

{
  int iVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  ulong uVar4;
  
  if (param_2 == 0x10) {
    lVar2 = FUN_0011cae0();
    if (lVar2 != 0) {
      __s = *(char **)(lVar2 + 0x28);
      goto LAB_0011d478;
    }
LAB_0011d480:
    iVar1 = 0;
  }
  else {
    if (param_2 < 0x11) {
      if (param_2 == 8) {
        if (param_4 == (uint *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulong)*param_4;
        }
        if (param_3 != 0) {
          return 0x2d;
        }
        lVar2 = FUN_0011cae0(param_1);
        if ((lVar2 == 0) || (((uVar4 & 1) != 0 && ((*(uint *)(lVar2 + 8) & 1) == 0)))) {
          return 4;
        }
        if (((uint)uVar4 >> 1 & 1) == 0) {
          return 0;
        }
        return (ulong)((*(uint *)(lVar2 + 8) & 2) == 0) << 2;
      }
      if (param_2 != 0xf) {
        return 0x3d;
      }
      lVar2 = FUN_0011cae0();
      if (lVar2 == 0) goto LAB_0011d480;
      __s = *(char **)(lVar2 + 0x20);
    }
    else if (param_2 == 0x12) {
      lVar2 = FUN_0011cae0();
      if (lVar2 == 0) goto LAB_0011d480;
      __s = *(char **)(lVar2 + 0x30);
    }
    else {
      if (0x11 < param_2) {
        if (param_2 != 0x22) {
          return 0x3d;
        }
        lVar2 = FUN_0011cae0();
        if (lVar2 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = (long)*(int *)(lVar2 + 8);
        }
        goto LAB_0011d408;
      }
      lVar2 = FUN_0011cae0();
      if (lVar2 == 0) goto LAB_0011d480;
      __s = *(char **)(lVar2 + 0x38);
    }
LAB_0011d478:
    sVar3 = strlen(__s);
    iVar1 = (int)sVar3;
  }
  lVar2 = (long)iVar1;
LAB_0011d408:
  *(long *)param_4 = lVar2;
  return 0;
}

