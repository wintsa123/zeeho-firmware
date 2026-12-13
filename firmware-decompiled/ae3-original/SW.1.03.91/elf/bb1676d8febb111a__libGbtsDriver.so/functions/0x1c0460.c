// 功能：功能未能确认；可见对 memcmp、rtk_check_epatch_signature 的调用。
// rea decompile_all
// name: FUN_001c0460
// address: 0x1c0460
// body: available
// range: 0x1c0460-0x1c0c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c0460(long param_1)

{
  char cVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  cVar1 = *(char *)(param_1 + 0x55);
  if ((*(int *)(param_1 + 0x1c) < 5) ||
     (iVar5 = memcmp((void *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x1c) + -4),
                     &DAT_00335f80,4), pFVar2 = _stderr, iVar5 == 0)) {
    cVar4 = rtk_check_epatch_signature(param_1,cVar1);
    if (cVar4 == '\0') {
      uVar10 = rtk_get_fw_project_id
                         (*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x1c) + -5);
      pFVar2 = _stderr;
      if ((DAT_004cd900 == 0xffffffffffffffff) || ((DAT_004cd900 >> (uVar10 & 0x3f) & 1) != 0)) {
        if (cVar1 == '\x01') {
          uVar6 = rtk_get_v1_final_fw(param_1);
          uVar6 = uVar6 & 0xffff;
        }
        else if (cVar1 == '\x02') {
          uVar6 = rtk_get_v2_final_fw(param_1);
        }
        else {
          uVar6 = 0;
        }
        pFVar2 = _stdout;
        if (uVar6 != 0) {
          if (*(size_t *)(param_1 + 0x20) != 0) {
            if ((*(short *)(param_1 + 8) == -0x789f) && (*(char *)(param_1 + 0x19) == '\x0e')) {
              lVar7 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d Fw malloc p_ota_patch len:%d%s","gocpwd",
                              (int)lVar7,*(int *)(param_1 + 0x28),"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_218[0] = '\0';
                local_218[1] = '\0';
                local_218[2] = '\0';
                local_218[3] = '\0';
                local_218[4] = '\0';
                local_218[5] = '\0';
                local_218[6] = '\0';
                local_218[7] = '\0';
                local_218[8] = '\0';
                local_218[9] = '\0';
                local_218[10] = '\0';
                local_218[0xb] = '\0';
                local_218[0xc] = '\0';
                local_218[0xd] = '\0';
                local_218[0xe] = '\0';
                local_218[0xf] = '\0';
                local_218[0x10] = '\0';
                local_218[0x11] = '\0';
                local_218[0x12] = '\0';
                local_218[0x13] = '\0';
                gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
                ptVar8 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
                _Var3 = tStack_228.tv_usec;
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFw malloc p_ota_patch len:%d",
                         local_218,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",
                         *(int *)(param_1 + 0x28));
                (*func_printf_file)(acStack_200);
              }
              DAT_0047edd0 = malloc((ulong)*(uint *)(param_1 + 0x28));
              pFVar2 = _stderr;
              if (DAT_0047edd0 == (void *)0x0) {
                lVar7 = syscall(0xb2);
                piVar11 = __errno_location();
                iVar5 = fprintf(pFVar2,"[%s-E] %04d Can\'t alloc memory for ota patch, errno:%d%s",
                                "gocpwd",(int)lVar7,*piVar11,"\n");
                iVar5 = driver_get_log_level(iVar5);
                if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_200,0,0x200);
                  local_218[0] = '\0';
                  local_218[1] = '\0';
                  local_218[2] = '\0';
                  local_218[3] = '\0';
                  local_218[4] = '\0';
                  local_218[5] = '\0';
                  local_218[6] = '\0';
                  local_218[7] = '\0';
                  local_218[8] = '\0';
                  local_218[9] = '\0';
                  local_218[10] = '\0';
                  local_218[0xb] = '\0';
                  local_218[0xc] = '\0';
                  local_218[0xd] = '\0';
                  local_218[0xe] = '\0';
                  local_218[0xf] = '\0';
                  local_218[0x10] = '\0';
                  local_218[0x11] = '\0';
                  local_218[0x12] = '\0';
                  local_218[0x13] = '\0';
                  gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
                  ptVar8 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
                  _Var3 = tStack_228.tv_usec;
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %sCan\'t alloc memory for ota patch, errno:%d",
                           local_218,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",*piVar11);
                  (*func_printf_file)(acStack_200);
                }
              }
              else {
                memset(DAT_0047edd0,0,(ulong)*(uint *)(param_1 + 0x28));
                memcpy(DAT_0047edd0,*(void **)(param_1 + 0x40),(ulong)uVar6);
                memcpy((void *)((long)DAT_0047edd0 + (ulong)uVar6),*(void **)(param_1 + 0x38),
                       *(size_t *)(param_1 + 0x20));
                DAT_0047edc8 = *(undefined4 *)(param_1 + 0x28);
              }
              memcpy((void *)(*(long *)(param_1 + 0x40) + 0xfc),*(void **)(param_1 + 0x38),
                     *(size_t *)(param_1 + 0x20));
              *(int *)(param_1 + 0x28) = (int)*(undefined8 *)(param_1 + 0x20) + 0xfc;
            }
            else {
              memcpy((void *)(*(long *)(param_1 + 0x40) + (ulong)uVar6),*(void **)(param_1 + 0x38),
                     *(size_t *)(param_1 + 0x20));
            }
          }
          *(undefined1 *)(param_1 + 0x1b) = 1;
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          if (*(int *)(param_1 + 0x1c) < 1) {
            pcVar12 = "not";
          }
          else {
            pcVar12 = "";
          }
          if (*(long *)(param_1 + 0x20) == 0) {
            pcVar13 = "not";
          }
          else {
            pcVar13 = "";
          }
          iVar5 = fprintf(pFVar2,"[%s-D] %04d Fw:%s exists, config file:%s exists%s","gocpwd",
                          (int)lVar7,pcVar12,pcVar13,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            if (*(int *)(param_1 + 0x1c) < 1) {
              pcVar12 = "not";
            }
            else {
              pcVar12 = "";
            }
            if (*(long *)(param_1 + 0x20) == 0) {
              pcVar13 = "not";
            }
            else {
              pcVar13 = "";
            }
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFw:%s exists, config file:%s exists",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar12,
                     pcVar13);
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,
                        "[%s-E] %04d hw_cfg_cb.project_id_mask is 0x%016llx, fw project_id is %d, does not match!!!%s"
                        ,"gocpwd",(int)lVar7,DAT_004cd900,(uint)(byte)uVar10,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %shw_cfg_cb.project_id_mask is 0x%016llx, fw project_id is %d, does not match!!!"
                   ,local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",DAT_004cd900,
                   (uint)(byte)uVar10);
          (*func_printf_file)(acStack_200);
        }
        *(undefined1 *)(param_1 + 0x1b) = 0;
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d check extension section signature error%s","gocpwd",
                    (int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scheck extension section signature error",
               local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    *(undefined1 *)(param_1 + 0x1b) = 0;
  }
  if (0 < *(int *)(param_1 + 0x1c)) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    free(*(void **)(param_1 + 0x38));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

