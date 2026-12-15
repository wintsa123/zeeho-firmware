// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001bd858
// address: 0x1bd858
// body: available
// range: 0x1bd858-0x1be003 inclusive
// range: 0x1be418-0x1be433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bdc8c to 0x1be2c4 FUN_001be2c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1bdca4 to 0x1be2c4 FUN_001be2c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1be000 to 0x1c81dc FUN_001c81dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001bd858(undefined8 *param_1,long *param_2,byte *param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  byte bVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined8 in_stack_fffffffffffffd58;
  undefined4 uVar18;
  uint uStack_22c;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar3 = _stdout;
  puVar17 = (uint *)*param_1;
  uVar1 = (ushort)puVar17[1];
  puVar15 = (ushort *)((long)puVar17 + 6);
  lVar7 = syscall(0xb2);
  if (param_3 == (byte *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = (uint)*param_3;
  }
  iVar6 = fprintf(pFVar3,"[%s-D] %04d bt_addr = %x%s","gocpwd",(int)lVar7,uVar14,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    lVar7 = tStack_228.tv_usec / 1000;
    lVar9 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    if (param_3 == (byte *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)*param_3;
    }
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sbt_addr = %x",local_218,lVar7,(int)lVar9,
             (int)lVar10,"goc  :",uVar14);
    (*func_printf_file)(acStack_200);
  }
  pFVar3 = _stderr;
  if (*puVar17 == 0x8723ab55) {
    if (*param_2 - 6U == (ulong)uVar1) {
      DAT_004cd940._4_1_ = 0;
      uVar14 = 0;
      for (uVar16 = 0; pFVar3 = _stdout, uVar16 < uVar1; uVar16 = uVar16 + iVar6) {
        uVar2 = *puVar15;
        if (uVar2 == 0x17a) {
          if (param_4 == 0x3c) {
            DAT_004cd940._4_1_ = (*(byte *)((long)puVar15 + 3) & 0x12) == 0x12;
            lVar7 = syscall(0xb2);
            uVar11 = FUN_001c81dc(lVar7,&hw_cfg_cb);
            return uVar11;
          }
        }
        else if (uVar2 < 0x17b) {
          if (uVar2 != 0xc) {
            uVar11 = FUN_001be2c4();
            return uVar11;
          }
          uVar11 = driver_get_baudrate();
          uStack_22c = 0;
          FUN_001bd184(uVar11,&uStack_22c);
          pFVar3 = _stdout;
          uVar12 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,"[%s-D] %04d host_baudrate:%d,rkspeed:0x%x%s","gocpwd",
                          uVar12 & 0xffffffff,uVar11 & 0xffffffff,(ulong)uStack_22c,"\n");
          iVar6 = driver_get_log_level(iVar6);
          uVar18 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
            _Var4 = tStack_228.tv_usec;
            uVar12 = syscall(0xb2);
            uVar13 = syscall(0xb2);
            in_stack_fffffffffffffd58 = CONCAT44(uVar18,uStack_22c);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shost_baudrate:%d,rkspeed:0x%x",local_218,
                     _Var4 / 1000,uVar12 & 0xffffffff,uVar13 & 0xffffffff,"goc  :",(int)uVar11,
                     in_stack_fffffffffffffd58);
            (*func_printf_file)(acStack_200);
          }
          *(undefined1 *)((long)puVar15 + 3) = (undefined1)uStack_22c;
          *(char *)(puVar15 + 2) = (char)(uStack_22c >> 8);
          *(char *)((long)puVar15 + 5) = (char)(uStack_22c >> 0x10);
          *(char *)(puVar15 + 3) = (char)(uStack_22c >> 0x18);
          pFVar3 = _stdout;
          uVar14 = (uStack_22c & 0xff) + (uStack_22c >> 8 & 0xff) * 0x100 +
                   (uStack_22c >> 0x10 & 0xff) * 0x10000 + (uStack_22c & 0xff000000);
          bVar5 = DAT_004cd938._6_1_;
          if ((0xb < (byte)puVar15[1]) &&
             (bVar5 = DAT_004cd938._6_1_ | 0x80, (*(byte *)((long)puVar15 + 0xf) >> 2 & 1) != 0)) {
            bVar5 = DAT_004cd938._6_1_ | 0x81;
          }
          DAT_004cd938._6_1_ = bVar5;
          uVar11 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,
                          "[%s-D] %04d config baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x%s",
                          "gocpwd",uVar11 & 0xffffffff,(ulong)uVar14,
                          (ulong)*(byte *)((long)puVar15 + 0xf),(ulong)DAT_004cd938._6_1_,"\n");
          iVar6 = driver_get_log_level(iVar6);
          uVar18 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
            _Var4 = tStack_228.tv_usec;
            uVar11 = syscall(0xb2);
            uVar12 = syscall(0xb2);
            in_stack_fffffffffffffd58 = CONCAT44(uVar18,(uint)*(byte *)((long)puVar15 + 0xf));
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %sconfig baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x",
                     local_218,_Var4 / 1000,uVar11 & 0xffffffff,uVar12 & 0xffffffff,"goc  :",uVar14,
                     in_stack_fffffffffffffd58,(uint)DAT_004cd938._6_1_);
            (*func_printf_file)(acStack_200);
          }
        }
        else if (uVar2 == 0x1be) {
          if (param_4 == 0x44 || param_4 == 0x30) {
            DAT_004cd940._4_1_ = (*(byte *)((long)puVar15 + 3) & 0x12) == 0x12;
            uVar11 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-D] %04d config 0x01be heartbeat = %d%s","gocpwd",
                            uVar11 & 0xffffffff,(ulong)DAT_004cd940._4_1_,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              _Var4 = tStack_228.tv_usec;
              uVar11 = syscall(0xb2);
              uVar12 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sconfig 0x01be heartbeat = %d",local_218
                       ,_Var4 / 1000,uVar11 & 0xffffffff,uVar12 & 0xffffffff,"goc  :",
                       (uint)DAT_004cd940._4_1_);
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else {
          if (uVar2 != 0x1080) {
            uVar11 = FUN_001be2c4();
            return uVar11;
          }
          if ((*(byte *)((long)puVar15 + 3) & 1) == 0) {
            DAT_004cd940._7_1_ = 0;
          }
          else {
            DAT_004cd940._7_1_ = 1;
          }
        }
        iVar6 = (byte)puVar15[1] + 3;
        puVar15 = (ushort *)((long)puVar15 + (ulong)(ushort)iVar6);
      }
      uVar11 = (ulong)uVar14;
    }
    else {
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d config len(0x%x) is not right(0x%lx)%s","gocpwd",
                      (int)lVar7,(uint)uVar1,*param_2 - 6,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if (iVar6 < 1) {
        uVar11 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar11 = 0;
      }
      else {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sconfig len(0x%x) is not right(0x%lx)",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(uint)uVar1,
                 *param_2 - 6);
        (*func_printf_file)(acStack_200);
        uVar11 = 0;
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,
                    "[%s-E] %04d config signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC%s"
                    ,"gocpwd",(int)lVar7,*puVar17,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if (iVar6 < 1) {
      uVar11 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar11 = 0;
    }
    else {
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
               "%s.%ld %04d %04d %sconfig signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC"
               ,local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",*puVar17);
      (*func_printf_file)(acStack_200);
      uVar11 = 0;
    }
  }
  return uVar11;
}

