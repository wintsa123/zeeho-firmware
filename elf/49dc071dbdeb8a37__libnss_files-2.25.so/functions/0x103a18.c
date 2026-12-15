// 功能：功能未能确认；可见对 __assert_fail、__libc_alloc_buffer_create_failure 的调用。
// rea decompile_all
// name: FUN_00103a18
// address: 0x103a18
// body: available
// range: 0x103a18-0x10400f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103fc4 to 0x102320 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103fe4 to 0x102320 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10400c to 0x102320 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00103a18(undefined8 param_1,undefined8 param_2,uint param_3,char **param_4,long param_5,
            long param_6,int *param_7,int *param_8,undefined4 param_9)

{
  char *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *__dest;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 local_570 [16];
  char *local_560;
  long *local_558;
  int local_54c;
  long *local_548;
  long local_540;
  long local_538;
  undefined1 *local_530;
  undefined1 auStack_528 [128];
  long local_4a8;
  long local_4a0;
  undefined1 *local_498;
  undefined1 auStack_490 [128];
  undefined1 *local_410;
  undefined8 local_408;
  undefined1 auStack_400 [1024];
  
  if ((param_3 & 0xfffffff7) != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("af == AF_INET || af == AF_INET6","nss_files/files-hosts.c",0x83,
                  "gethostbyname3_multi");
  }
  plVar10 = (long *)param_4[3];
  local_410 = auStack_400;
  local_530 = auStack_528;
  local_540 = 0;
  local_538 = 0x10;
  local_498 = auStack_490;
  local_4a8 = 0;
  local_4a0 = 0x10;
  local_408 = 0x400;
  lVar7 = *plVar10;
  if (lVar7 != 0) {
    lVar12 = 8;
    do {
      if (local_538 != -1) {
        if (local_540 == local_538) {
          FUN_00103920(&local_540);
          plVar10 = (long *)param_4[3];
        }
        else {
          *(long *)(local_530 + local_540 * 8) = lVar7;
          local_540 = local_540 + 1;
        }
      }
      lVar7 = *(long *)((long)plVar10 + lVar12);
      lVar12 = lVar12 + 8;
    } while (lVar7 != 0);
  }
  plVar10 = (long *)param_4[1];
  lVar7 = *plVar10;
  if (lVar7 != 0) {
    lVar12 = 8;
    do {
      if (local_4a0 != -1) {
        if (local_4a0 == local_4a8) {
          FUN_00103920(&local_4a8);
          plVar10 = (long *)param_4[1];
        }
        else {
          *(long *)(local_498 + local_4a8 * 8) = lVar7;
          local_4a8 = local_4a8 + 1;
        }
      }
      lVar7 = *(long *)((long)plVar10 + lVar12);
      lVar12 = lVar12 + 8;
    } while (lVar7 != 0);
  }
  auVar13._8_8_ = (long *)(param_5 + param_6);
  auVar13._0_8_ = plVar10;
  if ((long *)(param_5 + param_6) < plVar10) {
    __libc_alloc_buffer_create_failure(plVar10);
  }
  local_570 = auVar13;
LAB_00103b40:
  while( true ) {
    iVar5 = FUN_001033f8(param_1,&local_560,local_410,local_408,param_7,param_8,param_3,param_9);
    if (iVar5 == -2) break;
    if (iVar5 != 1) {
LAB_00103ec0:
      lVar12 = local_4a8;
      lVar7 = local_540;
      pcVar6 = (char *)__libc_alloc_buffer_alloc_array(local_570,8,8,local_540 + 1);
      __dest = (char *)__libc_alloc_buffer_alloc_array(local_570,8,8,lVar12 + 1);
      if (pcVar6 != (char *)0x0 && __dest != (char *)0x0) {
        memcpy(pcVar6,local_530,lVar7 << 3);
        pcVar1 = pcVar6 + lVar7 * 8;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        memcpy(__dest,local_498,lVar12 << 3);
        uVar9 = 1;
        pcVar1 = __dest + lVar12 * 8;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        param_4[1] = __dest;
        param_4[3] = pcVar6;
        goto LAB_00103dfc;
      }
      goto LAB_00103d00;
    }
    iVar5 = __strcasecmp(param_2,local_560);
    if (iVar5 == 0) {
      lVar12 = 0;
      lVar7 = *local_548;
      while (lVar7 != 0) {
LAB_00103c1c:
        if (param_3 != 2) {
          if (local_54c != 0x10) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("tmp_result_buf.h_length == 16","nss_files/files-hosts.c",0xd5,
                          "gethostbyname3_multi");
          }
          pvVar11 = (void *)(local_570._0_8_ + 3 & 0xfffffffffffffffc);
          uVar8 = (long)pvVar11 + 0x10;
          if ((ulong)local_570._0_8_ <= pvVar11 && 0xf < uVar8) goto LAB_00103bbc;
LAB_00103c50:
          local_570._0_8_ = 0;
          local_570._8_8_ = 0;
LAB_00103c54:
          *param_7 = 0x22;
          *param_8 = -1;
          break;
        }
        if (local_54c != 4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("tmp_result_buf.h_length == 4","nss_files/files-hosts.c",0xd0,
                        "gethostbyname3_multi");
        }
        pvVar11 = (void *)(local_570._0_8_ + 3 & 0xfffffffffffffffc);
        uVar8 = (long)pvVar11 + 4;
        if (pvVar11 < (ulong)local_570._0_8_ || uVar8 < 4) goto LAB_00103c50;
LAB_00103bbc:
        if ((ulong)local_570._8_8_ < uVar8) goto LAB_00103c50;
        local_570._0_8_ = uVar8;
        if (pvVar11 == (void *)0x0) goto LAB_00103c54;
        pvVar11 = memcpy(pvVar11,*(void **)((long)local_548 + lVar12),(long)local_54c);
        if (local_538 != -1) {
          if (local_538 == local_540) {
            FUN_00103920(&local_540,pvVar11);
          }
          else {
            *(void **)(local_530 + local_540 * 8) = pvVar11;
            local_540 = local_540 + 1;
          }
        }
        lVar12 = lVar12 + 8;
        lVar7 = *(long *)((long)local_548 + lVar12);
      }
      lVar7 = *local_558;
      if (lVar7 != 0) {
LAB_00103c70:
        lVar12 = 8;
        do {
          uVar3 = local_570._0_8_;
          auVar13 = __libc_alloc_buffer_copy_string(local_570._0_8_,local_570._8_8_,lVar7);
          if (auVar13._0_8_ == 0) {
            uVar3 = 0;
          }
          local_570 = auVar13;
          if (local_4a0 != -1) {
            if (local_4a0 == local_4a8) {
              FUN_00103920(&local_4a8,uVar3);
            }
            else {
              *(undefined8 *)(local_498 + local_4a8 * 8) = uVar3;
              local_4a8 = local_4a8 + 1;
            }
          }
          lVar7 = *(long *)((long)local_558 + lVar12);
          lVar12 = lVar12 + 8;
        } while (lVar7 != 0);
      }
      pcVar6 = local_560;
      iVar5 = strcmp(*param_4,local_560);
      uVar3 = local_570._0_8_;
      auVar13 = local_570;
      if (iVar5 != 0) {
        auVar13 = __libc_alloc_buffer_copy_string(local_570._0_8_,local_570._8_8_,pcVar6);
        if (auVar13._0_8_ == 0) {
          uVar3 = 0;
        }
        if (local_4a0 != -1) {
          if (local_4a0 == local_4a8) {
            local_570 = auVar13;
            FUN_00103920(&local_4a8,uVar3);
            auVar13 = local_570;
          }
          else {
            *(undefined8 *)(local_498 + local_4a8 * 8) = uVar3;
            local_4a8 = local_4a8 + 1;
          }
          goto LAB_00103ce0;
        }
LAB_00103eac:
        *param_7 = 0xc;
        *param_8 = -1;
        param_4 = &local_560;
        local_570 = auVar13;
        goto LAB_00103ec0;
      }
LAB_00103ce0:
      local_570._0_8_ = auVar13._0_8_;
      if ((local_538 == -1) || (local_4a0 == -1)) goto LAB_00103eac;
      bVar2 = local_570._0_8_ == 0;
      local_570 = auVar13;
      if (bVar2) {
LAB_00103d00:
        *param_7 = 0x22;
        *param_8 = -1;
        uVar9 = 0xfffffffe;
        if (local_410 != auStack_400) {
          free(local_410);
          uVar9 = 0xfffffffe;
        }
LAB_00103d34:
        if (local_530 != auStack_528) {
          free(local_530);
        }
        local_540 = 0;
        local_538 = 0x10;
        local_530 = auStack_528;
        if (local_498 != auStack_490) {
          free(local_498);
        }
        return uVar9;
      }
    }
    else {
      lVar7 = *local_558;
      if (lVar7 != 0) {
        lVar12 = lVar7;
        plVar10 = local_558;
        do {
          iVar5 = __strcasecmp(param_2,lVar12);
          if (iVar5 == 0) {
            lVar12 = 0;
            if (*local_548 != 0) goto LAB_00103c1c;
            goto LAB_00103c70;
          }
          plVar10 = plVar10 + 1;
          lVar12 = *plVar10;
        } while (lVar12 != 0);
      }
    }
  }
  uVar9 = 0xfffffffe;
  if ((*param_8 == -1) && (*param_7 == 0x22)) {
    cVar4 = __libc_scratch_buffer_grow(&local_410);
    uVar9 = 0xfffffffe;
    if (cVar4 != '\0') goto LAB_00103b40;
    *param_7 = 0xc;
  }
LAB_00103dfc:
  if (local_410 != auStack_400) {
    free(local_410);
  }
  goto LAB_00103d34;
}

