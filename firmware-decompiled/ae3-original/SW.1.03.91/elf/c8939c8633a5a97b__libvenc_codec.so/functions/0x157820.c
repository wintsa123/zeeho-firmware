// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: H265EncEncode
// address: 0x157820
// body: available
// range: 0x157820-0x158597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H265EncEncode(undefined8 *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  FILE *pFVar9;
  uint local_4;
  
  if (*(int *)(param_1 + 0xf10) == 0) {
    if (*(int *)(param_1 + 6) < 1) {
      if (*(uint *)(param_1 + 0xc07) < 0x870) {
        if (*(uint *)(param_1 + 0xc07) < 0x438) {
          if (*(uint *)(param_1 + 0xc07) < 0x2d0) {
            if (*(uint *)(param_1 + 0xc07) < 0x1e0) {
              *(undefined4 *)(param_1 + 6) = 0x100000;
            }
            else {
              *(undefined4 *)(param_1 + 6) = 0x200000;
            }
          }
          else {
            *(undefined4 *)(param_1 + 6) = 0x400000;
          }
        }
        else {
          *(undefined4 *)(param_1 + 6) = 0x600000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 6) = 0xa00000;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: the set bit_rate is 0, use the encoder default bitRate:%d\n\n",
               ___gmon_start__,"cedarc","H265EncEncode",0x15d7,*(int *)(param_1 + 6));
      }
    }
    if ((*(int *)(param_1 + 0xd97) == 0) &&
       (*(undefined4 *)(param_1 + 0xd97) = 0x33, _GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: the set qp_max is 0, please check, use default 51\n\n",___gmon_start__
             ,"cedarc","H265EncEncode",0x15dc);
    }
    if ((*(int *)(param_1 + 0xdc7) == 2) && (*(char *)(param_1 + 0xec7) == '\0')) {
      *(undefined1 *)((long)param_1 + 0x7639) = 1;
      *(undefined1 *)(param_1 + 0xec7) = 1;
      *(undefined4 *)((long)param_1 + 0x763c) = 6;
      *(undefined4 *)(param_1 + 0xec8) = 2;
    }
    if ((*(char *)((long)param_1 + 0x7d1a) != '\0') &&
       (0x7e8fff < (uint)(*(int *)((long)param_1 + 0x5fc4) * *(int *)(param_1 + 0xbf9)))) {
      *(undefined1 *)((long)param_1 + 0x7d1b) = 1;
    }
    *(undefined1 *)((long)param_1 + 0x7d19) = *(undefined1 *)(param_1 + 0xfa3);
  }
  if ((*(char *)((long)param_1 + 0x7d1c) != '\0') && (param_1[0xfa4] == 0)) {
    uVar4 = *param_1;
    uVar2 = (*(int *)((long)param_1 + 0x5fbc) + 0x1fU & 0xffffffe0) *
            (*(int *)(param_1 + 0xbf8) + 0x7fU & 0xffffff80) >> 1;
    uVar5 = __EncAdapterMemPalloc(uVar4,uVar2,param_1[0xbfc],param_1[0xbfd]);
    param_1[0xfa4] = uVar5;
    if (param_1[0xfa4] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mEncAdapterMemPalloc encPicAddrCVirGray fail\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265EncEncode",0x1601);
      }
      return 0xffffffff;
    }
    memset((void *)param_1[0xfa4],0x80,(ulong)uVar2);
    __EncAdapterMemFlushCache(uVar4,param_1[0xfa4],uVar2);
    uVar4 = __EncAdapterMemGetPhysicAddress(uVar4,param_1[0xfa4]);
    param_1[0xfa5] = uVar4;
  }
  if ((*(char *)(param_1 + 0xe76) != '\0') && (param_1[0xe7c] == 0)) {
    uVar4 = *param_1;
    uVar5 = param_1[0xbfc];
    uVar6 = param_1[0xbfd];
    uVar2 = *(int *)((long)param_1 + 0x606c) * *(int *)((long)param_1 + 0x6044) * 0x30;
    for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      uVar7 = __EncAdapterMemPalloc(uVar4,uVar2,uVar5,uVar6);
      param_1[(long)(int)local_4 + 0xe7c] = uVar7;
      if (param_1[(long)(int)local_4 + 0xe7c] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->filter3d_addr_vir[%d] Palloc failed\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265EncEncode",0x161b,
                 (ulong)local_4);
        }
        return 0xffffffff;
      }
      memset((void *)param_1[(long)(int)local_4 + 0xe7c],0xff,(ulong)uVar2);
      __EncAdapterMemFlushCache(uVar4,param_1[(long)(int)local_4 + 0xe7c],uVar2);
      uVar7 = __EncAdapterMemGetPhysicAddress(uVar4,param_1[(long)(int)local_4 + 0xe7c]);
      param_1[(long)(int)local_4 + 0xe77] = uVar7;
      param_1[(long)(int)local_4 + 0xe77] = (ulong)param_1[(long)(int)local_4 + 0xe77] >> 8;
    }
  }
  iVar3 = BitStreamFreeBufferSize(param_1[0xcd3]);
  if (iVar3 < *(int *)(param_1 + 7)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      uVar4 = CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL);
      uVar8 = BitStreamFreeBufferSize(param_1[0xcd3]);
      iVar1 = *(int *)(param_1[0xcd3] + 0x50);
      iVar3 = iVar1 + 0x3ff;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      printf("%s: %s <%s:%u>: \x1b[40;31mBitStreamFreeBufferSize %d is too small, total[%d]KB\x1b[0m\n"
             ,uVar4,"cedarc","H265EncEncode",0x162a,uVar8 & 0xffffffff,(ulong)(uint)(iVar3 >> 10));
    }
    return 2;
  }
  memcpy(param_1 + 0xc78,param_2,0x170);
  CdcVeReset(param_1[0xbfc],param_1[0xbfd]);
  CdcVeEnableVe(param_1[0xbfc],param_1[0xbfd]);
  if ((*(char *)((long)param_1 + 0x7d19) != '\0') &&
     ((0xeff < *(uint *)((long)param_1 + 0x5fc4) || (0x86f < *(uint *)(param_1 + 0xbf9))))) {
    if (*(int *)((long)param_2 + 0x168) < 0x65) {
      *(undefined1 *)(param_1 + 0xfa3) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xfa3) = 1;
    }
  }
  if (((*(char *)(param_1 + 0xfa3) != '\0') && (*(char *)((long)param_1 + 0x7d1b) != '\0')) &&
     (*(int *)((long)param_1 + (long)*(int *)((long)param_1 + 0x10c) * 0x7c + 0x118) != 0x12)) {
    if (*(uint *)((long)param_1 + 0x7cb4) < 36000) {
      if (*(uint *)((long)param_1 + 0x7cb4) < 32000) {
        *(undefined1 *)((long)param_1 + 0x75fd) = 1;
        *(undefined4 *)((long)param_1 + 0x75cc) = 0x1f;
        *(undefined4 *)(param_1 + 0xeba) = 0x1d;
        *(undefined4 *)((long)param_1 + 0x75d4) = 0x1b;
        *(undefined4 *)(param_1 + 0xebc) = 0x1e;
      }
      else {
        *(undefined1 *)((long)param_1 + 0x75fd) = 0;
        *(undefined4 *)((long)param_1 + 0x75cc) = 0x19;
        *(undefined4 *)(param_1 + 0xeba) = 0x17;
        *(undefined4 *)((long)param_1 + 0x75d4) = 0x15;
        *(undefined4 *)(param_1 + 0xebc) = 0x19;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + 0x75fd) = 0;
      *(undefined4 *)((long)param_1 + 0x75cc) = 0x14;
      *(undefined4 *)(param_1 + 0xeba) = 0x12;
      *(undefined4 *)((long)param_1 + 0x75d4) = 0x10;
      *(undefined4 *)(param_1 + 0xebc) = 0x14;
    }
  }
  if (*(int *)(param_1 + 0xeea) != 0) {
    iVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar3 = 1000000000 / *(int *)(param_1 + 8);
    }
    param_1[0xee9] = (long)iVar3;
    iVar3 = h265InsertNullFrame(param_1);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0xf10) == 0) {
    param_1[0xdbf] = *(undefined8 *)((long)param_2 + 8);
    param_1[0xdc0] = *(undefined8 *)((long)param_2 + 8);
    param_1[0xdc1] = *(undefined8 *)((long)param_2 + 8);
  }
  if (*(char *)(param_1 + 0xea8) != '\0') {
    if ((*(long *)((long)param_2 + 8) <
         (long)((ulong)(uint)(*(int *)((long)param_1 + 0x7544) * 1000) + param_1[0xdbf])) ||
       ((long)((ulong)(uint)(*(int *)(param_1 + 0xea9) * 1000) + param_1[0xdbf]) <
        *(long *)((long)param_2 + 8))) {
      *(undefined1 *)((long)param_1 + 0x754c) = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: save_bsfile_flag:%d\n",_BitStreamReset,"cedarc","H265EncEncode",
               0x1674,(uint)*(byte *)(param_1 + 0xea8));
      }
      if (param_1[0xeaa] == 0) {
        pFVar9 = fopen((char *)(param_1 + 0xe88),"wb");
        param_1[0xeaa] = pFVar9;
        if (param_1[0xeaa] == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mopen bs_file fail\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265EncEncode",0x167a)
            ;
          }
          return 0xffffffff;
        }
        fwrite((void *)param_1[0xc12],1,(ulong)*(uint *)((long)param_1 + 0x60a4),
               (FILE *)param_1[0xeaa]);
      }
      if ((*(char *)((long)param_1 + 0x754c) == '\0') &&
         (*(int *)((long)param_1 + (long)*(int *)((long)param_1 + 0x10c) * 0x7c + 0x118) == 0x12)) {
        *(undefined1 *)((long)param_1 + 0x754c) = 1;
      }
    }
  }
  if ((*(int *)(param_1 + 0xbf5) != 0) && (0 < *(int *)(param_1 + 0xbf6))) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: force_key_frame\n",_BitStreamReset,"cedarc","H265EncEncode",0x168b);
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    *(int *)((long)param_1 + 0x5fb4) = *(int *)(param_1 + 0xbf6) + -1;
    *(undefined4 *)(param_1 + 0xbf6) = 0;
    if (*(char *)((long)param_1 + 0x116) == '\0') {
      h265InitGop(param_1,0);
    }
    else {
      h265InitGop(param_1,(long)param_1 + 0x4014);
    }
    *(undefined4 *)(param_1 + 0xb) = 0;
  }
  iVar3 = h265EncFrame(param_1,param_1 + 0xc78);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if (*(int *)((long)param_1 + 0x7724) != 0) goto LAB_0015856c;
  if (*(int *)(param_1 + 0xd8d) == 0) {
    H265UpdateRcFrame(param_1);
    if (*(int *)(param_1 + 0xbf6) != 0) {
      iVar3 = *(int *)((long)param_1 + 0x104);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(param_1 + 0xbf6) / iVar3;
      }
      if ((*(int *)(param_1 + 0xbf6) != iVar1 * iVar3) &&
         (*(int *)(param_1 + 0xbf6) != *(int *)((long)param_1 + 0xfc) + -1)) goto LAB_00158558;
    }
    H265UpdateRcGop(param_1);
  }
LAB_00158558:
  *(undefined4 *)((long)param_1 + 0x5fa4) = 0;
  h265UpdateFrameCount(param_1);
LAB_0015856c:
  CdcVeDisableVe(param_1[0xbfc],param_1[0xbfd]);
  return 0;
}

