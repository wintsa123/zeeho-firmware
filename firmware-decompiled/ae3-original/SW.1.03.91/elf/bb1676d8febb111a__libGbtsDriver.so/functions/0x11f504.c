// 功能：读取 tmp_uuid。
// rea decompile_all
// name: get_tmp_uuid
// address: 0x11f504
// body: available
// range: 0x11f504-0x11f887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_tmp_uuid(void)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  undefined8 uVar8;
  size_t sVar9;
  timeval tStack_260;
  char local_250 [24];
  char acStack_238 [511];
  char cStack_39;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  undefined1 local_6;
  
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_6 = 0;
  iVar4 = open("/tmp/uuid",0);
  pFVar3 = _stderr;
  if (iVar4 == -1) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar3,"[%s-E] %04d open file tmp uuid error8\n%s","gocpwd",(int)lVar5,"");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar8 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      memset(acStack_238,0,0x200);
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_260.tv_sec);
      strftime(local_250,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %sopen file tmp uuid error8\n",local_250,
               tStack_260.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_238);
      uVar8 = 0xffffffff;
    }
  }
  else {
    read(iVar4,&local_38,0x32);
    close(iVar4);
    if ((char)local_38 == '\0') {
      uVar8 = 0xfffffffd;
    }
    else {
      sVar9 = strlen((char *)&local_38);
      if (*(char *)((long)&local_38 + (sVar9 - 1)) == '\n') {
        *(char *)((long)&local_38 + (sVar9 - 1)) = '\0';
      }
      for (iVar4 = 0; sVar9 = strlen((char *)&local_38), pFVar3 = _stderr,
          (ulong)(long)iVar4 < sVar9; iVar4 = iVar4 + 1) {
        cVar1 = acStack_238[(long)iVar4 + 0x200];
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
        if (!bVar2) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar3,"[%s-E] %04d chip id is not letter%s","gocpwd",(int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_238,0,0x200);
            local_250[0] = '\0';
            local_250[1] = '\0';
            local_250[2] = '\0';
            local_250[3] = '\0';
            local_250[4] = '\0';
            local_250[5] = '\0';
            local_250[6] = '\0';
            local_250[7] = '\0';
            local_250[8] = '\0';
            local_250[9] = '\0';
            local_250[10] = '\0';
            local_250[0xb] = '\0';
            local_250[0xc] = '\0';
            local_250[0xd] = '\0';
            local_250[0xe] = '\0';
            local_250[0xf] = '\0';
            local_250[0x10] = '\0';
            local_250[0x11] = '\0';
            local_250[0x12] = '\0';
            local_250[0x13] = '\0';
            gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_260.tv_sec);
            strftime(local_250,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %schip id is not letter",local_250,
                     tStack_260.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_238);
          }
          return 0xfffffffe;
        }
      }
      strcpy(&DAT_0047f788,(char *)&local_38);
      uVar8 = 0;
    }
  }
  return uVar8;
}

