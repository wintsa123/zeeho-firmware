// 功能：功能未能确认；函数体调用了 FUN_00493f74、FUN_00493fbc。
// rea decompile_all
// name: FUN_00494964
// address: 0x494964
// body: available
// range: 0x494964-0x494bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00494964(ulong param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_1 & 0xffffffff;
  uVar4 = param_2 & 0xffffffff;
  iVar2 = FUN_00493f74(param_1,param_2,3,0,"VHT_CAP_MAX_MPDU_LENGTH_MASK");
  if (((((((iVar2 == 0) ||
          (iVar2 = FUN_00493f74(uVar3,uVar4,0xc,2,"VHT_CAP_SUPP_CHAN_WIDTH_MASK"), iVar2 == 0)) ||
         (iVar2 = FUN_00493fbc(uVar3,uVar4,0x10,"VHT_CAP_RXLDPC"), iVar2 == 0)) ||
        ((iVar2 = FUN_00493fbc(uVar3,uVar4,0x20,"VHT_CAP_SHORT_GI_80"), iVar2 == 0 ||
         (iVar2 = FUN_00493fbc(uVar3,uVar4,0x40,"VHT_CAP_SHORT_GI_160"), iVar2 == 0)))) ||
       ((iVar2 = FUN_00493fbc(uVar3,uVar4,0x80,"VHT_CAP_TXSTBC"), iVar2 == 0 ||
        ((iVar2 = FUN_00493f74(uVar3,uVar4,0x700,8,"VHT_CAP_RXSTBC_MASK"), iVar2 == 0 ||
         (iVar2 = FUN_00493fbc(uVar3,uVar4,0x800,"VHT_CAP_SU_BEAMFORMER_CAPABLE"), iVar2 == 0))))))
      || (iVar2 = FUN_00493fbc(uVar3,uVar4,0x1000,"VHT_CAP_SU_BEAMFORMEE_CAPABLE"), iVar2 == 0)) ||
     (((((iVar2 = FUN_00493f74(uVar3,uVar4,0xe000,0xd,"VHT_CAP_BEAMFORMEE_STS_MAX"), iVar2 == 0 ||
         (iVar2 = FUN_00493f74(uVar3,uVar4,0x70000,0x10,"VHT_CAP_SOUNDING_DIMENSION_MAX"),
         iVar2 == 0)) ||
        (iVar2 = FUN_00493fbc(uVar3,uVar4,0x80000,"VHT_CAP_MU_BEAMFORMER_CAPABLE"), iVar2 == 0)) ||
       (((iVar2 = FUN_00493fbc(uVar3,uVar4,0x100000,"VHT_CAP_MU_BEAMFORMEE_CAPABLE"), iVar2 == 0 ||
         (iVar2 = FUN_00493fbc(uVar3,uVar4,0x200000,"VHT_CAP_VHT_TXOP_PS"), iVar2 == 0)) ||
        ((iVar2 = FUN_00493fbc(uVar3,uVar4,0x400000,"VHT_CAP_HTC_VHT"), iVar2 == 0 ||
         ((iVar2 = FUN_00493f74(uVar3,uVar4,0x3800000,0x17,"VHT_CAP_MAX_A_MPDU_LENGTH_EXPONENT_MAX")
          , iVar2 == 0 ||
          (iVar2 = FUN_00493fbc(uVar3,uVar4,0x8000000,"VHT_CAP_VHT_LINK_ADAPTATION_VHT_UNSOL_MFB"),
          iVar2 == 0)))))))) ||
      ((iVar2 = FUN_00493fbc(uVar3,uVar4,0xc000000,"VHT_CAP_VHT_LINK_ADAPTATION_VHT_MRQ_MFB"),
       iVar2 == 0 ||
       (iVar2 = FUN_00493fbc(uVar3,uVar4,0x10000000,"VHT_CAP_RX_ANTENNA_PATTERN"), iVar2 == 0))))))
  {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00493fbc(uVar3,uVar4,0x20000000,"VHT_CAP_TX_ANTENNA_PATTERN");
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}

