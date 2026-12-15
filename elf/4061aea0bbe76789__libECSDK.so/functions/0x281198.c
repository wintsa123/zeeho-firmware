// 功能：功能未能确认；可见对 IsLocalDomain、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: FUN_00281198
// address: 0x281198
// body: available
// range: 0x281198-0x28136f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00281198(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (((*(long *)(param_2 + 0x20) == 0) && (*(char *)(param_2 + 0x72) == '\0')) &&
     (iVar4 = IsLocalDomain(*(undefined8 *)(param_2 + 0x28)), iVar4 == 0)) {
    iVar4 = *(int *)(param_2 + 0x104) + *(int *)(param_2 + 0x100);
    if (0 < iVar4 - param_3) {
      iVar2 = *(int *)(param_1 + 0xe8);
      uVar6 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      debugf_("IsRecordMergeable: Time %d not reached for %s",iVar4 - iVar2,uVar6);
      return 0;
    }
    if (*(long *)(param_2 + 0x150) != 0) {
      lVar5 = GetAuthInfoForName_internal(param_1);
      if (((lVar5 != 0) && (*(int *)(lVar5 + 8) != 0)) &&
         (-1 < *(int *)(param_1 + 0xe8) - *(int *)(lVar5 + 8))) {
        debugf_("IsRecordMergeable: Domain %##s will be deleted soon",lVar5 + 0x1468);
        return 0;
      }
      uVar1 = *(uint *)(param_2 + 0x13c);
      bVar3 = (uVar1 & 0xfffffffd) == 5;
      if ((!bVar3 && 1 < uVar1 - 1) && (bVar3 || uVar1 - 1 != 2)) {
        uVar6 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        debugf_("IsRecordMergeable: state %d not right  %s",uVar1,uVar6);
        return 0;
      }
      if (((*(long *)(param_2 + 0x158) != 0) && (*(int *)(*(long *)(param_2 + 0x158) + 0x318) != 0))
         && (*(int *)(param_2 + 0x140) != 0)) {
        lVar5 = *(long *)(param_2 + 0x30) + 4;
        if (*(int *)(param_2 + 0x1bc) == 1) {
          uVar6 = GetRRDisplayString_rdb(param_2 + 8,lVar5,param_1 + 0x43);
          debugf_("IsRecordMergeable Dontmerge true %s",uVar6);
          return 0;
        }
        uVar6 = GetRRDisplayString_rdb(param_2 + 8,lVar5,param_1 + 0x43);
        debugf_("IsRecordMergeable: Returning true for %s",uVar6);
        return 1;
      }
    }
  }
  return 0;
}

