// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32、AudioFLACbitreader_read_from_client_ 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_read_byte_block_aligned_no_crc
// address: 0x108b18
// body: available
// range: 0x108b18-0x108b9b inclusive
// range: 0x108ba0-0x108c0b inclusive
// range: 0x108c10-0x108c4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioFLAC_bitreader_read_byte_block_aligned_no_crc(long *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  if (param_3 == 0) {
    return 1;
  }
  if ((int)param_1[3] != 0) {
    puVar5 = param_2;
    do {
      iVar3 = AudioFLAC_bitreader_read_raw_uint32(param_1,local_4,8);
      if (iVar3 == 0) {
        return 0;
      }
      param_3 = param_3 - 1;
      param_2 = puVar5 + 1;
      *puVar5 = local_4[0];
      if (param_3 == 0) {
        return 1;
      }
      puVar5 = param_2;
    } while ((int)param_1[3] != 0);
  }
  puVar5 = param_2;
  if (param_3 < 4) {
LAB_00108bf8:
    puVar5 = param_2;
    while (iVar3 = AudioFLAC_bitreader_read_raw_uint32(param_1,local_4,8), iVar3 != 0) {
      puVar4 = puVar5 + 1;
      *puVar5 = local_4[0];
      puVar5 = puVar4;
      if (puVar4 == param_2 + (ulong)(param_3 - 1) + 1) {
        return 1;
      }
    }
  }
  else {
    do {
      while( true ) {
        uVar1 = *(uint *)((long)param_1 + 0x14);
        if (*(uint *)((long)param_1 + 0xc) <= uVar1) break;
        param_2 = puVar5 + 4;
        *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
        param_3 = param_3 - 4;
        uVar2 = *(undefined4 *)(*param_1 + (ulong)uVar1 * 4);
        puVar5[3] = (char)uVar2;
        *puVar5 = (char)((uint)uVar2 >> 0x18);
        puVar5[1] = (char)((uint)uVar2 >> 0x10);
        puVar5[2] = (char)((uint)uVar2 >> 8);
        puVar5 = param_2;
        if (param_3 < 4) {
          if (param_3 == 0) {
            return 1;
          }
          goto LAB_00108bf8;
        }
      }
      iVar3 = AudioFLACbitreader_read_from_client_(param_1);
    } while (iVar3 != 0);
  }
  return 0;
}

