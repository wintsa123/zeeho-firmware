// 功能：功能未能确认；可见对 BitStreamCreate、BitStreamBaseAddress 的调用。
// rea decompile_all
// name: h265InitMemory
// address: 0x14d27c
// body: available
// range: 0x14d27c-0x14e743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h265InitMemory(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_4;
  
  uVar5 = *param_1;
  uVar6 = param_1[0xbfc];
  uVar7 = param_1[0xbfd];
  uVar8 = BitStreamCreate(*(undefined4 *)(param_1 + 0xcdb),*param_1,uVar6,uVar7);
  param_1[0xcd3] = uVar8;
  if (param_1[0xcd3] == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->bs_manager == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa2f);
    }
    goto LAB_0014e300;
  }
  uVar8 = BitStreamBaseAddress(param_1[0xcd3]);
  param_1[0xcda] = uVar8;
  uVar8 = BitStreamBasePhyAddress(param_1[0xcd3]);
  param_1[0xcd7] = uVar8;
  param_1[0xcd7] = (ulong)param_1[0xcd7] >> 8;
  uVar8 = BitStreamEndPhyAddress(param_1[0xcd3]);
  param_1[0xcd8] = uVar8;
  param_1[0xcd8] = (ulong)param_1[0xcd8] >> 8;
  uVar4 = BitStreamBufferSize(param_1[0xcd3]);
  *(undefined4 *)(param_1 + 0xcd9) = uVar4;
  *(int *)(param_1 + 0xcaf) = *(int *)(param_1 + 0x22) + 1;
  iVar3 = *(int *)((long)param_1 + 0x6034) * (*(int *)(param_1 + 0xc07) + 8);
  iVar1 = (int)(*(int *)((long)param_1 + 0x6034) * (*(int *)(param_1 + 0xbf9) + 0x3fU & 0xffffffc0))
          >> 1;
  for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
    uVar8 = __EncAdapterMemPalloc(uVar5,iVar3 + iVar1,uVar6,uVar7);
    param_1[(long)(int)local_4 + 0xcb0] = uVar8;
    if (param_1[(long)(int)local_4 + 0xcb0] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->pic_addr_vir[%d] Palloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa45,
               (ulong)local_4);
      }
      goto LAB_0014e300;
    }
    __EncAdapterMemFlushCache(uVar5,param_1[(long)(int)local_4 + 0xcb0],iVar3 + iVar1);
    uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[(long)(int)local_4 + 0xcb0]);
    param_1[(long)(int)local_4 + 0xcb5] = uVar8;
    param_1[(long)(int)local_4 + 0xcb5] = (ulong)param_1[(long)(int)local_4 + 0xcb5] >> 8;
    param_1[(long)(int)local_4 + 0xcba] = param_1[(long)(int)local_4 + 0xcb5] + (long)(iVar3 >> 8);
  }
  *(undefined4 *)(param_1 + 0xcbf) = *(undefined4 *)(param_1 + 0xcaf);
  if (*(char *)(param_1 + 0xc77) == '\0') {
    iVar1 = ((*(int *)(param_1 + 0xc02) + 0x1fU & 0xffffffe0) * 2 +
            ((*(int *)(param_1 + 0xc02) + 0x2fU) / 0x30) * 0x20) *
            (*(int *)(param_1 + 0xbf9) + 0x48U >> 3);
    for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcbf); local_4 = local_4 + 1) {
      uVar8 = __EncAdapterMemPalloc(uVar5,iVar1,uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xcc0] = uVar8;
      if (param_1[(long)(int)local_4 + 0xcc0] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->sub_pic_addr_vir[%d] Palloc failed\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa5e,
                 (ulong)local_4);
        }
        goto LAB_0014e300;
      }
      __EncAdapterMemFlushCache(uVar5,param_1[(long)(int)local_4 + 0xcc0],iVar1);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[(long)(int)local_4 + 0xcc0]);
      param_1[(long)(int)local_4 + 0xcc5] = uVar8;
      param_1[(long)(int)local_4 + 0xcc5] = (ulong)param_1[(long)(int)local_4 + 0xcc5] >> 8;
    }
  }
  if (*(char *)((long)param_1 + 0x755a) != '\0') {
    *(int *)(param_1 + 0xeb8) = *(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) * 0x10;
    *(int *)((long)param_1 + 0x605c) =
         *(int *)(param_1 + 0xc0e) * 4 * *(int *)((long)param_1 + 0x6044);
    for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      uVar8 = __EncAdapterMemPalloc(uVar5,*(undefined4 *)(param_1 + 0xeb8),uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xeb1] = uVar8;
      if (param_1[(long)(int)local_4 + 0xeb1] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->mv_addr_vir[%d] Palloc failed\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa74,
                 (ulong)local_4);
        }
        goto LAB_0014e300;
      }
      __EncAdapterMemFlushCache
                (uVar5,param_1[(long)(int)local_4 + 0xeb1],*(undefined4 *)(param_1 + 0xeb8));
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[(long)(int)local_4 + 0xeb1]);
      param_1[(long)(int)local_4 + 0xeac] = uVar8;
      param_1[(long)(int)local_4 + 0xeac] = (ulong)param_1[(long)(int)local_4 + 0xeac] >> 8;
    }
    uVar8 = cdc_malloc(*(int *)((long)param_1 + 0x605c) * 0xc,"h265InitMemory",0xa7e);
    param_1[0xeb6] = uVar8;
    if (param_1[0xeb6] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmv_list malloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa81);
      }
      goto LAB_0014e300;
    }
    uVar8 = cdc_malloc(*(int *)((long)param_1 + 0x605c) * 0xc,"h265InitMemory",0xa86);
    param_1[0xeb7] = uVar8;
    if (param_1[0xeb7] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmv_list_bak malloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa89);
      }
      goto LAB_0014e300;
    }
  }
  if (*(char *)(param_1 + 0xe76) != '\0') {
    uVar2 = *(int *)((long)param_1 + 0x606c) * *(int *)((long)param_1 + 0x6044) * 0x30;
    for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      uVar8 = __EncAdapterMemPalloc(uVar5,uVar2,uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xe7c] = uVar8;
      if (param_1[(long)(int)local_4 + 0xe7c] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->filter3d_addr_vir[%d] Palloc failed\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xa98,
                 (ulong)local_4);
        }
        goto LAB_0014e300;
      }
      memset((void *)param_1[(long)(int)local_4 + 0xe7c],0xff,(ulong)uVar2);
      __EncAdapterMemFlushCache(uVar5,param_1[(long)(int)local_4 + 0xe7c],uVar2);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[(long)(int)local_4 + 0xe7c]);
      param_1[(long)(int)local_4 + 0xe77] = uVar8;
      param_1[(long)(int)local_4 + 0xe77] = (ulong)param_1[(long)(int)local_4 + 0xe77] >> 8;
    }
  }
  *(int *)(param_1 + 0xcde) = (*(int *)((long)param_1 + 0x6044) + -1) * 0xc + 0x200;
  uVar8 = __EncAdapterMemPalloc(uVar5,*(undefined4 *)(param_1 + 0xcde),uVar6,uVar7);
  param_1[0xcdc] = uVar8;
  if (param_1[0xcdc] == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->mb_rc_addr_vir Palloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xaa9);
    }
  }
  else {
    memset((void *)param_1[0xcdc],0,(ulong)*(uint *)(param_1 + 0xcde));
    __EncAdapterMemFlushCache(uVar5,param_1[0xcdc],*(undefined4 *)(param_1 + 0xcde));
    uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xcdc]);
    param_1[0xcdd] = uVar8;
    param_1[0xcdd] = (ulong)param_1[0xcdd] >> 8;
    uVar8 = __EncAdapterMemPalloc(uVar5,*(int *)((long)param_1 + 0x6034) << 3,uVar6,uVar7);
    param_1[0xe74] = uVar8;
    if (param_1[0xe74] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->mb_info_addr_vir Palloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xab7);
      }
    }
    else {
      __EncAdapterMemFlushCache(uVar5,param_1[0xe74],*(int *)((long)param_1 + 0x6034) << 3);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xe74]);
      param_1[0xe75] = uVar8;
      param_1[0xe75] = (ulong)param_1[0xe75] >> 8;
      uVar8 = __EncAdapterMemPalloc(uVar5,*(int *)((long)param_1 + 0x603c) << 3,uVar6,uVar7);
      param_1[0xe72] = uVar8;
      if (param_1[0xe72] != 0) {
        __EncAdapterMemFlushCache(uVar5,param_1[0xe72],*(int *)((long)param_1 + 0x603c) << 3);
        uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xe72]);
        param_1[0xe73] = uVar8;
        param_1[0xe73] = (ulong)param_1[0xe73] >> 8;
        if (*(char *)(param_1 + 0xec3) != '\0') {
          *(undefined4 *)(param_1 + 0xec0) = *(undefined4 *)((long)param_1 + 0x605c);
          uVar8 = __EncAdapterMemPalloc(uVar5,*(undefined4 *)(param_1 + 0xec0),uVar6,uVar7);
          param_1[0xec2] = uVar8;
          if (param_1[0xec2] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_mode_ctrl_addr_vir Palloc failed\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",
                     0xad8);
            }
            goto LAB_0014e300;
          }
          memset((void *)param_1[0xec2],0,(ulong)*(uint *)(param_1 + 0xec0));
          __EncAdapterMemFlushCache(uVar5,param_1[0xec2],*(undefined4 *)(param_1 + 0xec0));
          uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xec2]);
          param_1[0xec1] = uVar8;
          param_1[0xec1] = (ulong)param_1[0xec1] >> 8;
        }
        if (*(char *)((long)param_1 + 0x6c74) != '\0') {
          *(int *)(param_1 + 0xd8f) =
               *(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) * 0x18;
          uVar8 = __EncAdapterMemPalloc(uVar5,*(undefined4 *)(param_1 + 0xd8f),uVar6,uVar7);
          param_1[0xd91] = uVar8;
          if (param_1[0xd91] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_info_output_addr_vir Palloc failed\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",
                     0xaec);
            }
            goto LAB_0014e300;
          }
          __EncAdapterMemFlushCache(uVar5,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
          uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xd91]);
          param_1[0xd90] = uVar8;
          param_1[0xd90] = (ulong)param_1[0xd90] >> 8;
        }
        if (*(char *)((long)param_1 + 0x7d1c) != '\0') {
          uVar2 = (*(int *)((long)param_1 + 0x5fbc) + 0x1fU & 0xffffffe0) *
                  (*(int *)((long)param_1 + 0x5fbc) + 0x7fU & 0xffffff80) >> 1;
          uVar8 = __EncAdapterMemPalloc(uVar5,uVar2,uVar6,uVar7);
          param_1[0xfa4] = uVar8;
          if (param_1[0xfa4] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mEncAdapterMemPalloc encPicAddrCVirGray fail\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",
                     0xafe);
            }
            goto LAB_0014e300;
          }
          memset((void *)param_1[0xfa4],0x80,(ulong)uVar2);
          __EncAdapterMemFlushCache(uVar5,param_1[0xfa4],uVar2);
          uVar5 = __EncAdapterMemGetPhysicAddress(uVar5,param_1[0xfa4]);
          param_1[0xfa5] = uVar5;
        }
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->dblk_addr_vir Palloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitMemory",0xac6);
      }
    }
  }
