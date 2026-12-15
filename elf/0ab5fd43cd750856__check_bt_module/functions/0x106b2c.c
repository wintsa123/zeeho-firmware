// 功能：功能未能确认；可见对 strncmp、time 的调用。
// rea decompile_all
// name: FUN_00106b2c
// address: 0x106b2c
// body: available
// range: 0x106b2c-0x1077cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106bd8 to 0x102000 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10774c to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106b2c(char *param_1)

{
  uint uVar1;
  FILE *__stream;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  tm *ptVar6;
  time_t local_130;
  char local_128 [32];
  ulong local_108 [32];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  iVar3 = strncmp(param_1,"freqchip",8);
  if (iVar3 == 0) {
    FUN_00105854("FR1010OK",8);
  }
  else {
    iVar3 = strncmp(param_1,"ok",2);
    if (iVar3 == 0) {
      cVar2 = FUN_001025f0();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        local_130 = time((time_t *)0x0);
        local_108[0] = 0;
        local_108[1] = 0;
        local_108[2] = 0;
        local_108[3] = 0;
        ptVar6 = localtime(&local_130);
        strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
        fprintf(_stdout,"[%s]: %s connected successed%s",(char *)local_108,"goc","\n");
      }
      memset(frame_buf,0,0x400);
      uVar4 = FUN_00106a04(0,0,0,0,frame_buf);
      FUN_00105854(frame_buf,uVar4);
    }
    else {
      cVar2 = *param_1;
      if (cVar2 == '\x01') {
        DAT_0011b720 = *(int *)(param_1 + 1);
        cVar2 = FUN_001025f0();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          local_130 = time((time_t *)0x0);
          local_108[0] = 0;
          local_108[1] = 0;
          local_108[2] = 0;
          local_108[3] = 0;
          ptVar6 = localtime(&local_130);
          strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
          fprintf(_stdout,"[%s]: %s type:%d%s",(char *)local_108,"goc",DAT_0011b720,"\n");
        }
        memset(frame_buf,0,0x400);
        uVar4 = FUN_00106a04(0x12,8,0,0,frame_buf);
        FUN_00105854(frame_buf,uVar4);
      }
      else if (cVar2 == '\x13') {
        FUN_00108404(0x1c200);
        memset(frame_buf,0,0x400);
        uVar4 = FUN_00106a04(4,0x1fffc000,0xac,flash_unprotect_303x,frame_buf);
        FUN_00105854(frame_buf,uVar4);
        protect = 0;
      }
      else if (cVar2 == '\x05') {
        memset(frame_buf,0,0x400);
        uVar4 = FUN_00106a04(0x15,0x1fffc001,0,0,frame_buf);
        FUN_00105854(frame_buf,uVar4);
      }
      else if (cVar2 == '\x17') {
        if (protect == 1) {
          local_108[0] = DAT_0011b718 & 0xffffffff;
          memset(frame_buf,0,0x400);
          uVar4 = FUN_00106a04(0x21,0x10000000,8,local_108,frame_buf);
          FUN_00105854(frame_buf,uVar4);
        }
        else {
          memset(frame_buf,0,0x400);
          uVar4 = FUN_00106a04(0xc,0,0,0,frame_buf);
          FUN_00105854(frame_buf,uVar4);
        }
      }
      else {
        if (cVar2 == '\r') {
          uVar1 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                  (uint)*(ushort *)(param_1 + 1);
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_130 = time((time_t *)0x0);
            local_108[0] = 0;
            local_108[1] = 0;
            local_108[2] = 0;
            local_108[3] = 0;
            ptVar6 = localtime(&local_130);
            strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
            fprintf(_stdout,"[%s]: %s address:%d%s",(char *)local_108,"goc",uVar1,"\n");
          }
          if ((long)(ulong)uVar1 < (long)DAT_0011b718) {
            memset(frame_buf,0,0x400);
            uVar4 = FUN_00106a04(0xc,uVar1 + 0x1000,0,0,frame_buf);
            FUN_00105854(frame_buf,uVar4);
            goto LAB_00106c24;
          }
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_130 = time((time_t *)0x0);
            local_108[0] = 0;
            local_108[1] = 0;
            local_108[2] = 0;
            local_108[3] = 0;
            ptVar6 = localtime(&local_130);
            strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
            fprintf(_stdout,"[%s]: %s start download file%s",(char *)local_108,"goc","\n");
          }
          memset(local_108,0,0x100);
          file_fd = fopen(file_path,"r");
          if (((file_fd == (FILE *)0x0) && (cVar2 = FUN_001025f0(), cVar2 != '\0')) &&
             (iVar3 = get_log_level(), 0 < iVar3)) {
            local_130 = time((time_t *)0x0);
            local_128[0] = '\0';
            local_128[1] = '\0';
            local_128[2] = '\0';
            local_128[3] = '\0';
            local_128[4] = '\0';
            local_128[5] = '\0';
            local_128[6] = '\0';
            local_128[7] = '\0';
            local_128[8] = '\0';
            local_128[9] = '\0';
            local_128[10] = '\0';
            local_128[0xb] = '\0';
            local_128[0xc] = '\0';
            local_128[0xd] = '\0';
            local_128[0xe] = '\0';
            local_128[0xf] = '\0';
            local_128[0x10] = '\0';
            local_128[0x11] = '\0';
            local_128[0x12] = '\0';
            local_128[0x13] = '\0';
            local_128[0x14] = '\0';
            local_128[0x15] = '\0';
            local_128[0x16] = '\0';
            local_128[0x17] = '\0';
            local_128[0x18] = '\0';
            local_128[0x19] = '\0';
            local_128[0x1a] = '\0';
            local_128[0x1b] = '\0';
            local_128[0x1c] = '\0';
            local_128[0x1d] = '\0';
            local_128[0x1e] = '\0';
            local_128[0x1f] = '\0';
            ptVar6 = localtime(&local_130);
            strftime(local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
            fprintf(_stderr,"[%s]: %s fopen file_fd is error%s",local_128,"goc","\n");
          }
          sVar5 = fread(local_108,1,0x100,file_fd);
          if (-1 < (int)sVar5) {
            crc = FUN_00106474(crc,local_108,sVar5 & 0xffffffff);
            memset(frame_buf,0,0x400);
            uVar4 = FUN_00106a04(2,0,0x100,local_108,frame_buf);
            FUN_00105854(frame_buf,uVar4);
            goto LAB_00106c24;
          }
          cVar2 = FUN_001025f0();
          if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_00106c24;
          local_130 = time((time_t *)0x0);
          local_128[0] = '\0';
          local_128[1] = '\0';
          local_128[2] = '\0';
          local_128[3] = '\0';
          local_128[4] = '\0';
          local_128[5] = '\0';
          local_128[6] = '\0';
          local_128[7] = '\0';
          local_128[8] = '\0';
          local_128[9] = '\0';
          local_128[10] = '\0';
          local_128[0xb] = '\0';
          local_128[0xc] = '\0';
          local_128[0xd] = '\0';
          local_128[0xe] = '\0';
          local_128[0xf] = '\0';
          local_128[0x10] = '\0';
          local_128[0x11] = '\0';
          local_128[0x12] = '\0';
          local_128[0x13] = '\0';
          local_128[0x14] = '\0';
          local_128[0x15] = '\0';
          local_128[0x16] = '\0';
          local_128[0x17] = '\0';
          local_128[0x18] = '\0';
          local_128[0x19] = '\0';
          local_128[0x1a] = '\0';
          local_128[0x1b] = '\0';
          local_128[0x1c] = '\0';
          local_128[0x1d] = '\0';
          local_128[0x1e] = '\0';
          local_128[0x1f] = '\0';
          ptVar6 = localtime(&local_130);
          strftime(local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
        }
        else {
          if (cVar2 != '\x03') {
            if (cVar2 == '\"') {
              uVar1 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                      (uint)*(ushort *)(param_1 + 1);
              crc = FUN_001064e8(crc);
              if (uVar1 == crc) {
                cVar2 = FUN_001025f0();
                if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
                  local_130 = time((time_t *)0x0);
                  local_108[0] = 0;
                  local_108[1] = 0;
                  local_108[2] = 0;
                  local_108[3] = 0;
                  ptVar6 = localtime(&local_130);
                  strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
                  fprintf(_stdout,"[%s]: %s crc32 syccessed%s",(char *)local_108,"goc","\n");
                }
              }
              else {
                cVar2 = FUN_001025f0();
                if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
                  local_130 = time((time_t *)0x0);
                  local_108[0] = 0;
                  local_108[1] = 0;
                  local_108[2] = 0;
                  local_108[3] = 0;
                  ptVar6 = localtime(&local_130);
                  strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
                  fprintf(_stdout,"[%s]: %s crc32 failed crc:%#x address:%#x%s",(char *)local_108,
                          "goc",crc,uVar1,"\n");
                }
              }
              memset(frame_buf,0,0x400);
              iVar3 = FUN_00106a04(0x10,1,0,0,frame_buf);
              FUN_00105854(frame_buf,(long)iVar3);
            }
            else if (cVar2 == '\x11') {
              cVar2 = FUN_001025f0();
              if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
                local_130 = time((time_t *)0x0);
                local_108[0] = 0;
                local_108[1] = 0;
                local_108[2] = 0;
                local_108[3] = 0;
                ptVar6 = localtime(&local_130);
                strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
                fprintf(_stdout,"[%s]: %s exit update thread%s",(char *)local_108,"goc","\n");
              }
                    /* WARNING: Subroutine does not return */
              pthread_exit((void *)0x0);
            }
            goto LAB_00106c24;
          }
          uVar1 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                  (uint)*(ushort *)(param_1 + 1);
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_130 = time((time_t *)0x0);
            local_108[0] = 0;
            local_108[1] = 0;
            local_108[2] = 0;
            local_108[3] = 0;
            ptVar6 = localtime(&local_130);
            strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
            fprintf(_stdout,"[%s]: %s address:%d%s",(char *)local_108,"goc",uVar1,"\n");
          }
          __stream = file_fd;
          uVar1 = uVar1 + 0x100;
          if ((long)DAT_0011b718 <= (long)(ulong)uVar1) {
            cVar2 = FUN_001025f0();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              local_130 = time((time_t *)0x0);
              local_108[0] = 0;
              local_108[1] = 0;
              local_108[2] = 0;
              local_108[3] = 0;
              ptVar6 = localtime(&local_130);
              strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
              fprintf(_stdout,"[%s]: %s download file success%s",(char *)local_108,"goc","\n");
            }
            fclose(file_fd);
            memset(frame_buf,0,0x400);
            uVar4 = FUN_00106a04(4,0x1fffc000,0xac,flash_protect_303x,frame_buf);
            FUN_00105854(frame_buf,uVar4);
            protect = 1;
            goto LAB_00106c24;
          }
          if (file_fd == (FILE *)0x0) {
            cVar2 = FUN_001025f0();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              local_130 = time((time_t *)0x0);
              local_108[0] = 0;
              local_108[1] = 0;
              local_108[2] = 0;
              local_108[3] = 0;
              ptVar6 = localtime(&local_130);
              strftime((char *)local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
              fprintf(_stdout,"[%s]: %s %s fd in null%s",(char *)local_108,"goc",file_path,"\n");
            }
            goto LAB_00106c24;
          }
          memset(local_108,0,0x100);
          sVar5 = fread(local_108,1,0x100,__stream);
          if (-1 < (int)sVar5) {
            crc = FUN_00106474(crc,local_108,sVar5 & 0xffffffff);
            memset(frame_buf,0,0x400);
            uVar4 = FUN_00106a04(2,uVar1,0x100,local_108,frame_buf);
            FUN_00105854(frame_buf,uVar4);
            goto LAB_00106c24;
          }
          cVar2 = FUN_001025f0();
          if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_00106c24;
          local_130 = time((time_t *)0x0);
          local_128[0] = '\0';
          local_128[1] = '\0';
          local_128[2] = '\0';
          local_128[3] = '\0';
          local_128[4] = '\0';
          local_128[5] = '\0';
          local_128[6] = '\0';
          local_128[7] = '\0';
          local_128[8] = '\0';
          local_128[9] = '\0';
          local_128[10] = '\0';
          local_128[0xb] = '\0';
          local_128[0xc] = '\0';
          local_128[0xd] = '\0';
          local_128[0xe] = '\0';
          local_128[0xf] = '\0';
          local_128[0x10] = '\0';
          local_128[0x11] = '\0';
          local_128[0x12] = '\0';
          local_128[0x13] = '\0';
          local_128[0x14] = '\0';
          local_128[0x15] = '\0';
          local_128[0x16] = '\0';
          local_128[0x17] = '\0';
          local_128[0x18] = '\0';
          local_128[0x19] = '\0';
          local_128[0x1a] = '\0';
          local_128[0x1b] = '\0';
          local_128[0x1c] = '\0';
          local_128[0x1d] = '\0';
          local_128[0x1e] = '\0';
          local_128[0x1f] = '\0';
          ptVar6 = localtime(&local_130);
          strftime(local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
        }
        fprintf(_stdout,"[%s]: %s fread file %s failed%s",local_128,"goc",file_path,"\n");
      }
    }
  }
LAB_00106c24:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

