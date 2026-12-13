// 功能：功能未能确认；函数体调用了 FUN_00119b28、FUN_00118050。
// rea decompile_all
// name: sinl
// address: 0x11da50
// body: available
// range: 0x11da50-0x11db8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] sinl(undefined1 param_1 [16])

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_20 [2];
  undefined8 local_10;
  
  lVar6 = param_1._0_8_;
  uVar4 = param_1._8_8_ & 0x7fffffffffffffff;
  if (uVar4 < 0x3ffe921fb54442d2) {
    local_10 = 0;
    uVar5 = 0;
LAB_0011db24:
    auVar7 = FUN_00119b28(lVar6,local_10,uVar5);
    return auVar7;
  }
  if (uVar4 < 0x7fff000000000000) {
    uVar3 = FUN_00118050(local_20);
    uVar3 = uVar3 & 3;
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        auVar7 = FUN_00119b28(1);
      }
      else {
        if (uVar3 == 0) {
          uVar5 = 1;
          lVar6 = local_20[0];
          goto LAB_0011db24;
        }
        auVar7 = FUN_001197a8(local_20[0]);
      }
      auVar7._8_8_ = auVar7._8_8_ ^ 0x8000000000000000;
      return auVar7;
    }
    auVar7 = FUN_001197a8(local_20[0],local_10);
  }
  else {
    if ((uVar4 == 0x7fff000000000000) && (lVar6 == 0)) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
    auVar7 = FUN_00156600(lVar6,lVar6);
  }
  return auVar7;
}

