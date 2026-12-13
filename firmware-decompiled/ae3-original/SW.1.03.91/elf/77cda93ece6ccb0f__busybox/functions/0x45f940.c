// 功能：功能未能确认；可见返回表达式 auVar9._0_8_ & 0xffffffff。
// rea decompile_all
// name: FUN_0045f940
// address: 0x45f940
// body: available
// range: 0x45f940-0x45fa73 inclusive
// range: 0x45fa78-0x45fb17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045f940(long param_1,ulong param_2,char *param_3,long param_4,undefined4 param_5,
                  int *param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *extraout_x1;
  char *extraout_x1_00;
  undefined1 auVar9 [16];
  undefined1 auStack_80 [16];
  uint local_70;
  char *local_60;
  
  lVar3 = FUN_00401240();
  auVar9 = FUN_00443c50(param_1);
  pcVar8 = auVar9._8_8_;
  lVar4 = auVar9._0_8_;
  if (lVar4 == 0) {
    lVar3 = tpidr_el0;
    *param_6 = -1;
    return (ulong)*(uint *)((undefined *)0x80 + lVar3);
  }
  while( true ) {
    do {
      do {
        plVar5 = (long *)FUN_00443ca8(lVar4,pcVar8);
        lVar1 = (long)plVar5 + 0x13;
        if (plVar5 == (long *)0x0) {
          FUN_00443c60(lVar4);
          lVar3 = tpidr_el0;
          *(undefined4 *)((undefined *)0x80 + lVar3) = param_5;
          return 0x19;
        }
      } while (((*plVar5 != param_4) && (pcVar8 = "stdin", *param_6 == 0)) ||
              (iVar2 = FUN_00400fc0(lVar1), pcVar8 = extraout_x1, iVar2 == 0));
      iVar2 = FUN_00400fc0(lVar1,"stdout");
      pcVar8 = "stderr";
    } while ((iVar2 == 0) || (iVar2 = FUN_00400fc0(lVar1), pcVar8 = extraout_x1_00, iVar2 == 0));
    lVar6 = FUN_00401240(lVar1);
    if (param_2 < lVar6 + 1U) break;
    puVar7 = (undefined1 *)FUN_00489c88(param_1 + lVar3,lVar1);
    *puVar7 = 0;
    auVar9 = FUN_0045e7a0(0,param_1,auStack_80);
    pcVar8 = auVar9._8_8_;
    if (((auVar9._0_4_ == 0) && ((local_70 & 0xf000) == 0x2000)) &&
       (pcVar8 = param_3, local_60 == param_3)) {
      FUN_00443c60(lVar4);
      lVar3 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar3) = param_5;
      return auVar9._0_8_ & 0xffffffff;
    }
  }
  *param_6 = -1;
  FUN_00443c60(lVar4,0xffffffff,lVar6 + 1U);
  lVar3 = tpidr_el0;
  *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
  return 0x22;
}

