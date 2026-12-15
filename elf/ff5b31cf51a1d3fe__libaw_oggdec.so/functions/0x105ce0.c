// 功能：功能未能确认；可见对 AudioOGGov_pcm_total、AudioOGG_sync_reset 的调用。
// rea decompile_all
// name: AudioOGGov_pcm_seek_page
// address: 0x105ce0
// body: available
// range: 0x105ce0-0x105f3b inclusive
// range: 0x105f40-0x106043 inclusive
// range: 0x106048-0x10608b inclusive
// range: 0x106090-0x1060c3 inclusive
// range: 0x1060c8-0x10614b inclusive
// range: 0x106150-0x1061e3 inclusive
// range: 0x1061e8-0x1061ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioOGGov_pcm_seek_page(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long local_70;
  long local_60;
  ulong local_58;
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
  
  lVar3 = AudioOGGov_pcm_total(param_1,0xffffffff);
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
  if (1 < *(int *)(param_1 + 0xd)) {
    if (*(int *)(param_1 + 1) == 0) {
      uVar5 = 0xffffff76;
      goto LAB_00105f1c;
    }
    if (-1 < param_2 && param_2 <= lVar3) {
      lVar8 = param_1[9];
      iVar11 = *(int *)(param_1 + 5) + -1;
      iVar2 = iVar11 * 2;
      if (iVar11 < 0) {
        lVar6 = (long)iVar2;
        local_70 = *(long *)(lVar8 + (lVar6 + 1) * 8);
      }
      else {
        lVar6 = (long)iVar2;
        local_70 = *(long *)(lVar8 + (lVar6 + 1) * 8);
        lVar3 = lVar3 - local_70;
        if (param_2 < lVar3) {
          lVar6 = (long)(iVar2 + -2);
          plVar7 = (long *)(lVar8 + ((long)(iVar2 + -2) + 1) * 8);
          while( true ) {
            iVar11 = iVar11 + -1;
            if (iVar11 == -1) break;
            local_70 = *plVar7;
            lVar3 = lVar3 - local_70;
            if (lVar3 <= param_2) goto LAB_00105dbc;
            lVar6 = lVar6 + -2;
            plVar7 = plVar7 + -2;
          }
          local_70 = *(long *)(lVar8 + -8);
          lVar6 = -2;
        }
      }
LAB_00105dbc:
      local_60 = *(long *)(lVar8 + lVar6 * 8);
      local_70 = local_60 + local_70;
      lVar8 = (param_2 - lVar3) + local_60;
      uVar10 = *(ulong *)(param_1[6] + ((long)iVar11 + 1) * 8);
      uVar4 = *(ulong *)(param_1[6] + ((long)iVar11 + 1) * 8 + -8);
      local_58 = uVar4;
      if ((long)uVar4 < (long)uVar10) {
        do {
          uVar9 = uVar4;
          if (0x3ff < (long)(uVar10 - uVar4)) {
            lVar6 = 0;
            if (local_70 - local_60 != 0) {
              lVar6 = (long)((lVar8 - local_60) * (uVar10 - uVar4)) / (local_70 - local_60);
            }
            uVar9 = (lVar6 + uVar4) - 0x400;
            if ((long)uVar9 <= (long)uVar4) {
              uVar9 = uVar4 + 1;
            }
          }
          (*(code *)param_1[0x55])(*param_1,uVar9,0);
          param_1[2] = uVar9;
          AudioOGG_sync_reset(param_1[4]);
          uVar5 = AudioOGG_get_next_page(param_1,&local_48,uVar10 - param_1[2]);
joined_r0x00105e7c:
          if (uVar5 == 0xffffffffffffff80) {
LAB_00105ee0:
            uVar5 = uVar5 & 0xffffffff;
            goto LAB_00105eec;
          }
          if ((long)uVar5 < 0) {
            if ((long)uVar9 <= (long)(uVar4 + 1)) break;
            if (uVar9 == 0) goto LAB_00105ee0;
            uVar9 = uVar9 - 0x400;
            if ((long)uVar9 <= (long)uVar4) {
              uVar9 = uVar4 + 1;
            }
            (*(code *)param_1[0x55])(*param_1,uVar9,0);
            param_1[2] = uVar9;
            AudioOGG_sync_reset(param_1[4]);
LAB_00105eb8:
            if ((long)uVar10 <= (long)uVar4) break;
            uVar5 = AudioOGG_get_next_page(param_1,&local_48,uVar10 - param_1[2]);
            goto joined_r0x00105e7c;
          }
          lVar6 = AudioOGG_page_granulepos(&local_48);
          if (lVar6 == -1) goto LAB_00105eb8;
          if (lVar6 < lVar8) {
            uVar9 = param_1[2];
            local_60 = lVar6;
            uVar4 = uVar9;
            local_58 = uVar5;
            if (0xac44 < lVar8 - lVar6) goto LAB_00106134;
            goto LAB_00105eb8;
          }
          if ((long)uVar9 <= (long)(uVar4 + 1)) break;
          if (param_1[2] == uVar10) {
            uVar10 = uVar9 - 0x400;
            uVar9 = uVar4 + 1;
            if ((long)uVar4 < (long)uVar10) {
              uVar9 = uVar10;
            }
            (*(code *)param_1[0x55])(*param_1,uVar9,0);
            param_1[2] = uVar9;
            AudioOGG_sync_reset(param_1[4]);
            uVar10 = uVar5;
            goto LAB_00105eb8;
          }
          uVar10 = uVar5;
          local_70 = lVar6;
LAB_00106134:
        } while ((long)uVar4 < (long)uVar10);
      }
      (*(code *)param_1[0x55])(*param_1,local_58,0);
      param_1[2] = local_58;
      AudioOGG_sync_reset(param_1[4]);
      param_1[0xc] = 0xffffffffffffffff;
      lVar8 = AudioOGG_get_next_page(param_1,&local_48,0xffffffffffffffff);
      if (lVar8 < 0) {
        uVar5 = 0xfffffffe;
        AudioOGG_page_release(&local_48);
      }
      else {
        if (*(int *)(param_1 + 0xe) == iVar11) {
          AudioOGGaw_v_synthesis_restart(param_1 + 0x12);
          uVar1 = *(undefined4 *)((long)param_1 + 0x6c);
        }
        else {
          AudioOGGaw_v_dsp_clear();
          AudioOGGaw_v_block_clear(param_1 + 0x1e);
          *(int *)(param_1 + 0xe) = iVar11;
          *(undefined4 *)(param_1 + 0xd) = 2;
          uVar1 = AudioOGG_page_serialno(&local_48);
          *(undefined4 *)(param_1 + 0xd) = 7;
          *(undefined4 *)((long)param_1 + 0x6c) = uVar1;
        }
        AudioOGG_stream_reset_serialno(param_1[0x11],uVar1);
        AudioOGG_stream_pagein(param_1[0x11],&local_48);
        while( true ) {
          iVar2 = AudioOGG_stream_packetpeek(param_1[0x11],&local_28);
          if (iVar2 == 0) break;
          if (iVar2 < 0) {
            uVar5 = 0xffffff78;
            goto LAB_00105eec;
          }
          if (local_10 != -1) {
            lVar8 = local_10 - *(long *)(param_1[9] + (long)(*(int *)(param_1 + 0xe) << 1) * 8);
            if (lVar8 < 0) {
              lVar8 = 0;
            }
            param_1[0xc] = lVar3 + lVar8;
            if ((lVar3 + lVar8 <= param_2) &&
               (lVar3 = AudioOGGov_pcm_total(param_1,0xffffffff), param_2 <= lVar3)) {
              param_1[0xf] = 0;
              param_1[0x10] = 0;
              uVar5 = 0;
              AudioOGG_page_release(&local_48);
              AudioOGG_packet_release(&local_28);
              goto LAB_00105f1c;
            }
            uVar5 = 0xffffff7f;
            goto LAB_00105eec;
          }
          AudioOGG_stream_packetout(param_1[0x11],0);
        }
        (*(code *)param_1[0x55])(*param_1,local_58,0);
        param_1[2] = local_58;
        AudioOGG_sync_reset(param_1[4]);
        while (uVar5 = AudioOGG_get_prev_page(param_1,&local_48), -1 < (long)uVar5) {
          lVar3 = AudioOGG_page_granulepos(&local_48);
          if ((-1 < lVar3) || (iVar2 = AudioOGG_page_continued(&local_48), iVar2 == 0)) {
            uVar5 = AudioOGGov_raw_seek(param_1,uVar5);
            uVar5 = uVar5 & 0xffffffff;
            goto LAB_00105f1c;
          }
          param_1[2] = uVar5;
        }
LAB_00105eec:
        AudioOGG_page_release(&local_48);
        AudioOGG_packet_release(&local_28);
        param_1[0xc] = 0xffffffffffffffff;
        AudioOGGaw_v_dsp_clear(param_1 + 0x12);
        AudioOGGaw_v_block_clear(param_1 + 0x1e);
        *(undefined4 *)(param_1 + 0xd) = 2;
      }
      goto LAB_00105f1c;
    }
  }
  uVar5 = 0xffffff7d;
LAB_00105f1c:
  return uVar5 & 0xffffffff;
}

