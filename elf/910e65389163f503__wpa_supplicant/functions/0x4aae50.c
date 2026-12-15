// 功能：功能未能确认；可见对 nla_put_u32 的调用。
// rea decompile_all
// name: FUN_004aae50
// address: 0x4aae50
// body: available
// range: 0x4aae50-0x4ab037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004aae50(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  
  FUN_004161dc(2,"  * freq=%d",*(undefined4 *)(param_2 + 4));
  iVar1 = nla_put_u32(param_1,0x26,*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    FUN_004161dc(2,"  * vht_enabled=%d",*(undefined4 *)(param_2 + 0x14));
    FUN_004161dc(2,"  * ht_enabled=%d",*(undefined4 *)(param_2 + 0xc));
    if (*(int *)(param_2 + 0x14) == 0) {
      if (*(int *)(param_2 + 0xc) == 0) {
        FUN_004161dc(2,"  * channel_type=%d",0);
        iVar1 = 0;
      }
      else {
        FUN_004161dc(2,"  * sec_channel_offset=%d",*(undefined4 *)(param_2 + 0x10));
        if (*(int *)(param_2 + 0x10) == -1) {
          iVar1 = 2;
        }
        else {
          iVar1 = 3;
          if (*(int *)(param_2 + 0x10) != 1) {
            iVar1 = 1;
          }
        }
        FUN_004161dc(2,"  * channel_type=%d",iVar1);
      }
      uVar2 = 0x27;
    }
    else {
      FUN_004161dc(2,"  * bandwidth=%d",*(undefined4 *)(param_2 + 0x20));
      iVar1 = *(int *)(param_2 + 0x20);
      if (iVar1 == 0x28) {
        cVar3 = '\x02';
      }
      else if (iVar1 < 0x29) {
        if (iVar1 != 0x14) {
          return 0xffffffea;
        }
        cVar3 = '\x01';
      }
      else if (iVar1 == 0x50) {
        cVar3 = (*(int *)(param_2 + 0x1c) != 0) + '\x03';
      }
      else {
        if (iVar1 != 0xa0) {
          return 0xffffffea;
        }
        cVar3 = '\x05';
      }
      FUN_004161dc(2,"  * channel_width=%d",cVar3);
      FUN_004161dc(2,"  * center_freq1=%d",*(undefined4 *)(param_2 + 0x18));
      FUN_004161dc(2,"  * center_freq2=%d",*(undefined4 *)(param_2 + 0x1c));
      iVar1 = nla_put_u32(param_1,0x9f,cVar3);
      if (iVar1 != 0) {
        return 0xffffff97;
      }
      iVar1 = nla_put_u32(param_1,0xa0,*(undefined4 *)(param_2 + 0x18));
      if (iVar1 != 0) {
        return 0xffffff97;
      }
      iVar1 = *(int *)(param_2 + 0x1c);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = 0xa1;
    }
    iVar1 = nla_put_u32(param_1,uVar2,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffff97;
}

