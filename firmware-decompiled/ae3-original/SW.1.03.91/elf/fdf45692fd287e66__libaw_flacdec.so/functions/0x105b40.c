// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32、AudioFLAC_bitreader_read_raw_uint64 的调用。
// rea decompile_all
// name: FUN_00105b40
// address: 0x105b40
// body: available
// range: 0x105b40-0x105d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00105b40(long *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int local_4;
  
  lVar2 = *param_1;
  *(undefined4 *)(lVar2 + 0x1e4) = param_2;
  *(undefined4 *)(lVar2 + 0x1e0) = 0;
  *(int *)(lVar2 + 0x1e8) = param_3;
  iVar1 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar2 + 0x78),&local_4,0x10);
  if (iVar1 != 0) {
    *(int *)(*param_1 + 0x1f0) = local_4;
    iVar1 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(*param_1 + 0x78),&local_4,0x10);
    if (iVar1 != 0) {
      *(int *)(*param_1 + 500) = local_4;
      iVar1 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(*param_1 + 0x78),&local_4,0x18);
      if (iVar1 != 0) {
        *(int *)(*param_1 + 0x1f8) = local_4;
        iVar1 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(*param_1 + 0x78),&local_4,0x18);
        if (iVar1 != 0) {
          *(int *)(*param_1 + 0x1fc) = local_4;
          iVar1 = AudioFLAC_bitreader_read_raw_uint32
                            (*(undefined8 *)(*param_1 + 0x78),&local_4,0x14);
          if (iVar1 != 0) {
            *(int *)(*param_1 + 0x200) = local_4;
            iVar1 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(*param_1 + 0x78),&local_4,3)
            ;
            if (iVar1 != 0) {
              *(int *)(*param_1 + 0x204) = local_4 + 1;
              iVar1 = AudioFLAC_bitreader_read_raw_uint32
                                (*(undefined8 *)(*param_1 + 0x78),&local_4,5);
              if (iVar1 != 0) {
                *(int *)(*param_1 + 0x208) = local_4 + 1;
                iVar1 = AudioFLAC_bitreader_read_raw_uint64
                                  (*(undefined8 *)(*param_1 + 0x78),*param_1 + 0x210,0x24);
                if ((iVar1 != 0) &&
                   (iVar1 = AudioFLAC_bitreader_read_byte_block_aligned_no_crc
                                      (*(undefined8 *)(*param_1 + 0x78),*param_1 + 0x218,0x10),
                   iVar1 != 0)) {
                  iVar1 = AudioFLAC_bitreader_skip_byte_block_aligned_no_crc
                                    (*(undefined8 *)(*param_1 + 0x78),param_3 + -0x22);
                  return iVar1 != 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}

