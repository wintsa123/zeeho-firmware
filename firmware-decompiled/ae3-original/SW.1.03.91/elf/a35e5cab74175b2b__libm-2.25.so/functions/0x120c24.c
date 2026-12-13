// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_00120c24
// address: 0x120c24
// body: available
// range: 0x120c24-0x120c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120c24(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*__base) [16];
  size_t __nmemb;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    param_3 = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    fpcr = param_3;
  }
  auStack_40 = FUN_00155e20(param_1,param_1,param_3);
  uVar6 = auStack_40._0_8_;
  __nmemb = 4;
  uVar3 = FUN_00155e20(param_1,0x80000000000000);
  uVar4 = FUN_00156600(param_1,uVar3);
  uVar3 = FUN_00154488(uVar3,uVar4);
  uVar4 = FUN_00156600(param_1,uVar3);
  uVar5 = FUN_00155e20(uVar3,uVar4);
  uVar3 = FUN_00155e20(uVar3,uVar3);
  uVar6 = FUN_00156600(uVar3,uVar6);
  uVar6 = FUN_00154488(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,uVar5);
  uVar3 = FUN_00155e20(uVar4,uVar4);
  auStack_50 = FUN_00154488(uVar6,uVar3);
  auStack_20 = FUN_00155e20(param_2,param_2);
  uVar6 = auStack_20._0_8_;
  uVar3 = FUN_00155e20(param_2,0x80000000000000);
  uVar4 = FUN_00156600(param_2,uVar3);
  uVar3 = FUN_00154488(uVar3,uVar4);
  uVar4 = FUN_00156600(param_2,uVar3);
  uVar5 = FUN_00155e20(uVar3,uVar4);
  uVar3 = FUN_00155e20(uVar3,uVar3);
  uVar6 = FUN_00156600(uVar3,uVar6);
  uVar6 = FUN_00154488(uVar6,uVar5);
  uVar6 = FUN_00154488(uVar6,uVar5);
  uVar3 = FUN_00155e20(uVar4,uVar4);
  auStack_30 = FUN_00154488(uVar6,uVar3);
  uStack_8 = 0xbfff000000000000;
  uStack_10 = 0;
  qsort(auStack_50,5,0x10,FUN_00120bb8);
  pauVar2 = &auStack_50;
  do {
    __base = pauVar2 + 1;
    uVar3 = *(undefined8 *)*pauVar2;
    uVar6 = *(undefined8 *)*__base;
    auVar7 = FUN_00154488(uVar6,uVar3);
    *__base = auVar7;
    uVar6 = FUN_00156600(uVar6,auVar7._0_8_);
    auVar7 = FUN_00154488(uVar6,uVar3);
    *pauVar2 = auVar7;
    qsort(__base,__nmemb,0x10,FUN_00120bb8);
    __nmemb = __nmemb - 1;
    pauVar2 = __base;
  } while (__nmemb != 0);
  uVar6 = FUN_00154488(uStack_10,auStack_20._0_8_);
  uVar6 = FUN_00154488(uVar6,auStack_30._0_8_);
  uVar6 = FUN_00154488(uVar6,auStack_40._0_8_);
  FUN_00154488(uVar6,auStack_50._0_8_);
  if ((uVar1 & 0xc00000) == 0) {
    return;
  }
  fpcr = uVar1;
  return;
}