LAB_0014e300:
  if (param_1[0xcd3] != 0) {
    BitStreamDestroy(param_1[0xcd3]);
    param_1[0xcd3] = 0;
  }
  for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
    if (param_1[(long)(int)local_4 + 0xcb0] != 0) {
      __EncAdapterMemPfree(uVar5,param_1[(long)(int)local_4 + 0xcb0],uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xcb0] = 0;
    }
  }
  for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcbf); local_4 = local_4 + 1) {
    if (param_1[(long)(int)local_4 + 0xcc0] != 0) {
      __EncAdapterMemPfree(uVar5,param_1[(long)(int)local_4 + 0xcc0],uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xcc0] = 0;
    }
  }
  for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
    if (param_1[(long)(int)local_4 + 0xeb1] != 0) {
      __EncAdapterMemPfree(uVar5,param_1[(long)(int)local_4 + 0xeb1],uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xeb1] = 0;
    }
  }
  if (param_1[0xeb6] != 0) {
    cdc_free(param_1[0xeb6]);
    param_1[0xeb6] = 0;
  }
  if (param_1[0xeb7] != 0) {
    cdc_free(param_1[0xeb7]);
    param_1[0xeb7] = 0;
  }
  for (local_4 = 0; (int)local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
    if (param_1[(long)(int)local_4 + 0xe7c] != 0) {
      __EncAdapterMemPfree(uVar5,param_1[(long)(int)local_4 + 0xe7c],uVar6,uVar7);
      param_1[(long)(int)local_4 + 0xe7c] = 0;
    }
  }
  if (param_1[0xcdc] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xcdc],uVar6,uVar7);
    param_1[0xcdc] = 0;
  }
  if (param_1[0xe74] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xe74],uVar6,uVar7);
    param_1[0xe74] = 0;
  }
  if (param_1[0xe72] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xe72],uVar6,uVar7);
    param_1[0xe72] = 0;
  }
  if (param_1[0xec2] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xec2],uVar6,uVar7);
    param_1[0xec2] = 0;
  }
  if (param_1[0xd91] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xd91],uVar6,uVar7);
    param_1[0xd91] = 0;
  }
  if (param_1[0xf93] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xf93],uVar6,uVar7);
    param_1[0xf93] = 0;
  }
  if (param_1[0xf91] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xf91],uVar6,uVar7);
    param_1[0xf91] = 0;
  }
  if (param_1[0xfa4] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xfa4],uVar6,uVar7);
    param_1[0xfa4] = 0;
  }
  if (param_1[0xfaa] != 0) {
    __EncAdapterMemPfree(uVar5,param_1[0xfaa],uVar6,uVar7);
    param_1[0xfaa] = 0;
  }
  return 0xffffffff;
}

