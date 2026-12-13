// 功能：功能未能确认；函数体调用了 FUN_0011e97c。
// rea decompile_all
// name: FUN_0011ff34
// address: 0x11ff34
// body: available
// range: 0x11ff34-0x11fffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011ff34(ulong param_1,ulong param_2,code *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  char *pcVar5;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  lVar3 = FUN_0011e97c();
  if (lVar3 == 0) {
    if (param_3 == (code *)0x0) {
LAB_0011ff98:
      uVar2 = 0x45;
      goto LAB_0011ffc8;
    }
    pcVar5 = "algorithm not found";
    uVar2 = 0x45;
  }
  else {
    pcVar4 = *(code **)(lVar3 + 0x60);
    if ((*(byte *)(lVar3 + 4) & 1) == 0) {
      if (pcVar4 != (code *)0x0) {
        uVar2 = (*pcVar4)(param_1 & 0xffffffff,param_2 & 0xffffffff,param_3);
        if (uVar2 == 0) {
          return 0;
        }
        goto LAB_0011ffc8;
      }
LAB_0011ff94:
      if (param_3 == (code *)0x0) goto LAB_0011ff98;
      uVar2 = 0x45;
      uVar1 = uVar2;
      if ((*(byte *)(lVar3 + 4) & 1) == 0) {
        pcVar5 = "no selftest available";
        goto LAB_0011ffb0;
      }
    }
    else {
      if (pcVar4 == (code *)0x0) goto LAB_0011ff94;
      uVar2 = 5;
      uVar1 = 5;
      if (param_3 == (code *)0x0) goto LAB_0011ffc8;
    }
    uVar2 = uVar1;
    pcVar5 = "algorithm disabled";
  }
LAB_0011ffb0:
  (*param_3)("digest",param_1 & 0xffffffff,"module",pcVar5);
LAB_0011ffc8:
  return uVar2 & 0xffff | 0x1000000;
}

