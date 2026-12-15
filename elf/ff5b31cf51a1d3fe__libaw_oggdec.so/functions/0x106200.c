// 功能：功能未能确认；可见对 AudioOGGov_pcm_seek_page、AudioOGG_stream_packetpeek 的调用。
// rea decompile_all
// name: AudioOGGov_pcm_seek
// address: 0x106200
// body: available
// range: 0x106200-0x10646b inclusive
// range: 0x106470-0x10657b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGov_pcm_seek(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long *plVar7;
  long *plVar6;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  long local_10;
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
  uVar4 = AudioOGGov_pcm_seek_page();
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if (*(int *)(param_1 + 0x68) == 7) {
    FUN_00104968(param_1);
  }
  lVar9 = param_1 + 0xf0;
  iVar3 = 0;
LAB_00106270:
  do {
    iVar1 = AudioOGG_stream_packetpeek(*(undefined8 *)(param_1 + 0x88),&local_28);
    while (0 < iVar1) {
      iVar2 = AudioOGGaw_v_packet_blocksize
                        (*(long *)(param_1 + 0x50) + (long)*(int *)(param_1 + 0x70) * 0x28,&local_28
                        );
      if (iVar2 < 0) {
        AudioOGG_stream_packetout(*(undefined8 *)(param_1 + 0x88),0);
        goto LAB_00106270;
      }
      if (iVar3 == 0) {
        lVar13 = *(long *)(param_1 + 0x60);
        iVar3 = AudioOGGaw_v_info_blocksize(*(undefined8 *)(param_1 + 0x50),1);
        lVar13 = lVar13 + (iVar2 + iVar3 >> 2);
      }
      else {
        lVar13 = *(long *)(param_1 + 0x60) + (long)(iVar3 + iVar2 >> 2);
        *(long *)(param_1 + 0x60) = lVar13;
        iVar3 = AudioOGGaw_v_info_blocksize(*(undefined8 *)(param_1 + 0x50),1);
        lVar13 = lVar13 + (iVar2 + iVar3 >> 2);
      }
      if (param_2 <= lVar13) goto LAB_0010645c;
      AudioOGG_stream_packetout(*(undefined8 *)(param_1 + 0x88),0);
      AudioOGGaw_v_synthesis(lVar9,&local_28,0);
      AudioOGGaw_v_synthesis_blockin(param_1 + 0x90,lVar9);
      if (-1 < local_10) {
        iVar3 = *(int *)(param_1 + 0x70);
        lVar8 = *(long *)(param_1 + 0x48);
        lVar13 = local_10 - *(long *)(lVar8 + (long)(iVar3 << 1) * 8);
        if (lVar13 < 0) {
          lVar13 = 0;
        }
        *(long *)(param_1 + 0x60) = lVar13;
        if (0 < iVar3) {
          plVar6 = (long *)(lVar8 + 8);
          do {
            plVar7 = plVar6 + 2;
            lVar13 = lVar13 + *plVar6;
            *(long *)(param_1 + 0x60) = lVar13;
            plVar6 = plVar7;
          } while (plVar7 != (long *)(lVar8 + (ulong)(iVar3 - 1) * 0x10 + 0x18));
        }
      }
      iVar1 = AudioOGG_stream_packetpeek(*(undefined8 *)(param_1 + 0x88),&local_28);
      iVar3 = iVar2;
    }
    if ((iVar1 < 0 && iVar1 != -3) ||
       (lVar13 = AudioOGG_get_next_page(param_1,&local_48,0xffffffffffffffff), lVar13 < 0)) {
LAB_0010645c:
      lVar9 = *(long *)(param_1 + 0x60);
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
      while (uVar12 = param_2 - lVar9, lVar9 < param_2) {
        iVar3 = AudioOGGaw_v_synthesis_pcmout(param_1 + 0x90,0);
        uVar10 = (ulong)iVar3;
        uVar11 = uVar10;
        if ((long)uVar12 < (long)uVar10) {
          uVar10 = uVar12 & 0xffffffff;
          uVar11 = uVar12;
        }
        AudioOGGaw_v_synthesis_read(param_1 + 0x90,uVar10);
        lVar9 = uVar11 + *(long *)(param_1 + 0x60);
        *(long *)(param_1 + 0x60) = lVar9;
        if ((long)uVar11 < (long)uVar12) {
          iVar3 = FUN_00104d18(param_1);
          if (iVar3 < 1) {
            lVar9 = AudioOGGov_pcm_total(param_1,0xffffffff);
            *(long *)(param_1 + 0x60) = lVar9;
          }
          else {
            lVar9 = *(long *)(param_1 + 0x60);
          }
        }
      }
      AudioOGG_page_release(&local_48);
      AudioOGG_packet_release(&local_28);
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x6c);
    iVar2 = AudioOGG_page_serialno(&local_48);
    if (iVar1 == iVar2) {
      if (*(int *)(param_1 + 0x68) < 7) goto LAB_001063a8;
    }
    else {
      AudioOGGaw_v_dsp_clear(param_1 + 0x90);
      AudioOGGaw_v_block_clear(lVar9);
      *(undefined4 *)(param_1 + 0x68) = 2;
LAB_001063a8:
      iVar1 = AudioOGG_page_serialno(&local_48);
      *(int *)(param_1 + 0x6c) = iVar1;
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 < 1) {
        if (iVar3 == 0) {
LAB_001063f8:
          AudioOGG_page_release(&local_48);
          AudioOGG_packet_release(&local_28);
          return 0xffffff77;
        }
LAB_001064f0:
        iVar2 = 0;
      }
      else {
        piVar5 = *(int **)(param_1 + 0x40);
        if (iVar1 == *piVar5) goto LAB_001064f0;
        iVar2 = 0;
        do {
          piVar5 = piVar5 + 1;
          iVar2 = iVar2 + 1;
          if (iVar2 == iVar3) goto LAB_001063f8;
        } while (iVar1 != *piVar5);
      }
      iVar3 = 0;
      *(int *)(param_1 + 0x70) = iVar2;
      AudioOGG_stream_reset_serialno(*(undefined8 *)(param_1 + 0x88));
      *(undefined4 *)(param_1 + 0x68) = 7;
      FUN_00104968(param_1);
    }
    AudioOGG_stream_pagein(*(undefined8 *)(param_1 + 0x88),&local_48);
  } while( true );
}

