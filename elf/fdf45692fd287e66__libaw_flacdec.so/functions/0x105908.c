// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32、AudioFLAC_bitreader_skip_byte_block_aligned_no_crc 的调用。
// rea decompile_all
// name: FUN_00105908
// address: 0x105908
// body: available
// range: 0x105908-0x10599b inclusive
// range: 0x1059a0-0x105b03 inclusive
// range: 0x105b08-0x105b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105908(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint local_8;
  uint local_4;
  
  bVar1 = true;
  lVar4 = param_1[1];
LAB_00105944:
  uVar6 = 0;
LAB_00105948:
  uVar5 = 0;
  do {
    if (*(int *)(lVar4 + 0xf88) == 0) {
      iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar4 + 0x78),&local_8,8);
      if (iVar2 == 0) {
        return 0;
      }
      if ((byte)(&FLAC__STREAM_SYNC_STRING)[uVar5] != local_8) break;
    }
    else {
      *(undefined4 *)(lVar4 + 0xf88) = 0;
      local_8 = (uint)*(byte *)(lVar4 + 0xfc6);
      if ((byte)(&FLAC__STREAM_SYNC_STRING)[uVar5] != local_8) break;
    }
    uVar7 = (int)uVar5 + 1;
    uVar5 = (ulong)uVar7;
    if (uVar7 == 4) {
      *(undefined4 *)*param_1 = 1;
      return 1;
    }
    bVar1 = true;
    uVar6 = 0;
    lVar4 = param_1[1];
  } while( true );
  if ((byte)(&DAT_00109bd8)[uVar6] != local_8) {
    lVar4 = param_1[1];
    if (local_8 == 0xff) {
      *(undefined1 *)(lVar4 + 0xfc4) = 0xff;
      iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_8,8);
      if (iVar2 == 0) {
        return 0;
      }
      if (local_8 == 0xff) {
        *(undefined1 *)(param_1[1] + 0xfc6) = 0xff;
        lVar4 = param_1[1];
        *(undefined4 *)(lVar4 + 0xf88) = 1;
      }
      else {
        if (local_8 >> 2 == 0x3e) {
          *(char *)(param_1[1] + 0xfc5) = (char)local_8;
          *(undefined4 *)*param_1 = 3;
          return 1;
        }
        lVar4 = param_1[1];
      }
    }
    if (bVar1) {
      if (*(int *)(lVar4 + 0x100c) == 0) {
        bVar1 = false;
        uVar6 = 0;
        (**(code **)(lVar4 + 0x38))(param_1,0,*(undefined8 *)(lVar4 + 0x68));
        lVar4 = param_1[1];
      }
      else {
        bVar1 = false;
        uVar6 = 0;
      }
      goto LAB_00105948;
    }
    goto LAB_00105944;
  }
  uVar7 = (int)uVar6 + 1;
  uVar6 = (ulong)uVar7;
  lVar4 = param_1[1];
  if (uVar7 == 3) {
    iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar4 + 0x78),&local_4,0x18);
    if (iVar2 != 0) {
      iVar2 = 4;
      uVar7 = 0;
      do {
        iVar3 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,8);
        if (iVar3 == 0) {
          return 0;
        }
        iVar2 = iVar2 + -1;
        uVar7 = local_4 & 0x7f | uVar7 << 7;
      } while (iVar2 != 0);
      iVar2 = AudioFLAC_bitreader_skip_byte_block_aligned_no_crc
                        (*(undefined8 *)(param_1[1] + 0x78),uVar7);
      if (iVar2 != 0) {
        lVar4 = param_1[1];
        goto LAB_00105948;
      }
    }
    return 0;
  }
  goto LAB_00105948;
}

