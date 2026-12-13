// 功能：功能未能确认；可见对 AudioOGG_stream_packetout、AudioOGGaw_v_synthesis 的调用。
// rea decompile_all
// name: FUN_00104d18
// address: 0x104d18
// body: available
// range: 0x104d18-0x104df3 inclusive
// range: 0x104df8-0x104e53 inclusive
// range: 0x104e58-0x1050bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104d18(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar8;
  long *plVar7;
  long lVar9;
  undefined8 uVar10;
  long local_48;
  int local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  int local_20;
  undefined4 uStack_1c;
  int local_18;
  long local_10;
  undefined8 uStack_8;
  
  puVar1 = param_1 + 0x1e;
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
  do {
    iVar3 = *(int *)(param_1 + 0xd);
    if (iVar3 == 8) {
      while( true ) {
        iVar3 = AudioOGG_stream_packetout(param_1[0x11],&local_28);
        lVar6 = local_10;
        if (iVar3 < 0) {
          uVar10 = 0xfffffffd;
          goto LAB_00104e8c;
        }
        if (iVar3 == 0) break;
        iVar3 = AudioOGGaw_v_synthesis(puVar1,&local_28,1);
        if (iVar3 == 0) {
          puVar2 = param_1 + 0x12;
          iVar3 = AudioOGGaw_v_synthesis_pcmout(puVar2,0);
          if (iVar3 == 0) {
            AudioOGGaw_v_synthesis_blockin(puVar2,puVar1);
            iVar3 = AudioOGGaw_v_synthesis_pcmout(puVar2,0);
            param_1[0xf] = param_1[0xf] + (long)(local_20 << 3);
            param_1[0x10] = param_1[0x10] + (long)iVar3;
            if (lVar6 == -1) {
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              if (local_18 == 0) {
                if ((*(int *)(param_1 + 1) == 0) || (iVar3 = *(int *)(param_1 + 0xe), iVar3 < 1)) {
                  if (lVar6 < 0) {
                    lVar6 = 0;
                  }
                  uVar10 = 1;
                  iVar3 = AudioOGGaw_v_synthesis_pcmout(puVar2,0);
                  param_1[0xc] = lVar6 - iVar3;
                }
                else {
                  lVar6 = lVar6 - *(long *)(param_1[9] + (long)(iVar3 << 1) * 8);
                  if (lVar6 < 0) {
                    lVar6 = 0;
                  }
                  iVar4 = AudioOGGaw_v_synthesis_pcmout(puVar2,0);
                  lVar6 = lVar6 - iVar4;
                  plVar7 = (long *)(param_1[9] + 8);
                  do {
                    plVar8 = plVar7 + 2;
                    lVar6 = lVar6 + *plVar7;
                    plVar7 = plVar8;
                  } while (plVar8 != (long *)(param_1[9] + (ulong)(iVar3 - 1) * 0x10 + 0x18));
                  uVar10 = 1;
                  param_1[0xc] = lVar6;
                }
              }
            }
          }
          else {
            uVar10 = 0xffffff7f;
          }
          goto LAB_00104e8c;
        }
      }
      iVar3 = *(int *)(param_1 + 0xd);
    }
LAB_00104d74:
    if (iVar3 < 2) {
joined_r0x00104f50:
      if (iVar3 < 7) {
        if (*(int *)(param_1 + 1) != 0) goto LAB_00104dc0;
        iVar3 = FUN_00104b10(param_1,param_1[10],param_1[0xb],(long)param_1 + 0x6c,&local_48);
        if (iVar3 != 0) goto LAB_0010509c;
        iVar3 = *(int *)(param_1 + 0xd);
        *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + 1;
      }
      if (iVar3 == 7) goto LAB_00104e34;
      goto LAB_00104e3c;
    }
    iVar3 = AudioOGG_get_next_page(param_1,&local_48,0xffffffffffffffff);
    if (iVar3 < 0) {
LAB_0010509c:
      uVar10 = 0;
      goto LAB_00104e8c;
    }
    iVar3 = *(int *)(param_1 + 0xd);
    param_1[0xf] = param_1[0xf] + (long)(local_40 << 3);
    if (iVar3 != 8) goto joined_r0x00104f50;
    iVar3 = *(int *)((long)param_1 + 0x6c);
    iVar4 = AudioOGG_page_serialno(&local_48);
    if (iVar3 == iVar4) {
LAB_00104f40:
      iVar3 = *(int *)(param_1 + 0xd);
      if (iVar3 != 8) goto joined_r0x00104f50;
      goto LAB_00104e3c;
    }
    AudioOGGaw_v_dsp_clear(param_1 + 0x12);
    AudioOGGaw_v_block_clear(puVar1);
    *(undefined4 *)(param_1 + 0xd) = 2;
    if (*(int *)(param_1 + 1) == 0) {
      AudioOGGaw_v_info_clear(param_1[10]);
      AudioOGGaw_v_comment_clear(param_1[0xb]);
      goto LAB_00104f40;
    }
LAB_00104dc0:
    iVar4 = AudioOGG_page_serialno(&local_48);
    *(int *)((long)param_1 + 0x6c) = iVar4;
    iVar3 = *(int *)(param_1 + 5);
    if (0 < iVar3) {
      if (iVar4 == *(int *)param_1[8]) {
        lVar9 = 0;
        lVar6 = 0;
        iVar5 = 0;
      }
      else {
        lVar6 = 1;
        while( true ) {
          iVar5 = (int)lVar6;
          if (iVar3 <= iVar5) goto LAB_00104e18;
          if (iVar4 == ((int *)param_1[8])[lVar6]) break;
          lVar6 = lVar6 + 1;
        }
        lVar9 = lVar6 << 3;
      }
      if (*(long *)(param_1[7] + lVar9) != -1) goto LAB_00104e20;
      uVar10 = *(undefined8 *)(param_1[6] + (lVar6 + 1) * 8);
      (*(code *)param_1[0x55])(*param_1,uVar10,0);
      param_1[2] = uVar10;
      AudioOGG_sync_reset(param_1[4]);
      iVar3 = *(int *)(param_1 + 0xd);
      goto LAB_00104d74;
    }
    iVar5 = 0;
LAB_00104e18:
    if (iVar5 == iVar3) {
      uVar10 = 0xffffff77;
LAB_00104e8c:
      AudioOGG_packet_release(&local_28);
      AudioOGG_page_release(&local_48);
      return uVar10;
    }
LAB_00104e20:
    *(int *)(param_1 + 0xe) = iVar5;
    AudioOGG_stream_reset_serialno(param_1[0x11]);
    *(undefined4 *)(param_1 + 0xd) = 7;
LAB_00104e34:
    FUN_00104968(param_1);
LAB_00104e3c:
    if (local_48 != 0) {
      AudioOGG_stream_pagein(param_1[0x11],&local_48);
    }
  } while( true );
}

