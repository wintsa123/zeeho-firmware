// 功能：功能未能确认；可见对 mDNSRandom、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: FUN_002997d0
// address: 0x2997d0
// body: available
// range: 0x2997d0-0x29990f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002997d0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = *(int *)(param_1 + 0xe8);
  uVar5 = mDNSPlatformOneSecond * 5;
  if (mDNSPlatformOneSecond * 5 < param_3) {
    uVar5 = param_3;
  }
  if (0x10000000 < uVar5) {
    uVar5 = 0x10000000;
  }
  iVar3 = (*(int *)(param_2 + 0x48) + mDNSPlatformOneSecond * *(int *)(param_2 + 0x10)) - iVar7;
  if ((int)((uVar5 << 2) / 3) < iVar3) {
    uVar8 = *(uint *)(param_1 + 0x118);
    uVar6 = mDNSPlatformOneSecond;
    if (uVar8 == 0) {
      iVar3 = mDNSRandom(0x3fffffff);
      uVar6 = mDNSPlatformOneSecond;
      iVar7 = *(int *)(param_1 + 0xe8);
      uVar8 = iVar3 + 1;
      *(uint *)(param_1 + 0x118) = uVar8;
    }
    uVar1 = uVar5 / 3 + 1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar8 / uVar1;
    }
    iVar3 = (uVar8 - uVar2 * uVar1) + uVar5;
    *(int *)(param_2 + 0x48) = iVar3 * -3 + iVar7;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = (iVar3 * 4 + (uVar6 - 1)) / uVar6;
    }
    *(uint *)(param_2 + 0x10) = uVar5;
    FUN_002995a8(param_1,param_2);
    iVar3 = (*(int *)(param_2 + 0x48) + *(int *)(param_2 + 0x10) * mDNSPlatformOneSecond) -
            *(int *)(param_1 + 0xe8);
  }
  uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
  debugf_("mDNS_Reconfirm_internal:%6ld ticks to go for %s %p",iVar3,uVar4,
          *(undefined8 *)(param_2 + 0x58));
  return 0;
}

