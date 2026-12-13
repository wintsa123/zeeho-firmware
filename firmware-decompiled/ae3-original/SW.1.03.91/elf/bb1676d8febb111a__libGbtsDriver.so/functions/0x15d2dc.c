// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_0015d2dc
// address: 0x15d2dc
// body: available
// range: 0x15d2dc-0x15db53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0015d2dc(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined4 uVar7;
  timeval tStack_2d0;
  char local_2c0 [24];
  char acStack_2a8 [512];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78;
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  undefined4 local_4;
  
  pFVar1 = _stdout;
  local_4 = 0xfffafbfc;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d step 1%s","goc1pwd",(int)lVar4,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_2a8,0,0x200);
    local_2c0[0] = '\0';
    local_2c0[1] = '\0';
    local_2c0[2] = '\0';
    local_2c0[3] = '\0';
    local_2c0[4] = '\0';
    local_2c0[5] = '\0';
    local_2c0[6] = '\0';
    local_2c0[7] = '\0';
    local_2c0[8] = '\0';
    local_2c0[9] = '\0';
    local_2c0[10] = '\0';
    local_2c0[0xb] = '\0';
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_2d0.tv_sec);
    strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_2d0.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sstep 1",local_2c0,_Var2 / 1000,(int)lVar4,
             (int)lVar6,"goc  :");
    (*func_printf_file)(acStack_2a8);
  }
  iVar3 = access(&DAT_00480e58,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    iVar3 = open(&DAT_00480e58,0);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d open file error 1\n%s","goc1pwd",(int)lVar4,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar7 = 0xffffffff;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar7 = 0xffffffff;
      }
      else {
        memset(acStack_2a8,0,0x200);
        local_2c0[0] = '\0';
        local_2c0[1] = '\0';
        local_2c0[2] = '\0';
        local_2c0[3] = '\0';
        local_2c0[4] = '\0';
        local_2c0[5] = '\0';
        local_2c0[6] = '\0';
        local_2c0[7] = '\0';
        local_2c0[8] = '\0';
        local_2c0[9] = '\0';
        local_2c0[10] = '\0';
        local_2c0[0xb] = '\0';
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_2d0.tv_sec);
        strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sopen file error 1\n",local_2c0,
                 tStack_2d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_2a8);
        uVar7 = 0xffffffff;
      }
    }
    else {
      local_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      local_28 = 0;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_70[0] = 0;
      local_70[1] = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      read(iVar3,&local_38,0x18);
      close(iVar3);
      iVar3 = memcmp(&local_38,&local_4,4);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        local_70[0] = CONCAT44(uStack_30,uStack_34);
        local_70[1] = CONCAT44(local_28,uStack_2c);
        local_60 = CONCAT62(local_60._2_6_,uStack_24);
        FUN_0015c9a8(&DAT_004810d8,&DAT_004811c8,&DAT_00481160,&local_a8);
        *(undefined1 *)((long)local_70 + (local_60 & 0xff)) = local_60._1_1_;
        iVar3 = memcmp(local_70,&local_a8,0x10);
        pFVar1 = _stderr;
        if (iVar3 == 0) {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d goodocom device 20220429%s","goc1pwd",(int)lVar4,"\n")
          ;
          iVar3 = driver_get_log_level(iVar3);
          if (iVar3 < 1) {
            uVar7 = 1;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar7 = 1;
          }
          else {
            memset(acStack_2a8,0,0x200);
            local_2c0[0] = '\0';
            local_2c0[1] = '\0';
            local_2c0[2] = '\0';
            local_2c0[3] = '\0';
            local_2c0[4] = '\0';
            local_2c0[5] = '\0';
            local_2c0[6] = '\0';
            local_2c0[7] = '\0';
            local_2c0[8] = '\0';
            local_2c0[9] = '\0';
            local_2c0[10] = '\0';
            local_2c0[0xb] = '\0';
            local_2c0[0xc] = '\0';
            local_2c0[0xd] = '\0';
            local_2c0[0xe] = '\0';
            local_2c0[0xf] = '\0';
            local_2c0[0x10] = '\0';
            local_2c0[0x11] = '\0';
            local_2c0[0x12] = '\0';
            local_2c0[0x13] = '\0';
            gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_2d0.tv_sec);
            strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sgoodocom device 20220429",local_2c0,
                     tStack_2d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_2a8);
            uVar7 = 1;
          }
        }
        else {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d err local tmp lic1 220318 [%s],[%s],[%s]%s","goc1pwd",
                          (int)lVar4,&DAT_00481160,&DAT_004810d8,&DAT_004811c8,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if (iVar3 < 1) {
            uVar7 = 0xfffffffc;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar7 = 0xfffffffc;
          }
          else {
            memset(acStack_2a8,0,0x200);
            local_2c0[0] = '\0';
            local_2c0[1] = '\0';
            local_2c0[2] = '\0';
            local_2c0[3] = '\0';
            local_2c0[4] = '\0';
            local_2c0[5] = '\0';
            local_2c0[6] = '\0';
            local_2c0[7] = '\0';
            local_2c0[8] = '\0';
            local_2c0[9] = '\0';
            local_2c0[10] = '\0';
            local_2c0[0xb] = '\0';
            local_2c0[0xc] = '\0';
            local_2c0[0xd] = '\0';
            local_2c0[0xe] = '\0';
            local_2c0[0xf] = '\0';
            local_2c0[0x10] = '\0';
            local_2c0[0x11] = '\0';
            local_2c0[0x12] = '\0';
            local_2c0[0x13] = '\0';
            gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_2d0.tv_sec);
            strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %serr local tmp lic1 220318 [%s],[%s],[%s]"
                     ,local_2c0,tStack_2d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",
                     &DAT_00481160,&DAT_004810d8,&DAT_004811c8);
            (*func_printf_file)(acStack_2a8);
            uVar7 = 0xfffffffc;
          }
        }
      }
      else {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d ----file err2%s","goc1pwd",(int)lVar4,"\n");
        iVar3 = driver_get_log_level(iVar3);
        uVar7 = 0;
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2a8,0,0x200);
          local_2c0[0] = '\0';
          local_2c0[1] = '\0';
          local_2c0[2] = '\0';
          local_2c0[3] = '\0';
          local_2c0[4] = '\0';
          local_2c0[5] = '\0';
          local_2c0[6] = '\0';
          local_2c0[7] = '\0';
          local_2c0[8] = '\0';
          local_2c0[9] = '\0';
          local_2c0[10] = '\0';
          local_2c0[0xb] = '\0';
          local_2c0[0xc] = '\0';
          local_2c0[0xd] = '\0';
          local_2c0[0xe] = '\0';
          local_2c0[0xf] = '\0';
          local_2c0[0x10] = '\0';
          local_2c0[0x11] = '\0';
          local_2c0[0x12] = '\0';
          local_2c0[0x13] = '\0';
          gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&tStack_2d0.tv_sec);
          strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %s----file err2",local_2c0,
                   tStack_2d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
          (*func_printf_file)(acStack_2a8);
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d file not access x1:%s%s","goc1pwd",(int)lVar4,&DAT_00480e58,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar7 = 0xfffffffd;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0xfffffffd;
    }
    else {
      memset(acStack_2a8,0,0x200);
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_2d0.tv_sec);
      strftime(local_2c0,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sfile not access x1:%s",local_2c0,
               tStack_2d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",&DAT_00480e58);
      (*func_printf_file)(acStack_2a8);
      uVar7 = 0xfffffffd;
    }
  }
  return uVar7;
}

