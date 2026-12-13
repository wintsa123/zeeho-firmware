// 功能：功能未能确认；可见对 AudioOGG_get_next_page、AudioOGG_page_serialno 的调用。
// rea decompile_all
// name: FUN_00104b10
// address: 0x104b10
// body: available
// range: 0x104b10-0x104c0b inclusive
// range: 0x104c10-0x104d17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104b10(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_5 == (undefined8 *)0x0) {
    lVar4 = AudioOGG_get_next_page(param_1,&local_48,0x400);
    if (lVar4 == -2) {
      return 0xfffffffffffffffe;
    }
    if (lVar4 == -0x80) {
      return 0xffffffffffffff80;
    }
    if (lVar4 < 0) {
      return 0xffffff7c;
    }
    param_5 = &local_48;
  }
  iVar2 = *(int *)(param_1 + 0x68);
  if (iVar2 < 4) {
    uVar6 = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x68) = 3;
    uVar3 = AudioOGG_page_serialno(param_5);
    AudioOGG_stream_reset_serialno(uVar6,uVar3);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x28);
    }
    AudioOGGaw_v_info_init(param_2);
    AudioOGGaw_v_comment_init(param_3);
    iVar2 = 4;
    *(undefined4 *)(param_1 + 0x68) = 4;
  }
  do {
    if (6 < iVar2) {
      *(undefined4 *)(param_1 + 0x68) = 7;
      AudioOGG_packet_release(&local_28);
      AudioOGG_page_release(&local_48);
      return 0;
    }
    AudioOGG_stream_pagein(*(undefined8 *)(param_1 + 0x88),param_5);
    iVar2 = *(int *)(param_1 + 0x68);
    while (iVar2 < 7) {
      iVar2 = AudioOGG_stream_packetout(*(undefined8 *)(param_1 + 0x88),&local_28);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x68);
        if (iVar2 < 7) {
          iVar2 = AudioOGG_get_next_page(param_1,param_5,0x400);
          if (iVar2 < 0) {
            if (iVar2 == -2) {
              AudioOGG_packet_release(&local_28);
              AudioOGG_page_release(&local_48);
              return 0xfffffffe;
            }
LAB_00104c10:
            uVar5 = 0xffffff7b;
LAB_00104c14:
            AudioOGG_packet_release(&local_28);
            AudioOGG_page_release(&local_48);
            AudioOGGaw_v_info_clear(param_2);
            AudioOGGaw_v_comment_clear(param_3);
            *(undefined4 *)(param_1 + 0x68) = 2;
            return uVar5;
          }
          iVar2 = *(int *)(param_1 + 0x68);
        }
        break;
      }
      if (iVar2 == -1) goto LAB_00104c10;
      uVar1 = AudioOGGaw_v_synthesis_headerin(param_2,param_3,&local_28);
      uVar5 = (ulong)uVar1;
      if (uVar1 != 0) goto LAB_00104c14;
      iVar2 = *(int *)(param_1 + 0x68) + 1;
      *(int *)(param_1 + 0x68) = iVar2;
    }
  } while( true );
}

