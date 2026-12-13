// 功能：功能未能确认；可见对 feholdexcept、fesetround 的调用。
// rea decompile_all
// name: __expl_finite
// address: 0x10df50
// body: available
// range: 0x10df50-0x10e3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __expl_finite(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_8 [8];
  
  iVar1 = FUN_00157200(param_1,0xf35793c7673007e6);
  if ((iVar1 != 0) || (iVar1 = FUN_00155b90(param_1,0xf35793c7673007e6), -1 < iVar1)) {
    auVar8 = FUN_00155e20(param_1,0);
    return auVar8;
  }
  iVar1 = FUN_00157200(param_1,0xbb059fabb506ff34);
  if ((iVar1 != 0) || (iVar1 = FUN_00155cd8(param_1,0xbb059fabb506ff34), iVar1 < 1)) {
    iVar1 = FUN_00157200(param_1,0xffffffffffffffff);
    if (iVar1 == 0) {
      iVar1 = FUN_00155cd8(param_1,0xffffffffffffffff);
      if (0 < iVar1) {
        return ZEXT816(0);
      }
    }
    auVar8 = FUN_00155e20(0x52e4d25544b1042e);
    return auVar8;
  }
  feholdexcept((fenv_t *)auStack_8);
  iVar1 = fesetround(0);
  uVar4 = FUN_00155e20(param_1,0xe1777d0ffda0d23a,iVar1);
  uVar4 = FUN_00154488(uVar4,0);
  uVar4 = FUN_00156600(uVar4,0);
  uVar5 = FUN_00155e20(uVar4,0xf35793c767300000);
  uVar5 = FUN_00156600(param_1,uVar5);
  uVar6 = FUN_00155e20(uVar4,0x93394c5b16c5068c);
  uVar7 = FUN_00154488(uVar5,0);
  uVar7 = FUN_00156600(uVar7,0);
  FUN_00155e20(uVar7,0);
  iVar2 = FUN_001572d0();
  iVar1 = (iVar2 + 0x59) * 2;
  uVar5 = FUN_00156600(uVar5,*(undefined8 *)(&DAT_00159af0 + (long)iVar1 * 0x10));
  uVar6 = FUN_00156600(uVar6,*(undefined8 *)(&DAT_00159af0 + (long)(iVar1 + 1) * 0x10));
  uVar7 = FUN_00154488(uVar5,0);
  uVar7 = FUN_00156600(uVar7,0);
  FUN_00155e20(uVar7,0);
  iVar3 = FUN_001572d0();
  iVar1 = (iVar3 + 0xf4) * 2;
  uVar5 = FUN_00156600(uVar5,*(undefined8 *)(&DAT_00159af0 + (long)iVar1 * 0x10));
  uVar6 = FUN_00156600(uVar6,*(undefined8 *)(&DAT_00159af0 + (long)(iVar1 + 1) * 0x10));
  uVar5 = FUN_00154488(uVar6,uVar5);
  uVar6 = FUN_00155e20(*(undefined8 *)(&DAT_00159af0 + (long)(iVar2 + 0x2c5) * 0x10),
                       *(undefined8 *)(&DAT_00159af0 + (long)(iVar3 + 0x360) * 0x10));
  iVar2 = FUN_001572d0(uVar4);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  uVar4 = FUN_00155e20(uVar5,0x91ee1f07c213326a,
                       (iVar2 + 0x3fff) - (iVar2 >> (14999 < iVar1) & 0xffffU));
  uVar4 = FUN_00154488(uVar4,0x22238e627fe3c23d);
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = FUN_00154488(uVar4,0x111110f42bb47b2b);
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = FUN_00154488(uVar4,0x55555527d27d1c71);
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = FUN_00154488(uVar4,0x5555555555555556);
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = FUN_00154488(uVar4,0);
  uVar7 = FUN_00155e20(uVar5,uVar5);
  uVar4 = FUN_00155e20(uVar4,uVar7);
  uVar4 = FUN_00154488(uVar4,uVar5);
  iVar2 = fesetenv((fenv_t *)auStack_8);
  uVar4 = FUN_00155e20(uVar4,uVar6,iVar2);
  auVar8 = FUN_00154488(uVar4,uVar6);
  if (iVar1 < 15000) {
    return auVar8;
  }
  auVar8 = FUN_00155e20(auVar8._0_8_,0);
  uVar4 = auVar8._0_8_;
  iVar1 = FUN_00155cd8(uVar4,0);
  if (iVar1 < 0) {
    FUN_00155e20(uVar4,uVar4);
    return auVar8;
  }
  return auVar8;
}

