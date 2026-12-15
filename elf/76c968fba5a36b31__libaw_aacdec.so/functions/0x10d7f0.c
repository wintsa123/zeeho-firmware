// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aw_ecodeSBRBitstream
// address: 0x10d7f0
// body: available
// range: 0x10d7f0-0x10d833 inclusive
// range: 0x10d838-0x10d9e3 inclusive
// range: 0x10d9e8-0x10d9ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_ecodeSBRBitstream(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_18 [24];
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x6c) != 6) {
    return 0;
  }
  if (1 < *(int *)(param_1 + 100) - 0xdU) {
    return 0;
  }
  SetBitstreamPointer(auStack_18,*(undefined4 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x58));
  iVar2 = GetBits(auStack_18,4);
  if (iVar2 != *(int *)(param_1 + 100)) {
    return 0xffffffef;
  }
  if (iVar2 == 0xe) {
    uVar4 = GetBits(auStack_18,10);
    *(undefined4 *)(lVar5 + 0x59d0) = uVar4;
  }
  lVar6 = (long)param_2;
  iVar2 = GetBits(auStack_18,1);
  if (iVar2 == 0) {
LAB_0010d898:
    if (*(int *)(lVar5 + lVar6 * 0x14 + 8) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar2 = Unpack_SBRSingleChannel(auStack_18,lVar5,param_2);
      goto joined_r0x0010d9a8;
    }
    if (*(int *)(param_1 + 0x68) != 1) {
      return 0xffffffef;
    }
  }
  else {
    uVar3 = Get_SampRateIdx(*(int *)(param_1 + 0x88) << 1);
    *(uint *)(lVar5 + 4) = uVar3;
    if (0xb < uVar3) {
      return 0xffffffef;
    }
    if (8 < (int)uVar3) {
      return 0xffffffeb;
    }
    lVar1 = lVar5 + lVar6 * 0x14 + 8;
    iVar2 = Unpack_SBRHeader(auStack_18,lVar1);
    if (iVar2 == 0) {
      if (*(int *)(lVar5 + lVar6 * 0x920 + 0x7f8) != 0) goto LAB_0010d928;
    }
    else {
      *(undefined4 *)(lVar5 + lVar6 * 0x920 + 0x7f8) = 1;
LAB_0010d928:
      iVar2 = Calc_FreqTables(lVar1,lVar5 + lVar6 * 0xd4 + 0x158,*(undefined4 *)(lVar5 + 4));
      if (iVar2 == -0x17) {
        return 0xffffffe9;
      }
    }
    if (*(int *)(param_1 + 0x68) != 1) goto LAB_0010d898;
    iVar2 = *(int *)(lVar5 + lVar6 * 0x14 + 8);
    *(undefined4 *)(lVar5 + (long)(param_2 + 1) * 0x920 + 0x7f8) =
         *(undefined4 *)(lVar5 + lVar6 * 0x920 + 0x7f8);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = Unpack_SBRChannelPair(auStack_18,lVar5,param_2);
joined_r0x0010d9a8:
  if (iVar2 == 0) {
    ByteAlignBitstream(auStack_18);
    return 0;
  }
  return 0xffffffe9;
}

