// 功能：功能未能确认；可见对 asn1_find_node、strtoul 的调用。
// rea decompile_all
// name: asn1_read_tag
// address: 0x1087f4
// body: available
// range: 0x1087f4-0x108917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
asn1_read_tag(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar4 = asn1_find_node();
  if (lVar4 == 0) {
    return 2;
  }
  uVar1 = *(uint *)(lVar4 + 0x48);
  if ((uVar1 >> 0xd & 1) != 0) {
    lVar6 = 0;
    for (lVar4 = *(long *)(lVar4 + 0x60); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x68)) {
      uVar2 = *(uint *)(lVar4 + 0x48);
      if ((uVar2 & 0xff) == 8) {
        if (((uVar2 >> 0xc & 1) == 0) || (lVar6 != 0)) {
          if ((uVar2 & 0x800) != 0) {
            lVar6 = 0;
          }
        }
        else {
          lVar6 = lVar4;
        }
      }
    }
    if (lVar6 != 0) {
      uVar5 = strtoul(*(char **)(lVar6 + 0x50),(char **)0x0,10);
      *param_3 = (int)uVar5;
      uVar1 = *(uint *)(lVar6 + 0x48);
      if ((uVar1 >> 10 & 1) == 0) {
        if ((uVar1 >> 8 & 1) != 0) {
          *param_4 = 0;
          return 0;
        }
        if ((uVar1 >> 9 & 1) == 0) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = 0xc0;
        }
      }
      else {
        uVar3 = 0x40;
      }
      *param_4 = uVar3;
      return 0;
    }
  }
  *param_4 = 0;
  uVar1 = uVar1 & 0xff;
  if (uVar1 < 0x26) {
    uVar5 = 1L << ((ulong)uVar1 & 0x3f);
    if ((uVar5 & 0x3ff830d8f8) == 0) {
      if ((uVar5 & 0x42100) == 0) {
        return 0;
      }
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(&DAT_0011da10 + (ulong)uVar1 * 0x10);
    }
    *param_3 = uVar3;
  }
  return 0;
}

