// 功能：功能未能确认；可见对 strncmp、strlen 的调用。
// rea decompile_all
// name: FUN_0010da5c
// address: 0x10da5c
// body: available
// range: 0x10da5c-0x10df17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_0010da5c(int *param_1,void *param_2,size_t param_3)

{
  code *pcVar1;
  int iVar2;
  in_addr_t iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  undefined8 uVar7;
  int *piVar8;
  char *pcVar9;
  ssize_t sVar10;
  int *piVar11;
  sockaddr *__addr;
  socklen_t __len;
  ushort local_82;
  sockaddr local_80;
  sockaddr local_70 [6];
  undefined1 local_3;
  
  if ((param_1[2] == 0) || (*param_1 != -1)) goto LAB_0010dbd0;
  param_1[3] = 0;
  piVar11 = param_1 + 4;
  local_82 = 0;
  iVar2 = strncmp((char *)piVar11,"tcp://",6);
  if ((iVar2 == 0) && (*(char *)((long)param_1 + 0x16) != '\0')) {
    sVar5 = strlen((char *)((long)param_1 + 0x16));
    pcVar6 = (char *)FUN_0010549c(sVar5 + 1);
    if (pcVar6 == (char *)0x0) {
LAB_0010dadc:
      __addr = (sockaddr *)0x0;
      __len = 0;
    }
    else {
      if (*(char *)((long)param_1 + 0x16) == '[') {
        strcpy(pcVar6,(char *)((long)param_1 + 0x17));
        pcVar9 = strchr(pcVar6,0x5d);
        if (((pcVar9 == (char *)0x0) || (pcVar9[1] != ':')) ||
           (iVar2 = FUN_0010d50c(pcVar9 + 2,&local_82), iVar2 == 0)) goto LAB_0010dd38;
        *pcVar9 = '\0';
        uVar7 = 0x61;
LAB_0010dd3c:
        FUN_001054f4(uVar7);
        goto LAB_0010dadc;
      }
      strcpy(pcVar6,(char *)((long)param_1 + 0x16));
      pcVar9 = strchr(pcVar6,0x3a);
      if ((pcVar9 == (char *)0x0) || (iVar2 = FUN_0010d50c(pcVar9 + 1,&local_82), iVar2 == 0)) {
LAB_0010dd38:
        uVar7 = 0x16;
        goto LAB_0010dd3c;
      }
      *pcVar9 = '\0';
      __addr = &local_80;
      local_80.sa_family = 2;
      local_80.sa_data[2] = '\0';
      local_80.sa_data[3] = '\0';
      local_80.sa_data[4] = '\0';
      local_80.sa_data[5] = '\0';
      local_80.sa_data[6] = '\0';
      local_80.sa_data[7] = '\0';
      local_80.sa_data[8] = '\0';
      local_80.sa_data[9] = '\0';
      local_80.sa_data[10] = '\0';
      local_80.sa_data[0xb] = '\0';
      local_80.sa_data[0xc] = '\0';
      local_80.sa_data[0xd] = '\0';
      local_80.sa_data._0_2_ = local_82 >> 8 | local_82 << 8;
      iVar3 = inet_addr(pcVar6);
      local_80.sa_data[2] = (char)iVar3;
      local_80.sa_data[3] = (char)(iVar3 >> 8);
      local_80.sa_data[4] = (char)(iVar3 >> 0x10);
      local_80.sa_data[5] = (char)(iVar3 >> 0x18);
      __len = 0;
      if (iVar3 != 0xffffffff) {
        __len = 0x10;
      }
    }
    FUN_001054ec(pcVar6);
    if (__len != 0) {
      iVar2 = 2;
LAB_0010dd04:
      pcVar6 = "";
      goto LAB_0010dc28;
    }
LAB_0010db44:
    *param_1 = -1;
LAB_0010db4c:
    if ((param_1[1] == 0) && (DAT_001264c8 == 0)) {
      FUN_00107f94(2);
      iVar2 = FUN_001086ac();
      iVar2 = isatty(iVar2);
      if (iVar2 != 0) {
        uVar7 = FUN_00107f94(2);
        piVar11 = __errno_location();
        pcVar6 = strerror(*piVar11);
        FUN_0010966c(uVar7,"failed to create socket for logging: %s\n",pcVar6);
      }
    }
  }
  else {
    iVar2 = strncmp((char *)piVar11,"socket://",9);
    piVar8 = (int *)((long)param_1 + 0x19);
    if (iVar2 != 0) {
      piVar8 = piVar11;
    }
    local_70[0].sa_family = 1;
    if ((char)*piVar8 != '\0') {
LAB_0010dcc4:
      if (((char)*piVar8 == '\0') || (sVar5 = strlen((char *)piVar8), 0x6a < sVar5))
      goto LAB_0010db44;
      __addr = local_70;
      pcVar6 = strncpy(local_70[0].sa_data,(char *)piVar8,0x6b);
      local_3 = 0;
      sVar5 = strlen(pcVar6);
      __len = (int)sVar5 + 2;
      iVar2 = 1;
      goto LAB_0010dd04;
    }
    piVar8 = (int *)(*DAT_001264c0)();
    if (piVar8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x10df18);
      (*pcVar1)();
    }
    if ((char)*piVar8 == '\0') goto LAB_0010dcc4;
    sVar5 = strlen((char *)piVar8);
    if (0x6a < sVar5 + 7) goto LAB_0010db44;
    __addr = local_70;
    pcVar6 = local_70[0].sa_data;
    strncpy(pcVar6,(char *)piVar8,0x6b);
    strcat(pcVar6,"/S.log");
    local_3 = 0;
    sVar5 = strlen(pcVar6);
    __len = (int)sVar5 + 2;
    iVar2 = 1;
LAB_0010dc28:
    iVar2 = socket(iVar2,1,0);
    *param_1 = iVar2;
    if (iVar2 == -1) goto LAB_0010db4c;
    iVar2 = connect(iVar2,__addr,__len);
    if (iVar2 == -1) {
      if ((param_1[1] == 0) && (DAT_001264c8 == 0)) {
        FUN_00107f94(2);
        iVar2 = FUN_001086ac();
        iVar2 = isatty(iVar2);
        if (iVar2 != 0) {
          uVar7 = FUN_00107f94(2);
          piVar8 = __errno_location();
          pcVar9 = strerror(*piVar8);
          FUN_0010966c(uVar7,"can\'t connect to \'%s%s\': %s\n",piVar11,pcVar6,pcVar9);
        }
      }
      close(*param_1);
      *param_1 = -1;
    }
  }
  if (*param_1 == -1) {
    if (DAT_001264c8 == 0) {
      if (param_1[1] == 0) {
        param_1[1] = 1;
      }
      *param_1 = -1;
    }
  }
  else {
    param_1[1] = 0;
    param_1[3] = 1;
  }
