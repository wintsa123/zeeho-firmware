// 功能：功能未能确认；可见对 BitStreamWriteOffset、cdc_malloc 的调用。
// rea decompile_all
// name: _PskipFrameEncode
// address: 0x1381f0
// body: available
// range: 0x1381f0-0x138c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _PskipFrameEncode(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  uint local_70;
  int iStack_6c;
  void *local_38;
  void *local_30;
  void *local_28;
  undefined4 *local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_14 = 0;
  local_70 = 0;
  iStack_6c = 0;
  local_20 = (undefined4 *)0x0;
  local_28 = (void *)0x0;
  local_30 = (void *)0x0;
  local_38 = (void *)0x0;
  uVar2 = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x1378));
  uVar4 = *(undefined8 *)(param_1 + 0x1660);
  uVar1 = *(uint *)(param_1 + 0xf20) >> 4;
  if (*(int *)(param_1 + 0xf84) == 0) {
    local_4 = *(uint *)(param_1 + 0xf24) >> 4;
  }
  else {
    local_4 = *(uint *)(param_1 + 0xf24) >> 5;
  }
  piVar5 = (int *)cdc_malloc(0x240,"_PskipFrameEncode",0x445);
  if (piVar5 == (int *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: currMB malloc error!\n\n",_close,"cedarc","_PskipFrameEncode",0x448);
    }
  }
  else {
    local_20 = (undefined4 *)cdc_malloc(0x30,"_PskipFrameEncode",0x44c);
    if (local_20 == (undefined4 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: eep malloc error!\n\n",_close,"cedarc","_PskipFrameEncode",0x44f);
      }
    }
    else {
      memset(local_20,0,0x30);
      local_30 = (void *)cdc_malloc(0x400,"_PskipFrameEncode",0x454);
      if (local_30 == (void *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: code_buffer malloc error!\n\n",_close,"cedarc","_PskipFrameEncode"
                 ,0x457);
        }
      }
      else {
        memset(local_30,0,0x400);
        local_28 = (void *)cdc_malloc(0x18,"_PskipFrameEncode",0x45d);
        if (local_28 == (void *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: code_buffer malloc error!\n\n",_close,"cedarc",
                   "_PskipFrameEncode",0x460);
          }
        }
        else {
          memset(local_28,0,0x18);
          local_38 = (void *)cdc_malloc(0x400,"_PskipFrameEncode",0x466);
          if (local_38 == (void *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: output_buf malloc error!\n\n",_close,"cedarc",
                     "_PskipFrameEncode",0x469);
            }
          }
          else {
            memset(local_38,0,0x400);
            *(void **)((long)local_28 + 0x10) = local_30;
            *(undefined4 *)((long)local_28 + 8) = 8;
            *(undefined1 *)((long)local_28 + 0xc) = 0;
            SliceHeader_sw(param_1,(char)*(undefined4 *)(param_1 + 0x3d8),local_28);
            if (*(int *)(param_1 + 0x1890) == 0) {
              uVar3 = 4;
            }
            else {
              uVar3 = 0xd;
            }
            if (*(char *)(param_1 + 0x3a2) == '\x01') {
              writeVlcByteAlign(local_28);
              local_14 = *(int *)((long)local_28 + 4);
              arienco_start_encoding
                        (local_20,*(undefined8 *)((long)local_28 + 0x10),(long)local_28 + 4);
              arienco_reset_EC(local_20);
              *(code **)(piVar5 + 6) = writeMB_Pskip_flagInfo_CABAC;
              *(code **)(piVar5 + 8) = writeMBLayerPSlice;
              for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
                for (local_c = 0; local_c < 0xb; local_c = local_c + 1) {
                  biari_init_context(0x1e,piVar5 + ((long)local_c + (long)local_8 * 0xb + 3) * 4,
                                     &INIT_MB_TYPE_P +
                                     ((long)local_c +
                                     (long)(int)(uint)*(byte *)(param_1 + 0x3b1) * 0x21 +
                                     (long)local_8 * 0xb) * 2);
                }
              }
              if (k_7573 == 0) {
                for (local_c = 0; local_c < (int)local_4; local_c = local_c + 1) {
                  for (local_8 = 0; local_8 < (int)uVar1; local_8 = local_8 + 1) {
                    *piVar5 = local_8;
                    piVar5[1] = local_c;
                    p_skip_mb_encode(param_1,local_20,piVar5);
                  }
                }
              }
              else {
                *(int *)((long)local_28 + 4) =
                     *(int *)((long)local_28 + 4) + *(int *)(param_1 + 0x11d0);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x1828) = 0;
              *(code **)(piVar5 + 10) = writeMBLayerPslice_CAVLC;
              for (local_c = 0; local_c < (int)local_4; local_c = local_c + 1) {
                for (local_8 = 0; local_8 < (int)uVar1; local_8 = local_8 + 1) {
                  *piVar5 = local_8;
                  piVar5[1] = local_c;
                  (**(code **)(piVar5 + 10))(param_1,piVar5,local_28);
                }
              }
            }
            if ((*(char *)(param_1 + 0x3a2) == '\x01') && (k_7573 == 0)) {
              tmp_range_7568 = local_20[1];
              tmp_awbit_7569 = local_20[3];
              tmp_awbuf_7572 = local_20[5];
              tmp_Elow_7571 = *local_20;
              tmp_outtand_7570 = local_20[4];
              *(int *)(param_1 + 0x11d0) = *(int *)((long)local_28 + 4) - local_14;
              memcpy(*(void **)(param_1 + 0x11c8),
                     (void *)(*(long *)((long)local_28 + 0x10) + (long)local_14),
                     (long)*(int *)(param_1 + 0x11d0));
              k_7573 = k_7573 + 1;
            }
            else if ((*(char *)(param_1 + 0x3a2) == '\x01') && (0 < k_7573)) {
              local_20[1] = tmp_range_7568;
              local_20[3] = tmp_awbit_7569;
              local_20[5] = tmp_awbuf_7572;
              *local_20 = tmp_Elow_7571;
              local_20[4] = tmp_outtand_7570;
              for (local_8 = 0; local_8 < *(int *)(param_1 + 0x11d0); local_8 = local_8 + 1) {
                *(undefined1 *)(*(long *)((long)local_28 + 0x10) + (long)(local_8 + local_14)) =
                     *(undefined1 *)(*(long *)(param_1 + 0x11c8) + (long)local_8);
              }
              k_7573 = k_7573 + 1;
            }
            if (*(char *)(param_1 + 0x3a2) == '\0') {
              SODBtoRBSP(local_28);
              local_10 = RBSPtoEBSP(local_38,*(undefined8 *)((long)local_28 + 0x10),
                                    *(undefined4 *)((long)local_28 + 4),uVar3);
            }
            else {
              write_terminating_bit(local_20,1);
              arienco_done_encoding(local_20);
              *(undefined4 *)((long)local_28 + 8) = local_20[3];
              *(undefined1 *)((long)local_28 + 0xc) = 0;
              local_10 = RBSPtoEBSP(local_38,*(undefined8 *)((long)local_28 + 0x10),
                                    *(undefined4 *)((long)local_28 + 4),uVar3);
            }
            if (*(uint *)(*(long *)(param_1 + 0x1378) + 0x50) < local_10 + uVar2) {
              uVar1 = *(int *)(*(long *)(param_1 + 0x1378) + 0x50) - uVar2;
              memcpy((void *)(*(long *)(param_1 + 0x1368) + (ulong)uVar2),local_38,(ulong)uVar1);
              memcpy(*(void **)(param_1 + 0x1368),(void *)((long)local_38 + (ulong)uVar1),
                     (ulong)(local_10 - uVar1));
              __EncAdapterMemFlushCache(uVar4,*(long *)(param_1 + 0x1368) + (ulong)uVar2,uVar1);
              __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x1368),local_10 - uVar1);
            }
            else {
              memcpy((void *)(*(long *)(param_1 + 0x1368) + (ulong)uVar2),local_38,(long)local_10);
              __EncAdapterMemFlushCache(uVar4,*(long *)(param_1 + 0x1368) + (ulong)uVar2,local_10);
            }
            iStack_6c = local_10;
            local_70 = uVar2;
          }
        }
      }
    }
  }
  if (piVar5 != (int *)0x0) {
    cdc_free(piVar5);
  }
  if (local_20 != (undefined4 *)0x0) {
    cdc_free(local_20);
  }
  if (local_28 != (void *)0x0) {
    cdc_free(local_28);
  }
  if (local_30 != (void *)0x0) {
    cdc_free(local_30);
  }
  if (local_38 != (void *)0x0) {
    cdc_free(local_38);
  }
  return CONCAT44(iStack_6c,local_70);
}

