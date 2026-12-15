// 功能：功能未能确认；可见对 check_chip、CdcGetConfigParamterInt 的调用。
// rea decompile_all
// name: JpegInit
// address: 0x10f268
// body: available
// range: 0x10f268-0x10f6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int JpegInit(long *param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  iVar1 = check_chip(param_2);
  if (iVar1 == 0) {
    lVar3 = param_1[0x1ba];
    lVar4 = param_1[0x1bb];
    lVar5 = param_1[0x1bc];
    if ((int)param_1[0x1c0] == 0) {
      uVar2 = CdcGetConfigParamterInt("ve_printf_register",0);
      *(undefined4 *)(param_1 + 0x1c0) = uVar2;
    }
    lVar6 = CdcVeGetGroupRegAddr
                      (*(undefined8 *)((long)param_2 + 0x28),*(undefined8 *)((long)param_2 + 0x30),0
                      );
    param_1[3] = lVar6;
    param_1[4] = param_1[3] + 0xb00;
    param_1[0x1ba] = *(long *)((long)param_2 + 0x20);
    memcpy(param_1 + 8,param_2,0x40);
    lVar6 = BitStreamCreate(*(undefined4 *)((long)param_1 + 0x934),param_1[0x1ba],param_1[0xd],
                            param_1[0xe]);
    param_1[2] = lVar6;
    if (param_1[2] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mjpegContext->pBSMamager == NULL\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegInit",0x4d7);
      }
      iVar1 = 6;
    }
    else {
      lVar6 = BitStreamBaseAddress(param_1[2]);
      param_1[7] = lVar6;
      uVar2 = BitStreamBasePhyAddress(param_1[2]);
      *(undefined4 *)(param_1 + 5) = uVar2;
      uVar2 = BitStreamEndPhyAddress(param_1[2]);
      *(undefined4 *)((long)param_1 + 0x2c) = uVar2;
      uVar2 = BitStreamBufferSize(param_1[2]);
      *(undefined4 *)(param_1 + 6) = uVar2;
      lVar6 = IspCreate();
      *param_1 = lVar6;
      SetIspBaseAddress(*param_1,param_1[3] + 0xa00);
      if (*param_1 == 0) {
        BitStreamDestroy(param_1[2]);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mjpegCtx->isp is NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegInit",0x4e9);
        }
        iVar1 = 6;
      }
      else {
        lVar6 = CdcVeGetIcVeVersion(*(undefined8 *)((long)param_2 + 0x28),
                                    *(undefined8 *)((long)param_2 + 0x30));
        param_1[0xa8] = lVar6;
        if (0x1707 < *(uint *)(param_1 + 1)) {
          *(undefined4 *)((long)param_1 + 0x97c) = 1;
          *(undefined4 *)((long)param_1 + 0x55c) = 1;
          *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) >> 8;
          *(uint *)((long)param_1 + 0x2c) = *(uint *)((long)param_1 + 0x2c) >> 8;
        }
        jpegInitSize(param_1);
        if ((*(int *)((long)param_1 + 0x93c) == 1) && ((int)param_1[0x129] == 1)) {
          jpegInitRC(param_1);
        }
        if (((char)param_1[0xac] == '\x01') && (param_1[0x1be] == 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: init jpegCtx->input_width_16align = %d\n",_BitStreamReset,
                   "cedarc","JpegInit",0x504,*(int *)((long)param_1 + 0x44));
          }
          iVar1 = (*(int *)((long)param_1 + 0x44) + 0xfU >> 4) << 5;
          lVar4 = __EncAdapterMemPalloc(lVar3,iVar1,lVar4,lVar5);
          param_1[0x1be] = lVar4;
          if (param_1[0x1be] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mjpegCtx->pOverlayHeaderVir == NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegInit",0x50a);
            }
            return -1;
          }
          __EncAdapterMemFlushCache(lVar3,param_1[0x1be],iVar1);
          lVar3 = __EncAdapterMemGetPhysicAddress(lVar3,param_1[0x1be]);
          param_1[0x1bf] = lVar3;
          param_1[0x1bf] = (ulong)param_1[0x1bf] >> 8;
          param_1[0xb6] = param_1[0x1bf];
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