LAB_0010dbd0:
  iVar2 = *param_1;
  DAT_00126348 = iVar2;
  if (iVar2 != -1) {
    sVar5 = param_3;
    do {
      while( true ) {
        if (sVar5 == 0) {
          return param_3;
        }
        sVar10 = write(iVar2,param_2,sVar5);
        iVar4 = (int)sVar10;
        if (iVar4 < 0) break;
        sVar5 = sVar5 - (long)iVar4;
        param_2 = (void *)((long)param_2 + (long)iVar4);
      }
      piVar11 = __errno_location();
    } while (*piVar11 == 4);
  }
  if ((DAT_001264c8 == 0) && (*param_1 != -1)) {
    FUN_00107f94(2);
    iVar2 = FUN_001086ac();
    iVar2 = isatty(iVar2);
    if (iVar2 != 0) {
      piVar11 = __errno_location();
      if ((char)param_1[4] == '\0') {
        uVar7 = FUN_00107f94(2);
        iVar2 = *param_1;
        pcVar6 = strerror(*piVar11);
        FUN_0010966c(uVar7,"error writing to file descriptor %d: %s\n",iVar2,pcVar6);
      }
      else {
        uVar7 = FUN_00107f94(2);
        pcVar6 = strerror(*piVar11);
        FUN_0010966c(uVar7,"error writing to \'%s\': %s\n",param_1 + 4,pcVar6);
      }
    }
  }
  if ((param_1[3] != 0) && (*param_1 != -1)) {
    close(*param_1);
    DAT_00126348 = -1;
    *param_1 = -1;
  }
  return param_3;
}

