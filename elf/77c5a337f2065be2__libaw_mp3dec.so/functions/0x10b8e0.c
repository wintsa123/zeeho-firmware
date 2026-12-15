// 功能：功能未能确认；可见对 xmp3_AWFDCT32、xmp3_AwPolyphaseStereo 的调用。
// rea decompile_all
// name: Subband
// address: 0x10b8e0
// body: available
// range: 0x10b8e0-0x10b9b3 inclusive
// range: 0x10b9b8-0x10ba53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Subband(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (((*(long *)(param_1 + 0x18) == 0) || (lVar5 = *(long *)(param_1 + 0x28), lVar5 == 0)) ||
     (lVar4 = *(long *)(param_1 + 0x30), lVar4 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(lVar4 + 0x2200);
    if (*(int *)(param_1 + 0x7d8) == 2) {
      uVar6 = 0;
      lVar7 = lVar5 + 0x900;
      do {
        uVar1 = uVar6 & 1;
        uVar6 = uVar6 + 1;
        xmp3_AWFDCT32(lVar7 + -0x900,lVar4,uVar3,uVar1,*(undefined4 *)(lVar5 + 0x1b18));
        xmp3_AWFDCT32(lVar7,lVar4 + 0x80,*(undefined4 *)(lVar4 + 0x2200),uVar1,
                      *(undefined4 *)(lVar5 + 0x1b1c));
        xmp3_AwPolyphaseStereo
                  (param_2,lVar4 + ((long)*(int *)(lVar4 + 0x2200) + (ulong)(uVar1 * 0x11) * 0x40) *
                                   4,xmp3_AWpolyCoef);
        uVar3 = *(int *)(lVar4 + 0x2200) - uVar1 & 7;
        *(uint *)(lVar4 + 0x2200) = uVar3;
        param_2 = param_2 + 0x80;
        lVar7 = lVar7 + 0x80;
      } while (uVar6 != 0x12);
    }
    else {
      uVar6 = 0;
      lVar7 = lVar5;
      do {
        uVar1 = uVar6 & 1;
        uVar6 = uVar6 + 1;
        xmp3_AWFDCT32(lVar7,lVar4,uVar3,uVar1,*(undefined4 *)(lVar5 + 0x1b18));
        xmp3_AwPolyphaseMono
                  (param_2,lVar4 + ((long)*(int *)(lVar4 + 0x2200) + (ulong)(uVar1 * 0x11) * 0x40) *
                                   4,xmp3_AWpolyCoef);
        uVar3 = *(int *)(lVar4 + 0x2200) - uVar1 & 7;
        *(uint *)(lVar4 + 0x2200) = uVar3;
        param_2 = param_2 + 0x40;
        lVar7 = lVar7 + 0x80;
      } while (uVar6 != 0x12);
    }
    uVar2 = 0;
  }
  return uVar2;
}

