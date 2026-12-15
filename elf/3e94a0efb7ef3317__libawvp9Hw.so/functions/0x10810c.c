// 功能：功能未能确认；可见对 Vp9DecodeFrameHeader、Vp9SetPartitionOffsets 的调用。
// rea decompile_all
// name: e843419@0005_00000047_1458
// address: 0x10810c
// body: available
// range: 0x10810c-0x108113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 e843419_0005_00000047_1458(long param_1)

{
  u32 uVar1;
  undefined8 uVar2;
  long unaff_x29;
  
  printf("%s: %s <%s:%u>: \x1b[40;31mhere1: decode Vp9DecodeFrameTag failed\n\x1b[0m\n",
         *(undefined8 *)(param_1 + 0x30),"cedarc","Vp9DecodeHeaders",0x213);
  uVar1 = Vp9DecodeFrameHeader
                    ((u8 *)(*(long *)(unaff_x29 + 0x20) +
                           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x40) + 0x89f8)),
                     *(int *)(unaff_x29 + 0x1c) - *(int *)(*(long *)(unaff_x29 + 0x40) + 0x89f8),
                     (VpBoolCoder *)(*(long *)(unaff_x29 + 0x48) + 0x9ba8),
                     *(Vp9Decoder **)(unaff_x29 + 0x40));
  *(u32 *)(unaff_x29 + 0x5c) = uVar1;
  if (*(int *)(unaff_x29 + 0x5c) == 0) {
    if ((*(int *)(*(long *)(unaff_x29 + 0x40) + 0x98) != 0) && (_GLOBAL_LOG_LEVEL < 5)) {
      printf("%s: %s <%s:%u>: here4:flag the stream as non error-resilient\n\n",___gmon_start__,
             "cedarc","Vp9DecodeHeaders",0x22b);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mhere3: decode Vp9DecodeFrameHeader failed\n\x1b[0m\n",
           CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x227);
  }
  uVar1 = Vp9SetPartitionOffsets(*(u32 *)(unaff_x29 + 0x1c),*(Vp9Decoder **)(unaff_x29 + 0x40));
  *(u32 *)(unaff_x29 + 0x5c) = uVar1;
  if ((*(int *)(unaff_x29 + 0x5c) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mhere6: decode Vp9SetPartitionOffsets failed\n\x1b[0m\n",
           CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x236);
  }
  **(uint **)(unaff_x29 + 0x38) = *(int *)(*(long *)(unaff_x29 + 0x40) + 4) + 7U & 0xfffffff8;
  *(uint *)(*(long *)(unaff_x29 + 0x38) + 4) =
       *(int *)(*(long *)(unaff_x29 + 0x40) + 8) + 7U & 0xfffffff8;
  *(undefined4 *)(*(long *)(unaff_x29 + 0x48) + 0x18) =
       *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 4);
  *(undefined4 *)(*(long *)(unaff_x29 + 0x48) + 0x1c) =
       *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 8);
  if (*(int *)(*(long *)(unaff_x29 + 0x48) + 0xc) == 1) {
    *(undefined4 *)(*(long *)(unaff_x29 + 0x48) + 0xc) = 3;
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: here9: return DEC_HDRS_RDY\n\n",___gmon_start__,"cedarc",
             "Vp9DecodeHeaders",0x254);
    }
    uVar2 = 4;
  }
  else if ((*(int *)(*(long *)(unaff_x29 + 0x48) + 0x18) == 0) ||
          (*(int *)(*(long *)(unaff_x29 + 0x48) + 0x1c) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere10: return DEC_STRM_PROCESSED\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x25c);
    }
    uVar2 = 1;
  }
  else if (((*(int *)(*(long *)(unaff_x29 + 0x40) + 0x28) == 0) &&
           (*(int *)(*(long *)(unaff_x29 + 0x48) + 0x9bd8) != 0)) &&
          ((*(int *)(*(long *)(unaff_x29 + 0x48) + 0x9bdc) != 0 ||
           (*(int *)(*(long *)(unaff_x29 + 0x48) + 0x9c04) != 0)))) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mvp9 dec frame error\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x266);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere11: return DEC_PIC_DECODED\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x267);
    }
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

