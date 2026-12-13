// 功能：功能未能确认；可见对 opendir、time 的调用。
// rea decompile_all
// name: FUN_00102bf0
// address: 0x102bf0
// body: available
// range: 0x102bf0-0x10320b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103208 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102bf0(char *param_1,int param_2)

{
  long *__s;
  FILE *param0;
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  DIR *__dirp;
  dirent *pdVar5;
  ulong uVar6;
  tm *ptVar7;
  int *piVar8;
  char *pcVar9;
  time_t local_2b0;
  stat sStack_2a8;
  undefined8 local_218;
  undefined8 uStack_210;
  char local_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    cVar2 = FUN_001025f0();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_2b0 = time((time_t *)0x0);
      local_208[0] = '\0';
      local_208[1] = '\0';
      local_208[2] = '\0';
      local_208[3] = '\0';
      local_208[4] = '\0';
      local_208[5] = '\0';
      local_208[6] = '\0';
      local_208[7] = '\0';
      local_208[8] = '\0';
      local_208[9] = '\0';
      local_208[10] = '\0';
      local_208[0xb] = '\0';
      local_208[0xc] = '\0';
      local_208[0xd] = '\0';
      local_208[0xe] = '\0';
      local_208[0xf] = '\0';
      local_208[0x10] = '\0';
      local_208[0x11] = '\0';
      local_208[0x12] = '\0';
      local_208[0x13] = '\0';
      local_208[0x14] = '\0';
      local_208[0x15] = '\0';
      local_208[0x16] = '\0';
      local_208[0x17] = '\0';
      local_208[0x18] = '\0';
      local_208[0x19] = '\0';
      local_208[0x1a] = '\0';
      local_208[0x1b] = '\0';
      local_208[0x1c] = '\0';
      local_208[0x1d] = '\0';
      local_208[0x1e] = '\0';
      local_208[0x1f] = '\0';
      ptVar7 = localtime(&local_2b0);
      strftime(local_208,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
      fprintf(_stderr,"[%s]: %s open %s failed%s",local_208,"goc",param_1,"\n");
    }
  }
  else {
    memset(local_208,0,0x200);
    __s = sStack_2a8.__unused + 1;
LAB_00102c64:
    pdVar5 = readdir(__dirp);
    if (pdVar5 != (dirent *)0x0) {
      do {
        if ((pdVar5->d_name[0] == '.') &&
           ((pdVar5->d_name[1] == '\0' ||
            ((pdVar5->d_name[1] == '.' && (pdVar5->d_name[2] == '\0')))))) goto LAB_00102c64;
        pcVar9 = pdVar5->d_name;
        snprintf(local_208,0x200,"%s/%s",param_1,pcVar9);
        uVar3 = __xstat(0,local_208,&sStack_2a8);
        uVar6 = (ulong)uVar3;
        if (uVar3 == 0xffffffff) {
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
            local_2b0 = time((time_t *)0x0);
            sStack_2a8.__unused[1] = 0;
            sStack_2a8.__unused[2] = 0;
            local_218 = 0;
            uStack_210 = 0;
            ptVar7 = localtime(&local_2b0);
            strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
            param0 = _stderr;
            piVar8 = __errno_location();
            pcVar9 = strerror(*piVar8);
            fprintf(param0,"[%s]: %s get %s property failed(%s)%s",(char *)__s,"goc",local_208,
                    pcVar9,"\n");
          }
          goto LAB_00102c64;
        }
        iVar4 = 0;
        if (0 < param_2) {
          do {
            while( true ) {
              bVar1 = FUN_001025f0(uVar6);
              uVar6 = (ulong)bVar1;
              if ((bVar1 == 0) || (uVar6 = get_log_level(), (int)uVar6 < 2)) break;
              iVar4 = iVar4 + 1;
              local_2b0 = time((time_t *)0x0);
              sStack_2a8.__unused[1] = 0;
              sStack_2a8.__unused[2] = 0;
              local_218 = 0;
              uStack_210 = 0;
              ptVar7 = localtime(&local_2b0);
              strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
              uVar3 = fprintf(_stdout,"[%s]: %s  %s",(char *)__s,"goc","\n");
              uVar6 = (ulong)uVar3;
              if (iVar4 == param_2) goto LAB_00102d5c;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != param_2);
        }
LAB_00102d5c:
        if (((uint)sStack_2a8.st_nlink & 0xf000) == 0x4000) {
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            local_2b0 = time((time_t *)0x0);
            sStack_2a8.__unused[1] = 0;
            sStack_2a8.__unused[2] = 0;
            local_218 = 0;
            uStack_210 = 0;
            ptVar7 = localtime(&local_2b0);
            strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
            fprintf(_stdout,"[%s]: %s [dir] %s%s",(char *)__s,"goc",pcVar9,"\n");
          }
          iVar4 = strcmp("subsystem",pcVar9);
          if (iVar4 == 0) {
            cVar2 = FUN_001025f0();
            if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
              local_2b0 = time((time_t *)0x0);
              sStack_2a8.__unused[1] = 0;
              sStack_2a8.__unused[2] = 0;
              local_218 = 0;
              uStack_210 = 0;
              ptVar7 = localtime(&local_2b0);
              strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
              fprintf(_stdout,"[%s]: %s ignore subsystem dir%s",(char *)__s,"goc","\n");
            }
          }
          else {
            FUN_00102bf0(local_208,param_2 + 1);
          }
          goto LAB_00102c64;
        }
        if (((uint)sStack_2a8.st_nlink & 0xf000) == 0x8000) {
          cVar2 = FUN_001025f0();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            local_2b0 = time((time_t *)0x0);
            sStack_2a8.__unused[1] = 0;
            sStack_2a8.__unused[2] = 0;
            local_218 = 0;
            uStack_210 = 0;
            ptVar7 = localtime(&local_2b0);
            strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
            fprintf(_stdout,"[%s]: %s [file] %s %s",(char *)__s,"goc",pcVar9,"\n");
          }
          iVar4 = strcmp("uevent",pcVar9);
          if (iVar4 == 0) {
            cVar2 = FUN_001025f0();
            if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
              local_2b0 = time((time_t *)0x0);
              sStack_2a8.__unused[1] = 0;
              sStack_2a8.__unused[2] = 0;
              local_218 = 0;
              uStack_210 = 0;
              ptVar7 = localtime(&local_2b0);
              strftime((char *)(sStack_2a8.__unused + 1),0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
              fprintf(_stdout,"[%s]: %s find %s suc%s",(char *)(sStack_2a8.__unused + 1),"goc",
                      pcVar9,"\n");
            }
            iVar4 = FUN_001028a4(local_208,"007A:6011");
            if (iVar4 == 1) {
              is_goodocom_chip = 1;
            }
            break;
          }
          goto LAB_00102c64;
        }
        cVar2 = FUN_001025f0();
        if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_00102c64;
        local_2b0 = time((time_t *)0x0);
        sStack_2a8.__unused[1] = 0;
        sStack_2a8.__unused[2] = 0;
        local_218 = 0;
        uStack_210 = 0;
        ptVar7 = localtime(&local_2b0);
        strftime((char *)__s,0x20,"%Y-%m-%d %H:%M:%S",ptVar7);
        fprintf(_stdout,"[%s]: %s [other] %s%s",(char *)__s,"goc",pcVar9,"\n");
        pdVar5 = readdir(__dirp);
        if (pdVar5 == (dirent *)0x0) break;
      } while( true );
    }
    closedir(__dirp);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

