// 功能：功能未能确认；可见对 check_chip、CdcGetConfigParamterInt 的调用。
// rea decompile_all
// name: H264InitVer2
// address: 0x1303d4
// body: available
// range: 0x1303d4-0x130dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264InitVer2(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = check_chip(param_2);
  if (iVar1 == 0) {
    if (param_1[0x7e2] == 0) {
      uVar2 = CdcGetConfigParamterInt("ve_printf_register",0);
      param_1[0x7e2] = uVar2;
    }
    uVar3 = *(undefined8 *)(param_1 + 0x598);
    uVar4 = *(undefined8 *)(param_1 + 0x59a);
    uVar5 = *(undefined8 *)(param_1 + 0x59c);
    iVar1 = check_soc_limit(param_2,(int)param_1[0x3df] / 1000,*param_1);
    if (iVar1 == 0) {
      if ((param_1[0x34a] == 1) && (param_1[0x614] == 0)) {
        param_1[0x614] = 1;
        param_1[0x615] = 0;
        *(undefined8 *)(param_1 + 0x618) = 0x4000000000000000;
        param_1[0x617] = 4;
        *(undefined8 *)(param_1 + 0x61a) = 0x3f847ae147ae147b;
        *(undefined2 *)(param_1 + 0x61c) = 2;
        *(undefined2 *)((long)param_1 + 0x1872) = 2;
        *(double *)(param_1 + 0x618) = (double)(int)param_1[0x35a] / 10.0;
      }
      *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_2 + 0x20);
      uVar6 = CdcVeGetGroupRegAddr
                        (*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),0);
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(long *)(param_1 + 4) = *(long *)(param_1 + 2) + 0xb00;
      uVar6 = IspCreate();
      *(undefined8 *)(param_1 + 0x10) = uVar6;
      SetIspBaseAddress(*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 2) + 0xa00);
      if (*(long *)(param_1 + 0x10) == 0) {
        BitStreamDestroy(*(undefined8 *)(param_1 + 0x4de));
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mh264Context->isp is NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitVer2",0x1286);
        }
        iVar1 = 6;
      }
      else {
        *(undefined1 *)(param_1 + 0x4c) = param_2[0x39];
        *(undefined1 *)((long)param_1 + 0x131) = param_2[0x3a];
        uVar6 = CdcVeGetIcVeVersion(*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30))
        ;
        *(undefined8 *)(param_1 + 0x2c) = uVar6;
        memcpy(param_1 + 0x3b8,param_2,0x40);
        if ((param_1[0x3ba] & 7) == 0) {
          param_1[0x4f] = 1;
        }
        else {
          param_1[0x4f] = 0;
        }
        if ((param_1[0x3e2] == 0x5a) || (param_1[0x3e2] == 0x10e)) {
          uVar2 = param_1[0x3bb];
          param_1[0x3bb] = param_1[0x3bc];
          param_1[0x3bc] = uVar2;
        }
        uVar6 = cdc_malloc(0x400,"H264InitVer2",0x12a0);
        *(undefined8 *)(param_1 + 0x472) = uVar6;
        if ((*(long *)(param_1 + 0x472) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpskip_output_buf malloc error!\n\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitVer2",0x12a3);
        }
        memset(*(void **)(param_1 + 0x472),0,0x400);
        param_1[0x3ca] = param_1[0x3b9] + 0xf & 0xfffffff0;
        param_1[0x3cb] = param_1[0x3ba] + 0xf & 0xfffffff0;
        param_1[0x3c8] = param_1[0x3bb] + 0xf & 0xfffffff0;
        param_1[0x3c9] = param_1[0x3bc] + 0xf & 0xfffffff0;
        param_1[0x3cc] = param_1[0x3b9] + 0xf >> 4;
        param_1[0x3cd] = param_1[0x3ba] + 0xf >> 4;
        param_1[0x3d0] = param_1[0x3b9] + 7 >> 3;
        param_1[0x3d1] = param_1[0x3ba] + 7 >> 3;
        param_1[0x3ce] = param_1[0x3bb] + 0xf >> 4;
        param_1[0x3cf] = param_1[0x3bc] + 0xf >> 4;
        param_1[0x3d2] = param_1[0x3bb] + 7 >> 3;
        param_1[0x3d3] = param_1[0x3bc] + 7 >> 3;
        param_1[0x3db] = param_1[0x3bd];
        param_1[0x3d4] = param_1[0x3ce] * param_1[0x3cf];
        param_1[0x3d5] = param_1[0x3d4] + -1;
        uVar2 = CdcIonGetMemType();
        param_1[0x7dc] = uVar2;
        iVar1 = h264CheckCapability(param_1);
        if (iVar1 < 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = h264InitMemory(param_1);
          if (iVar1 < 0) {
            iVar1 = 6;
          }
          else {
            **(undefined1 **)(param_1 + 0x4de) = *param_2;
            if (param_1[0x3e3] != 0) {
              *(char *)((long)param_1 + 0x3a3) = *(char *)((long)param_1 + 0x3a3) + '\x01';
              *(char *)((long)param_1 + 0x3c5) = *(char *)((long)param_1 + 0x3c5) + '\x01';
              *(char *)((long)param_1 + 0x3c6) = *(char *)((long)param_1 + 0x3c6) + '\x01';
            }
            if (param_1[0x63e] != 0) {
              *(char *)((long)param_1 + 0x3a3) = *(char *)((long)param_1 + 0x3a3) + '\x01';
              *(char *)((long)param_1 + 0x3c5) = *(char *)((long)param_1 + 0x3c5) + '\x01';
              *(char *)((long)param_1 + 0x3c6) = *(char *)((long)param_1 + 0x3c6) + '\x01';
            }
            if ((param_1[2000] != 0) && (param_1[0x7ce] == 3)) {
              *(char *)((long)param_1 + 0x3a3) = *(char *)((long)param_1 + 0x3a3) + '\x01';
              *(char *)((long)param_1 + 0x3c5) = *(char *)((long)param_1 + 0x3c5) + '\x01';
              *(char *)((long)param_1 + 0x3c6) = *(char *)((long)param_1 + 0x3c6) + '\x01';
            }
            if (*(char *)(param_1 + 0x7d1) != '\0') {
              *(char *)((long)param_1 + 0x3a3) = *(char *)((long)param_1 + 0x3a3) + '\x01';
              *(char *)((long)param_1 + 0x3c5) = *(char *)((long)param_1 + 0x3c5) + '\x01';
              *(char *)((long)param_1 + 0x3c6) = *(char *)((long)param_1 + 0x3c6) + '\x01';
            }
            if (((int)param_1[0x63e] < 5) && (0 < (int)param_1[0x63e])) {
              param_1[0x63e] = 5;
            }
            else if ((int)param_1[0x3dc] <= (int)param_1[0x63e]) {
              param_1[0x63e] = 0;
            }
            if (param_1[0x34a] == 3) {
              *(undefined1 *)(param_1 + 0x63f) = 0;
              *(undefined1 *)(param_1 + 0x686) = *(undefined1 *)(param_1 + 0x63f);
            }
            h264InitRegInfo(param_1);
            h264InitRcParam(param_1);
            uVar2 = _RCInitQuene(param_1 + 0x19c);
            param_1[0x183] = uVar2;
            param_1[0x182] = param_1[0x183];
            _H264InitPoc(param_1);
            CdcVeLock(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
            h264InitSpsPps(param_1);
            CdcVeUnLock(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
            if ((*(char *)(param_1 + 0x34) == '\x01') && (*(long *)(param_1 + 0x7de) == 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: init pEnc->input_width_16align = %d\n",_BitStreamReset,
                       "cedarc","H264InitVer2",0x12ff,param_1[0x3ca]);
              }
              iVar1 = ((uint)param_1[0x3ca] >> 4) << 5;
              uVar4 = __EncAdapterMemPalloc(uVar3,iVar1,uVar4,uVar5);
              *(undefined8 *)(param_1 + 0x7de) = uVar4;
              if (*(long *)(param_1 + 0x7de) == 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                         CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitVer2",
                         0x1305);
                }
                return -1;
              }
              memset(*(void **)(param_1 + 0x7de),0,(long)iVar1);
              __EncAdapterMemFlushCache(uVar3,*(undefined8 *)(param_1 + 0x7de),iVar1);
              uVar3 = __EncAdapterMemGetPhysicAddress(uVar3,*(undefined8 *)(param_1 + 0x7de));
              *(undefined8 *)(param_1 + 0x7e0) = uVar3;
              *(ulong *)(param_1 + 0x7e0) = *(ulong *)(param_1 + 0x7e0) >> 8;
              *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x7e0);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: h264Init: input_size[%dx%d], output_size[%dx%d], virtual_period:%d, color_format:%d\n\n"
                     ,_close,"cedarc","H264InitVer2",0x1317,param_1[0x3b9],param_1[0x3ba],
                     param_1[0x3bb],param_1[0x3bc],param_1[0x63e],param_1[0x3be]);
            }
            iVar1 = 0;
          }
        }
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

