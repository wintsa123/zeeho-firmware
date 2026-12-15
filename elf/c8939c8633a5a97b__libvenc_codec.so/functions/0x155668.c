// 功能：功能未能确认；可见对 check_chip、check_soc_limit 的调用。
// rea decompile_all
// name: H265Init
// address: 0x155668
// body: available
// range: 0x155668-0x156b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H265Init(undefined8 *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar3 = check_chip(param_2);
  if (iVar3 == 0) {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = param_1[2];
    iVar3 = check_soc_limit(param_2,*(int *)(param_1 + 8) / 1000,*(undefined4 *)(param_1 + 0xcd4));
    if (iVar3 == 0) {
      param_1[0xeaa] = 0;
      if (*(int *)(param_1 + 0xfac) == 0) {
        uVar4 = CdcGetConfigParamterInt("ve_printf_register",0);
        *(undefined4 *)(param_1 + 0xfac) = uVar4;
      }
      *param_1 = *(undefined8 *)((long)param_2 + 0x20);
      uVar8 = CdcVeGetGroupRegAddr
                        (*(undefined8 *)((long)param_2 + 0x28),*(undefined8 *)((long)param_2 + 0x30)
                         ,0);
      param_1[0xcd5] = uVar8;
      param_1[0xcd6] = param_1[0xcd5] + 0xb00;
      uVar8 = IspCreate();
      param_1[0xc70] = uVar8;
      SetIspBaseAddress(param_1[0xc70],param_1[0xcd5] + 0xa00);
      if (param_1[0xc70] == 0) {
        BitStreamDestroy(param_1[0xcd3]);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->isp is NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265Init",0x1335);
        }
        iVar3 = 6;
      }
      else {
        memcpy(param_1 + 0xbf7,param_2,0x40);
        if ((*(uint *)(param_1 + 0xbf8) & 0xf) == 0) {
          *(undefined1 *)((long)param_1 + 0x7704) = 1;
        }
        else {
          *(undefined1 *)((long)param_1 + 0x7704) = 0;
        }
        if ((*(uint *)(param_1 + 0xbf8) & 7) == 0) {
          *(undefined1 *)((long)param_1 + 0x7705) = 1;
        }
        else {
          *(undefined1 *)((long)param_1 + 0x7705) = 0;
        }
        if ((*(int *)(param_1 + 0xee0) == 0x5a) || (*(int *)(param_1 + 0xee0) == 0x10e)) {
          uVar4 = *(undefined4 *)((long)param_1 + 0x5fc4);
          *(undefined4 *)((long)param_1 + 0x5fc4) = *(undefined4 *)(param_1 + 0xbf9);
          *(undefined4 *)(param_1 + 0xbf9) = uVar4;
        }
        *(int *)((long)param_1 + 0x6074) =
             *(int *)((long)param_1 + 0x5fc4) * *(int *)(param_1 + 0xbf9);
        *(uint *)((long)param_1 + 0x603c) = *(int *)((long)param_1 + 0x5fc4) + 0x1fU & 0xffffffe0;
        *(uint *)(param_1 + 0xc08) = *(int *)(param_1 + 0xbf9) + 0x1fU & 0xffffffe0;
        *(uint *)((long)param_1 + 0x6034) = *(int *)((long)param_1 + 0x5fc4) + 0xfU & 0xfffffff0;
        *(uint *)(param_1 + 0xc07) = *(int *)(param_1 + 0xbf9) + 0xfU & 0xfffffff0;
        *(uint *)((long)param_1 + 0x602c) = *(int *)((long)param_1 + 0x5fc4) + 7U & 0xfffffff8;
        *(uint *)(param_1 + 0xc06) = *(int *)(param_1 + 0xbf9) + 7U & 0xfffffff8;
        *(uint *)(param_1 + 0xc01) = *(int *)((long)param_1 + 0x5fbc) + 0xfU >> 4;
        *(uint *)((long)param_1 + 0x600c) = *(int *)(param_1 + 0xbf8) + 0xfU >> 4;
        *(uint *)(param_1 + 0xc02) = *(int *)((long)param_1 + 0x5fc4) + 0xfU >> 4;
        *(uint *)((long)param_1 + 0x6014) = *(int *)(param_1 + 0xbf9) + 0xfU >> 4;
        *(uint *)((long)param_1 + 0x601c) = *(int *)((long)param_1 + 0x5fbc) + 7U >> 3;
        *(uint *)(param_1 + 0xc04) = *(int *)(param_1 + 0xbf8) + 7U >> 3;
        *(uint *)((long)param_1 + 0x6024) = *(int *)((long)param_1 + 0x5fc4) + 7U >> 3;
        *(uint *)(param_1 + 0xc05) = *(int *)(param_1 + 0xbf9) + 7U >> 3;
        uVar1 = *(uint *)(param_1 + 0xe);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = *(uint *)((long)param_1 + 0x5fc4) / uVar1;
        }
        if (*(uint *)((long)param_1 + 0x5fc4) == uVar2 * uVar1) {
          iVar3 = *(int *)((long)param_1 + 0x5fc4);
        }
        else {
          uVar1 = 0;
          if (*(uint *)(param_1 + 0xe) != 0) {
            uVar1 = *(uint *)((long)param_1 + 0x5fc4) / *(uint *)(param_1 + 0xe);
          }
          iVar3 = (uVar1 + 1) * *(int *)(param_1 + 0xe);
        }
        *(int *)(param_1 + 0xc00) = iVar3;
        uVar1 = *(uint *)(param_1 + 0xe);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = *(uint *)(param_1 + 0xbf9) / uVar1;
        }
        if (*(uint *)(param_1 + 0xbf9) == uVar2 * uVar1) {
          iVar3 = *(int *)(param_1 + 0xbf9);
        }
        else {
          uVar1 = 0;
          if (*(uint *)(param_1 + 0xe) != 0) {
            uVar1 = *(uint *)(param_1 + 0xbf9) / *(uint *)(param_1 + 0xe);
          }
          iVar3 = (uVar1 + 1) * *(int *)(param_1 + 0xe);
        }
        *(int *)((long)param_1 + 0x6004) = iVar3;
        *(uint *)((long)param_1 + 0x6044) =
             ((*(int *)(param_1 + 0xbf9) + *(int *)((long)param_1 + 100)) - 1U &
             -*(int *)((long)param_1 + 100)) >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
        *(uint *)(param_1 + 0xc09) =
             ((*(int *)((long)param_1 + 0x5fc4) + *(int *)((long)param_1 + 100)) - 1U &
             -*(int *)((long)param_1 + 100)) >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
        *(int *)((long)param_1 + 0x604c) = *(int *)((long)param_1 + 0x6044) << 1;
        *(int *)(param_1 + 0xc0a) = *(int *)(param_1 + 0xc09) << 1;
        *(uint *)((long)param_1 + 0x606c) =
             ((*(int *)((long)param_1 + 0x5fc4) + *(int *)((long)param_1 + 100) * 2) - 1U &
             *(int *)((long)param_1 + 100) * -2) >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
        *(uint *)(param_1 + 0xc0e) =
             ((*(int *)((long)param_1 + 0x5fc4) + *(int *)((long)param_1 + 100) * 4) - 1U &
             *(int *)((long)param_1 + 100) * -4) >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
        *(int *)((long)param_1 + 0x6054) = *(int *)((long)param_1 + 0x6044) << 1;
        *(int *)(param_1 + 0xc0b) = *(int *)(param_1 + 0xc09) << 1;
        *(int *)((long)param_1 + 0x605c) =
             *(int *)((long)param_1 + 0x6054) * *(int *)(param_1 + 0xc0b);
        *(int *)(param_1 + 0xc0c) = *(int *)((long)param_1 + 0x6054) + -1;
        *(int *)((long)param_1 + 0x6064) = *(int *)(param_1 + 0xc0b) + -1;
        *(int *)(param_1 + 0xc0d) = *(int *)((long)param_1 + 0x605c) + -1;
        *(int *)(param_1 + 0xc0f) = *(int *)(param_1 + 0xc02) * *(int *)((long)param_1 + 0x6014);
        *(undefined4 *)(param_1 + 0xc03) = *(undefined4 *)((long)param_1 + 0x5fcc);
        *(undefined4 *)((long)param_1 + 0x5fa4) = 1;
        if (*(char *)(param_1 + 0xdde) != '\0') {
          *(undefined1 *)(param_1 + 0xec7) = 0;
          *(undefined1 *)(param_1 + 0xd9d) = *(undefined1 *)(param_1 + 0xec7);
        }
        if (*(int *)(param_1 + 0xdc7) == 3) {
          *(undefined1 *)(param_1 + 0xd9d) = 0;
          *(undefined1 *)(param_1 + 0xec7) = *(undefined1 *)(param_1 + 0xd9d);
          *(undefined1 *)((long)param_1 + 0x7424) = *(undefined1 *)(param_1 + 0xec7);
        }
        if (*(char *)((long)param_1 + 0x7424) != '\0') {
          *(undefined1 *)(param_1 + 0xfa3) = 0;
        }
        if (((*(char *)(param_1 + 0xec7) != '\0') || (*(int *)(param_1 + 0xe70) != 0)) ||
           (*(char *)((long)param_1 + 0x75fe) != '\0')) {
          if (*(char *)((long)param_1 + 0x75fe) == '\0') {
            *(undefined1 *)(param_1 + 0xec7) = 1;
            *(undefined4 *)(param_1 + 0xe70) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0xec7) = 0;
            *(undefined4 *)(param_1 + 0xe70) = 0;
          }
        }
        if (*(int *)(param_1 + 0xd8d) == 0) {
          *(undefined1 *)(param_1 + 0xd9a) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0xd9a) = 0;
          *(undefined1 *)((long)param_1 + 0x66f4) = 0;
        }
        if (*(char *)(param_1 + 0xe76) != '\0') {
          *(undefined4 *)((long)param_1 + 0x75ec) = 0;
        }
        if (*(char *)(param_1 + 0xec7) != '\0') {
          *(undefined1 *)((long)param_1 + 0x7639) = 1;
          *(undefined1 *)((long)param_1 + 0x755a) = 1;
          *(undefined1 *)((long)param_1 + 0x6c74) = 1;
        }
        if (*(uint *)(param_1 + 0xcd4) < 0x21010) {
          *(undefined4 *)((long)param_1 + 0x84) = 0;
          *(undefined4 *)(param_1 + 0xeb9) = 2;
          *(undefined1 *)((long)param_1 + 0x6c74) = 0;
        }
        else {
          *(undefined4 *)((long)param_1 + 0x84) = 1;
          *(undefined4 *)(param_1 + 0xeb9) = 5;
          *(undefined1 *)((long)param_1 + 0x6c74) = 1;
        }
        iVar3 = h265CheckCapability(param_1);
        if (iVar3 < 0) {
          iVar3 = 3;
        }
        else {
          if (*(char *)((long)param_1 + 0x116) == '\0') {
            h265InitGop(param_1,0);
          }
          iVar3 = h265InitMemory(param_1);
          if (iVar3 < 0) {
            iVar3 = 6;
          }
          else {
            h265InitRegInfo(param_1);
            h265InitHeaderInfo(param_1);
            if ((*(char *)(param_1 + 0xc63) == '\x01') && (param_1[0xfaa] == 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: init p_enc->input_width_16align = %d\n",_BitStreamReset,
                       "cedarc","H265Init",0x13dd,*(int *)((long)param_1 + 0x5fbc));
              }
              iVar3 = (*(int *)((long)param_1 + 0x5fbc) + 0xfU >> 4) << 5;
              uVar6 = __EncAdapterMemPalloc(uVar5,iVar3,uVar6,uVar7);
              param_1[0xfaa] = uVar6;
              if (param_1[0xfaa] == 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                         CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265Init",0x13e3
                        );
                }
                return -1;
              }
              __EncAdapterMemFlushCache(uVar5,param_1[0xfaa],iVar3);
              uVar5 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xfaa]);
              param_1[0xfab] = uVar5;
              param_1[0xfab] = (ulong)param_1[0xfab] >> 8;
              param_1[0xc6d] = param_1[0xfab];
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******h265 basic params********\n",_close,"cedarc","H265Init"
                     ,0x13ef);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: profile:%d, level:%d, frameRate:%d, bitRate:%d, 3d_filter:%d\n"
                     ,_close,"cedarc","H265Init",0x13f5,*(int *)((long)param_1 + 0x4c),
                     *(int *)(param_1 + 10),*(int *)(param_1 + 8) / 1000,*(int *)(param_1 + 6),
                     (uint)*(byte *)(param_1 + 0xe76));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: idr_period:%d, intra_period:%d, gop_size:%d, virtual_i_period:%d\n"
                     ,_close,"cedarc","H265Init",0x13fa,*(int *)((long)param_1 + 0xfc),
                     *(int *)(param_1 + 0x21),*(int *)((long)param_1 + 0x104),
                     *(int *)((long)param_1 + 0x77ac));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: init_qp:%d, color_format:%d, rotage_angle:%d, longTerm ref:%d\n\n"
                     ,_close,"cedarc","H265Init",0x13ff,*(int *)((long)param_1 + 0x6cc4),
                     *(int *)(param_1 + 0xbfa),*(int *)(param_1 + 0xee0),
                     (uint)*(byte *)((long)param_1 + 0x2095));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******size params********\n",_close,"cedarc","H265Init",
                     0x1401);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: input_size[%dx%d],output_size[%dx%d]\n\n",_close,"cedarc",
                     "H265Init",0x1406,*(int *)((long)param_1 + 0x5fbc),*(int *)(param_1 + 0xbf8),
                     *(int *)((long)param_1 + 0x5fc4),*(int *)(param_1 + 0xbf9));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******bitRate qp params********\n",_close,"cedarc","H265Init"
                     ,0x1408);
            }
            if (*(int *)(param_1 + 0xdc7) == 2) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: bitRate mode: AVBR, max_bit_rate:%d, enc_quality:%d, qp:%d\n"
                       ,_close,"cedarc","H265Init",0x140d,*(int *)(param_1 + 0xdce),
                       *(int *)(param_1 + 0xdcf),*(int *)(param_1 + 0xdd8));
              }
            }
            else if ((*(int *)(param_1 + 0xdc7) == 0) && (_GLOBAL_LOG_LEVEL < 4)) {
              printf("%s: %s <%s:%u>: bitRate mode: CBR\n",_close,"cedarc","H265Init",0x140f);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: bitRate:%d, fixQp:%d, fix_qp_i;%d, fix_qp_p:%d, qp_min:%d, qp_max:%d, i_offset:%d\n\n"
                     ,_close,"cedarc","H265Init",0x1417,*(int *)(param_1 + 6),
                     *(int *)(param_1 + 0xd8d),*(int *)((long)param_1 + 0x6c6c),
                     *(int *)(param_1 + 0xd8e),*(int *)((long)param_1 + 0x6cbc),
                     *(int *)(param_1 + 0xd97),*(int *)((long)param_1 + 0x6ccc));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******vbv params********\n",_close,"cedarc","H265Init",0x141a
                    );
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, maxFrameLen:%d.\n\n"
                     ,_close,"cedarc","H265Init",0x141f,*(int *)(param_1 + 0xcdb),
                     *(int *)(param_1[0xcd3] + 0x6c),*(int *)(param_1[0xcd3] + 0x58),
                     *(int *)(param_1 + 7));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******smart params********\n",_close,"cedarc","H265Init",
                     0x1422);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: smart_flag:%d,bin_flag:%d, bin_th;%d, shift_bit:%d\n\n",_close
                     ,"cedarc","H265Init",0x1427,(uint)*(byte *)(param_1 + 0xec7),
                     (uint)*(byte *)((long)param_1 + 0x7639),*(int *)((long)param_1 + 0x763c),
                     *(int *)(param_1 + 0xec8));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******high pass filter params********\n",_close,"cedarc",
                     "H265Init",0x1429);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: hpf_flag:%d, level:%d, coef_shift;%d, coef_th:%d, contrast_th:%d, mad_th:%d\n\n"
                     ,_close,"cedarc","H265Init",0x1430,(uint)*(byte *)((long)param_1 + 0x740c),
                     *(int *)(param_1 + 0xe82),*(int *)((long)param_1 + 0x7414),
                     *(int *)(param_1 + 0xe83),*(int *)(param_1 + 0xe84),
                     *(int *)((long)param_1 + 0x741c));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: *******intra inter parm********\n",_close,"cedarc","H265Init",
                     0x1432);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: intra4x4_flag:%d, intra_in_p_flag:%d, adaptive_intra_in_p_flag:%d\n"
                     ,_close,"cedarc","H265Init",0x1436,(uint)*(byte *)((long)param_1 + 0x75fd),
                     (uint)*(byte *)(param_1 + 0xfa3),(uint)*(byte *)((long)param_1 + 0x7d1b));
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: intraCoef:[%d,%d,%d], intraCoef:%d, mergeCoef:%d, skipCoef:%d\n\n"
                     ,_close,"cedarc","H265Init",0x143d,*(int *)((long)param_1 + 0x75cc),
                     *(int *)(param_1 + 0xeba),*(int *)((long)param_1 + 0x75d4),
                     *(int *)(param_1 + 0xebc),*(int *)(param_1 + 0xebb),
                     *(int *)((long)param_1 + 0x75dc));
            }
            iVar3 = 0;
          }
        }
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}

