// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: rtk_check_epatch_signature
// address: 0x1c9f88
// body: available
// range: 0x1c9f88-0x1ca003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ca000 to 0x1ccfa4 FUN_001ccfa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtk_check_epatch_signature(long param_1,char param_2)

{
  uint uVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  tm *ptVar10;
  ulong uVar11;
  void *pvVar12;
  uint *puVar13;
  long lVar14;
  timeval tStack_228;
  char acStack_218 [24];
  char acStack_200 [512];
  
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if (param_2 == '\x01') {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d using legacy parsing rule(V1) %s","GOC",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (1 < iVar5) {
      uVar8 = FUN_001ccfa4(&func_printf_file);
      return uVar8;
    }
    if (*(short *)(param_1 + 8) == 0x1200) {
      iVar5 = *(int *)(param_1 + 0x1c);
      if ((iVar5 < 9) ||
         (iVar6 = memcmp(*(void **)(param_1 + 0x30),"RealtechRTBTCore[%s-D] %04d BT fw file: %s%s",8
                        ), pFVar2 = _stderr, iVar6 != 0)) {
        uVar1 = iVar5 + (int)*(undefined8 *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x28) = uVar1;
        pvVar12 = malloc((ulong)uVar1);
        *(void **)(param_1 + 0x40) = pvVar12;
        pFVar3 = _stderr;
        pFVar2 = _stdout;
        if (pvVar12 == (void *)0x0) {
          uVar9 = syscall(0xb2);
          puVar13 = (uint *)__errno_location();
          iVar5 = fprintf(pFVar3,"[%s-E] %04d can\'t alloc memory for fw&config, errno:%d%s",
                          &DAT_00328c00,uVar9 & 0xffffffff,(ulong)*puVar13,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            acStack_218[0] = '\0';
            acStack_218[1] = '\0';
            acStack_218[2] = '\0';
            acStack_218[3] = '\0';
            acStack_218[4] = '\0';
            acStack_218[5] = '\0';
            acStack_218[6] = '\0';
            acStack_218[7] = '\0';
            acStack_218[8] = '\0';
            acStack_218[9] = '\0';
            acStack_218[10] = '\0';
            acStack_218[0xb] = '\0';
            acStack_218[0xc] = '\0';
            acStack_218[0xd] = '\0';
            acStack_218[0xe] = '\0';
            acStack_218[0xf] = '\0';
            acStack_218[0x10] = '\0';
            acStack_218[0x11] = '\0';
            acStack_218[0x12] = '\0';
            acStack_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_228.tv_sec);
            strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
            uVar9 = syscall(0xb2);
            uVar11 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %scan\'t alloc memory for fw&config, errno:%d",acStack_218,
                     tStack_228.tv_usec / 1000,uVar9 & 0xffffffff,uVar11 & 0xffffffff,"goc  :",
                     *puVar13);
            (*func_printf_file)(acStack_200);
          }
          *(undefined1 *)(param_1 + 0x1b) = 0;
          uVar8 = 0xff;
        }
        else {
          uVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d 8723as, fw copy direct%s",&DAT_00328c00,
                          uVar9 & 0xffffffff,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            acStack_218[0] = '\0';
            acStack_218[1] = '\0';
            acStack_218[2] = '\0';
            acStack_218[3] = '\0';
            acStack_218[4] = '\0';
            acStack_218[5] = '\0';
            acStack_218[6] = '\0';
            acStack_218[7] = '\0';
            acStack_218[8] = '\0';
            acStack_218[9] = '\0';
            acStack_218[10] = '\0';
            acStack_218[0xb] = '\0';
            acStack_218[0xc] = '\0';
            acStack_218[0xd] = '\0';
            acStack_218[0xe] = '\0';
            acStack_218[0xf] = '\0';
            acStack_218[0x10] = '\0';
            acStack_218[0x11] = '\0';
            acStack_218[0x12] = '\0';
            acStack_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_228.tv_sec);
            strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
            uVar9 = syscall(0xb2);
            uVar11 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s8723as, fw copy direct",acStack_218,
                     tStack_228.tv_usec / 1000,uVar9 & 0xffffffff,uVar11 & 0xffffffff,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          memcpy(*(void **)(param_1 + 0x40),*(void **)(param_1 + 0x30),
                 (long)*(int *)(param_1 + 0x1c));
          memcpy((void *)(*(long *)(param_1 + 0x40) + (long)*(int *)(param_1 + 0x1c)),
                 *(void **)(param_1 + 0x38),*(size_t *)(param_1 + 0x20));
          *(undefined1 *)(param_1 + 0x1b) = 1;
          uVar8 = 0xff;
        }
      }
      else {
        uVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d 8723as check signature error!%s",&DAT_00328c00,
                        uVar9 & 0xffffffff,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          acStack_218[0] = '\0';
          acStack_218[1] = '\0';
          acStack_218[2] = '\0';
          acStack_218[3] = '\0';
          acStack_218[4] = '\0';
          acStack_218[5] = '\0';
          acStack_218[6] = '\0';
          acStack_218[7] = '\0';
          acStack_218[8] = '\0';
          acStack_218[9] = '\0';
          acStack_218[10] = '\0';
          acStack_218[0xb] = '\0';
          acStack_218[0xc] = '\0';
          acStack_218[0xd] = '\0';
          acStack_218[0xe] = '\0';
          acStack_218[0xf] = '\0';
          acStack_218[0x10] = '\0';
          acStack_218[0x11] = '\0';
          acStack_218[0x12] = '\0';
          acStack_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
          uVar9 = syscall(0xb2);
          uVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s8723as check signature error!",acStack_218,
                   tStack_228.tv_usec / 1000,uVar9 & 0xffffffff,uVar11 & 0xffffffff,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        *(undefined1 *)(param_1 + 0x1b) = 0;
        uVar8 = 0xff;
      }
    }
    else if (*(int *)(param_1 + 0x1c) < 9) {
      uVar8 = 0;
    }
    else {
      iVar5 = memcmp(*(void **)(param_1 + 0x30),"RealtechRTBTCore[%s-D] %04d BT fw file: %s%s",8);
      pFVar2 = _stderr;
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        uVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d check signature error%s",&DAT_00328c00,
                        uVar9 & 0xffffffff,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          acStack_218[0] = '\0';
          acStack_218[1] = '\0';
          acStack_218[2] = '\0';
          acStack_218[3] = '\0';
          acStack_218[4] = '\0';
          acStack_218[5] = '\0';
          acStack_218[6] = '\0';
          acStack_218[7] = '\0';
          acStack_218[8] = '\0';
          acStack_218[9] = '\0';
          acStack_218[10] = '\0';
          acStack_218[0xb] = '\0';
          acStack_218[0xc] = '\0';
          acStack_218[0xd] = '\0';
          acStack_218[0xe] = '\0';
          acStack_218[0xf] = '\0';
          acStack_218[0x10] = '\0';
          acStack_218[0x11] = '\0';
          acStack_218[0x12] = '\0';
          acStack_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
          uVar9 = syscall(0xb2);
          uVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scheck signature error",acStack_218,
                   tStack_228.tv_usec / 1000,uVar9 & 0xffffffff,uVar11 & 0xffffffff,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        *(undefined1 *)(param_1 + 0x1b) = 0;
        uVar8 = 0xff;
      }
    }
  }
  else if (param_2 == '\x02') {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d using new parsing rule(V2) %s","GOC",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      acStack_218[0] = '\0';
      acStack_218[1] = '\0';
      acStack_218[2] = '\0';
      acStack_218[3] = '\0';
      acStack_218[4] = '\0';
      acStack_218[5] = '\0';
      acStack_218[6] = '\0';
      acStack_218[7] = '\0';
      acStack_218[8] = '\0';
      acStack_218[9] = '\0';
      acStack_218[10] = '\0';
      acStack_218[0xb] = '\0';
      acStack_218[0xc] = '\0';
      acStack_218[0xd] = '\0';
      acStack_218[0xe] = '\0';
      acStack_218[0xf] = '\0';
      acStack_218[0x10] = '\0';
      acStack_218[0x11] = '\0';
      acStack_218[0x12] = '\0';
      acStack_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = tStack_228.tv_usec;
      lVar7 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %susing new parsing rule(V2) ",acStack_218,
               _Var4 / 1000,(int)lVar7,(int)lVar14,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    if (*(int *)(param_1 + 0x1c) < 9) {
      uVar8 = 0;
    }
    else {
      iVar5 = memcmp(*(void **)(param_1 + 0x30),"RTBTCore[%s-D] %04d BT fw file: %s%s",8);
      pFVar2 = _stderr;
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d check signature error%s","GOC",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          acStack_218[0] = '\0';
          acStack_218[1] = '\0';
          acStack_218[2] = '\0';
          acStack_218[3] = '\0';
          acStack_218[4] = '\0';
          acStack_218[5] = '\0';
          acStack_218[6] = '\0';
          acStack_218[7] = '\0';
          acStack_218[8] = '\0';
          acStack_218[9] = '\0';
          acStack_218[10] = '\0';
          acStack_218[0xb] = '\0';
          acStack_218[0xc] = '\0';
          acStack_218[0xd] = '\0';
          acStack_218[0xe] = '\0';
          acStack_218[0xf] = '\0';
          acStack_218[0x10] = '\0';
          acStack_218[0x11] = '\0';
          acStack_218[0x12] = '\0';
          acStack_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
          lVar7 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scheck signature error",acStack_218,
                   tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar14,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        *(undefined1 *)(param_1 + 0x1b) = 0;
        uVar8 = 0xff;
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d  error parsing rule %s","GOC",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      uVar8 = 0xff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xff;
    }
    else {
      memset(acStack_200,0,0x200);
      acStack_218[0] = '\0';
      acStack_218[1] = '\0';
      acStack_218[2] = '\0';
      acStack_218[3] = '\0';
      acStack_218[4] = '\0';
      acStack_218[5] = '\0';
      acStack_218[6] = '\0';
      acStack_218[7] = '\0';
      acStack_218[8] = '\0';
      acStack_218[9] = '\0';
      acStack_218[10] = '\0';
      acStack_218[0xb] = '\0';
      acStack_218[0xc] = '\0';
      acStack_218[0xd] = '\0';
      acStack_218[0xe] = '\0';
      acStack_218[0xf] = '\0';
      acStack_218[0x10] = '\0';
      acStack_218[0x11] = '\0';
      acStack_218[0x12] = '\0';
      acStack_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(acStack_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar7 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s error parsing rule ",acStack_218,
               tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar14,"goc  :");
      (*func_printf_file)(acStack_200);
      uVar8 = 0xff;
    }
  }
  return uVar8;
}

