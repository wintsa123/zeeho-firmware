// 功能：功能未能确认；可见对 AudioOGG_stream_reset_serialno、AudioOGGaw_v_synthesis_restart 的调用。
// rea decompile_all
// name: AudioOGGov_raw_seek
// address: 0x105928
// body: available
// range: 0x105928-0x105c33 inclusive
// range: 0x105c38-0x105c53 inclusive
// range: 0x105c58-0x105cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGov_raw_seek(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  long *plVar8;
  long *plVar7;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  long local_10;
  undefined8 uStack_8;
  
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (1 < *(int *)(param_1 + 0xd)) {
    if (*(int *)(param_1 + 1) == 0) {
      return 0xffffff76;
    }
    if ((-1 < param_2) && (param_2 <= (long)param_1[3])) {
      puVar1 = param_1 + 0x12;
      param_1[0xc] = 0xffffffffffffffff;
      iVar3 = 0;
      iVar13 = 0;
      AudioOGG_stream_reset_serialno(param_1[0x11],*(undefined4 *)((long)param_1 + 0x6c));
      iVar12 = 0;
      AudioOGGaw_v_synthesis_restart(puVar1);
      (*(code *)param_1[0x55])(*param_1,param_2,0);
      param_1[2] = param_2;
      AudioOGG_sync_reset(param_1[4]);
      uVar4 = AudioOGG_stream_create(*(undefined4 *)((long)param_1 + 0x6c));
      do {
        while ((*(int *)(param_1 + 0xd) < 7 ||
               (iVar2 = AudioOGG_stream_packetout(uVar4,&local_28), iVar2 < 1))) {
LAB_00105a0c:
          if (iVar12 != 0) {
            param_1[0xc] = 0xffffffffffffffff;
            goto LAB_00105b5c;
          }
          lVar5 = AudioOGG_get_next_page(param_1,&local_68,0xffffffffffffffff);
          if (lVar5 < 0) {
            uVar9 = AudioOGGov_pcm_total(param_1,0xffffffff);
            param_1[0xc] = uVar9;
            goto LAB_00105b5c;
          }
          if (*(int *)(param_1 + 0xd) < 7) {
LAB_00105a30:
            iVar2 = AudioOGG_page_serialno(&local_68);
            *(int *)((long)param_1 + 0x6c) = iVar2;
            iVar3 = *(int *)(param_1 + 5);
            if (iVar3 < 1) {
              if (iVar3 == 0) {
LAB_00105a80:
                AudioOGG_packet_release(&local_28);
                AudioOGG_page_release(&local_68);
                param_1[0xc] = 0xffffffffffffffff;
                AudioOGG_stream_destroy(uVar4);
                AudioOGGaw_v_dsp_clear(puVar1);
                AudioOGGaw_v_block_clear(param_1 + 0x1e);
                *(undefined4 *)(param_1 + 0xd) = 2;
                return 0xffffff77;
              }
LAB_00105b9c:
              iVar10 = 0;
            }
            else {
              piVar6 = (int *)param_1[8];
              if (*piVar6 == iVar2) goto LAB_00105b9c;
              iVar10 = 0;
              do {
                piVar6 = piVar6 + 1;
                iVar10 = iVar10 + 1;
                if (iVar10 == iVar3) goto LAB_00105a80;
              } while (iVar2 != *piVar6);
            }
            *(int *)(param_1 + 0xe) = iVar10;
            AudioOGG_stream_reset_serialno(param_1[0x11]);
            AudioOGG_stream_reset_serialno(uVar4,*(undefined4 *)((long)param_1 + 0x6c));
            *(undefined4 *)(param_1 + 0xd) = 7;
          }
          else {
            iVar3 = *(int *)((long)param_1 + 0x6c);
            iVar2 = AudioOGG_page_serialno(&local_68);
            if (iVar3 != iVar2) {
              AudioOGGaw_v_dsp_clear(puVar1);
              AudioOGGaw_v_block_clear(param_1 + 0x1e);
              *(undefined4 *)(param_1 + 0xd) = 2;
              AudioOGG_stream_destroy(uVar4);
            }
            if (*(int *)(param_1 + 0xd) < 7) goto LAB_00105a30;
          }
          AudioOGG_page_dup(auStack_48,&local_68);
          iVar3 = AudioOGG_page_eos(&local_68);
          AudioOGG_stream_pagein(param_1[0x11],&local_68);
          AudioOGG_stream_pagein(uVar4,auStack_48);
        }
        lVar5 = param_1[10] + (long)*(int *)(param_1 + 0xe) * 0x28;
        if (*(long *)(lVar5 + 0x20) == 0) {
          AudioOGG_stream_packetout(param_1[0x11],0);
          goto LAB_00105a0c;
        }
        iVar2 = AudioOGGaw_v_packet_blocksize(lVar5,&local_28);
        if (iVar2 < 0) {
          AudioOGG_stream_packetout(param_1[0x11],0);
          iVar2 = 0;
        }
        else if (iVar3 == 0) {
          if (iVar12 != 0) {
            iVar13 = iVar13 + (iVar12 + iVar2 >> 2);
          }
        }
        else {
          AudioOGG_stream_packetout(param_1[0x11],0);
        }
        iVar12 = iVar2;
      } while (local_10 == -1);
      iVar12 = *(int *)(param_1 + 0xe);
      lVar11 = param_1[9];
      lVar5 = local_10 - *(long *)(lVar11 + (long)(iVar12 << 1) * 8);
      if (lVar5 < 0) {
        lVar5 = 0;
      }
      if (0 < iVar12) {
        plVar7 = (long *)(lVar11 + 8);
        do {
          plVar8 = plVar7 + 2;
          lVar5 = lVar5 + *plVar7;
          plVar7 = plVar8;
        } while ((long *)(lVar11 + (ulong)(iVar12 - 1) * 0x10 + 0x18) != plVar8);
      }
      param_1[0xc] = lVar5 - iVar13;
LAB_00105b5c:
      AudioOGG_packet_release(&local_28);
      AudioOGG_page_release(&local_68);
      AudioOGG_stream_destroy(uVar4);
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      return 0;
    }
  }
  return 0xffffff7d;
}

