// 功能：功能未能确认；可见对 access、__xstat 的调用。
// rea decompile_all
// name: patch_qcom_get_addr_from_file
// address: 0x1de7d8
// body: available
// range: 0x1de7d8-0x1df097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 patch_qcom_get_addr_from_file(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ssize_t sVar10;
  size_t sVar11;
  timeval tStack_2d8;
  char local_2c8 [24];
  char acStack_2b0 [512];
  char local_b0 [24];
  char local_98 [24];
  undefined1 auStack_80 [48];
  long local_50;
  
  iVar5 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
  pFVar3 = _stderr;
  if (iVar5 == 0) {
    iVar5 = __xstat(0,"/tmp/nv/bluetooth_tmp_mac_addr",(stat *)auStack_80);
    pFVar3 = _stderr;
    if (iVar5 < 0) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d qcom get addr file size err%s","gocserial",(int)lVar7,"\n"
                     );
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        uVar4 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar4 = 0;
      }
      else {
        memset(acStack_2b0,0,0x200);
        local_2c8[0] = '\0';
        local_2c8[1] = '\0';
        local_2c8[2] = '\0';
        local_2c8[3] = '\0';
        local_2c8[4] = '\0';
        local_2c8[5] = '\0';
        local_2c8[6] = '\0';
        local_2c8[7] = '\0';
        local_2c8[8] = '\0';
        local_2c8[9] = '\0';
        local_2c8[10] = '\0';
        local_2c8[0xb] = '\0';
        local_2c8[0xc] = '\0';
        local_2c8[0xd] = '\0';
        local_2c8[0xe] = '\0';
        local_2c8[0xf] = '\0';
        local_2c8[0x10] = '\0';
        local_2c8[0x11] = '\0';
        local_2c8[0x12] = '\0';
        local_2c8[0x13] = '\0';
        gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2d8.tv_sec);
        strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sqcom get addr file size err",local_2c8,
                 tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_2b0);
        uVar4 = 0;
      }
    }
    else if (local_50 == 0x11) {
      iVar5 = open("/tmp/nv/bluetooth_tmp_mac_addr",0);
      pFVar3 = _stderr;
      if (iVar5 == -1) {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar3,"[%s-E] %04d %s open file error1\n%s","gocserial",(int)lVar7,
                        "patch_qcom_get_addr_from_file","");
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 1) {
          uVar4 = 0xff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar4 = 0xff;
        }
        else {
          memset(acStack_2b0,0,0x200);
          local_2c8[0] = '\0';
          local_2c8[1] = '\0';
          local_2c8[2] = '\0';
          local_2c8[3] = '\0';
          local_2c8[4] = '\0';
          local_2c8[5] = '\0';
          local_2c8[6] = '\0';
          local_2c8[7] = '\0';
          local_2c8[8] = '\0';
          local_2c8[9] = '\0';
          local_2c8[10] = '\0';
          local_2c8[0xb] = '\0';
          local_2c8[0xc] = '\0';
          local_2c8[0xd] = '\0';
          local_2c8[0xe] = '\0';
          local_2c8[0xf] = '\0';
          local_2c8[0x10] = '\0';
          local_2c8[0x11] = '\0';
          local_2c8[0x12] = '\0';
          local_2c8[0x13] = '\0';
          gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2d8.tv_sec);
          strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %s%s open file error1\n",local_2c8,
                   tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",
                   "patch_qcom_get_addr_from_file");
          (*func_printf_file)(acStack_2b0);
          uVar4 = 0xff;
        }
      }
      else {
        local_98[0] = '\0';
        local_98[1] = '\0';
        local_98[2] = '\0';
        local_98[3] = '\0';
        local_98[4] = '\0';
        local_98[5] = '\0';
        local_98[6] = '\0';
        local_98[7] = '\0';
        local_98[8] = '\0';
        local_98[9] = '\0';
        local_98[10] = '\0';
        local_98[0xb] = '\0';
        local_98[0xc] = '\0';
        local_98[0xd] = '\0';
        local_98[0xe] = '\0';
        local_98[0xf] = '\0';
        local_98[0x10] = '\0';
        local_98[0x11] = '\0';
        local_98[0x12] = '\0';
        local_98[0x13] = '\0';
        sVar10 = read(iVar5,local_98,0x11);
        close(iVar5);
        pFVar3 = _stderr;
        if ((int)sVar10 == 0x11) {
          local_b0[0] = '\0';
          local_b0[1] = '\0';
          local_b0[2] = '\0';
          local_b0[3] = '\0';
          local_b0[4] = '\0';
          local_b0[5] = '\0';
          local_b0[6] = '\0';
          local_b0[7] = '\0';
          local_b0[8] = '\0';
          local_b0[9] = '\0';
          local_b0[10] = '\0';
          local_b0[0xb] = '\0';
          local_b0[0xc] = '\0';
          local_b0[0xd] = '\0';
          local_b0[0xe] = '\0';
          local_b0[0xf] = '\0';
          local_b0[0x10] = '\0';
          local_b0[0x11] = '\0';
          local_b0[0x12] = '\0';
          local_b0[0x13] = '\0';
          iVar5 = 0;
          for (iVar6 = 0; iVar6 < 0x11; iVar6 = iVar6 + 1) {
            cVar1 = local_98[iVar6];
            if ((byte)(cVar1 + 0x9fU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              local_b0[iVar5] = cVar1;
              iVar5 = iVar5 + 1;
            }
          }
          sVar11 = strlen(local_b0);
          pFVar3 = _stderr;
          if (sVar11 == 0xc) {
            uVar4 = FUN_001ddfdc(local_b0,param_1);
          }
          else {
            lVar7 = syscall(0xb2);
            iVar5 = fprintf(pFVar3,"[%s-E] %04d real_addr error %s\n%s","gocserial",(int)lVar7,
                            local_b0,"");
            iVar5 = driver_get_log_level(iVar5);
            if (iVar5 < 1) {
              uVar4 = 0;
            }
            else if (func_printf_file == (code *)0x0) {
              uVar4 = 0;
            }
            else {
              memset(acStack_2b0,0,0x200);
              local_2c8[0] = '\0';
              local_2c8[1] = '\0';
              local_2c8[2] = '\0';
              local_2c8[3] = '\0';
              local_2c8[4] = '\0';
              local_2c8[5] = '\0';
              local_2c8[6] = '\0';
              local_2c8[7] = '\0';
              local_2c8[8] = '\0';
              local_2c8[9] = '\0';
              local_2c8[10] = '\0';
              local_2c8[0xb] = '\0';
              local_2c8[0xc] = '\0';
              local_2c8[0xd] = '\0';
              local_2c8[0xe] = '\0';
              local_2c8[0xf] = '\0';
              local_2c8[0x10] = '\0';
              local_2c8[0x11] = '\0';
              local_2c8[0x12] = '\0';
              local_2c8[0x13] = '\0';
              gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_2d8.tv_sec);
              strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sreal_addr error %s\n",local_2c8,
                       tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",local_b0);
              (*func_printf_file)(acStack_2b0);
              uVar4 = 0;
            }
          }
        }
        else {
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar3,"[%s-E] %04d qcom read addr file size err:%ld%s","gocserial",
                          (int)lVar7,local_50,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if (iVar5 < 1) {
            uVar4 = 0;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar4 = 0;
          }
          else {
            memset(acStack_2b0,0,0x200);
            local_2c8[0] = '\0';
            local_2c8[1] = '\0';
            local_2c8[2] = '\0';
            local_2c8[3] = '\0';
            local_2c8[4] = '\0';
            local_2c8[5] = '\0';
            local_2c8[6] = '\0';
            local_2c8[7] = '\0';
            local_2c8[8] = '\0';
            local_2c8[9] = '\0';
            local_2c8[10] = '\0';
            local_2c8[0xb] = '\0';
            local_2c8[0xc] = '\0';
            local_2c8[0xd] = '\0';
            local_2c8[0xe] = '\0';
            local_2c8[0xf] = '\0';
            local_2c8[0x10] = '\0';
            local_2c8[0x11] = '\0';
            local_2c8[0x12] = '\0';
            local_2c8[0x13] = '\0';
            gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_2d8.tv_sec);
            strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sqcom read addr file size err:%ld",
                     local_2c8,tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",local_50);
            (*func_printf_file)(acStack_2b0);
            uVar4 = 0;
          }
        }
      }
    }
    else {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d qcom addr file size err:%ld%s","gocserial",(int)lVar7,
                      local_50,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        uVar4 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar4 = 0;
      }
      else {
        memset(acStack_2b0,0,0x200);
        local_2c8[0] = '\0';
        local_2c8[1] = '\0';
        local_2c8[2] = '\0';
        local_2c8[3] = '\0';
        local_2c8[4] = '\0';
        local_2c8[5] = '\0';
        local_2c8[6] = '\0';
        local_2c8[7] = '\0';
        local_2c8[8] = '\0';
        local_2c8[9] = '\0';
        local_2c8[10] = '\0';
        local_2c8[0xb] = '\0';
        local_2c8[0xc] = '\0';
        local_2c8[0xd] = '\0';
        local_2c8[0xe] = '\0';
        local_2c8[0xf] = '\0';
        local_2c8[0x10] = '\0';
        local_2c8[0x11] = '\0';
        local_2c8[0x12] = '\0';
        local_2c8[0x13] = '\0';
        gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2d8.tv_sec);
        strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sqcom addr file size err:%ld",local_2c8,
                 tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",local_50);
        (*func_printf_file)(acStack_2b0);
        uVar4 = 0;
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d qcom not found addr fail%s","gocserial",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      uVar4 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar4 = 0;
    }
    else {
      memset(acStack_2b0,0,0x200);
      local_2c8[0] = '\0';
      local_2c8[1] = '\0';
      local_2c8[2] = '\0';
      local_2c8[3] = '\0';
      local_2c8[4] = '\0';
      local_2c8[5] = '\0';
      local_2c8[6] = '\0';
      local_2c8[7] = '\0';
      local_2c8[8] = '\0';
      local_2c8[9] = '\0';
      local_2c8[10] = '\0';
      local_2c8[0xb] = '\0';
      local_2c8[0xc] = '\0';
      local_2c8[0xd] = '\0';
      local_2c8[0xe] = '\0';
      local_2c8[0xf] = '\0';
      local_2c8[0x10] = '\0';
      local_2c8[0x11] = '\0';
      local_2c8[0x12] = '\0';
      local_2c8[0x13] = '\0';
      gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2d8.tv_sec);
      strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sqcom not found addr fail",local_2c8,
               tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_2b0);
      uVar4 = 0;
    }
  }
  return uVar4;
}

