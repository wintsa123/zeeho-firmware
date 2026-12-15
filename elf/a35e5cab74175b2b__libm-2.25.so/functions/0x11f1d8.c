// 功能：功能未能确认；函数体调用了 FUN_0014e300、FUN_00156600。
// rea decompile_all
// name: sincosl
// address: 0x11f1d8
// body: available
// range: 0x11f1d8-0x11f37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sincosl(undefined1 param_1 [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 local_20 [2];
  undefined8 local_10;
  
  uVar6 = param_1._0_8_;
  uVar5 = param_1._8_8_ & 0x7fffffffffffffff;
  if (uVar5 < 0x3ffe921fb54442d2) {
    FUN_0014e300(uVar6,0,param_2,param_3,0);
    return;
  }
  if (0x7ffeffffffffffff < uVar5) {
    auVar7 = FUN_00156600(uVar6,uVar6);
    *param_3 = auVar7;
    *param_2 = auVar7;
    iVar3 = FUN_00157200(uVar6,0xffffffffffffffff);
    if ((iVar3 == 0) && (iVar3 = FUN_00155cd8(uVar6,0xffffffffffffffff), 0 < iVar3)) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
      return;
    }
    return;
  }
  uVar4 = FUN_00118050(local_20);
  uVar4 = uVar4 & 3;
  if (uVar4 == 1) {
    FUN_0014e300(local_20[0],local_10,param_3,param_2);
    *(ulong *)(*param_3 + 8) = *(ulong *)(*param_3 + 8) ^ 0x8000000000000000;
  }
  else if (uVar4 == 2) {
    FUN_0014e300(local_20[0],local_10,param_2,param_3,1);
    *(ulong *)(*param_2 + 8) = *(ulong *)(*param_2 + 8) ^ 0x8000000000000000;
    *(ulong *)(*param_3 + 8) = *(ulong *)(*param_3 + 8) ^ 0x8000000000000000;
  }
  else if (uVar4 == 0) {
    FUN_0014e300(local_20[0],local_10,param_2,param_3,1);
  }
  else {
    FUN_0014e300(local_20[0],local_10,param_3,param_2,1);
    *(ulong *)(*param_2 + 8) = *(ulong *)(*param_2 + 8) ^ 0x8000000000000000;
  }
  return;
}

