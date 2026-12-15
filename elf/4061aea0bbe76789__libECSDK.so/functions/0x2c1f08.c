// 功能：处理 host_request。
// rea decompile_all
// name: handle_host_request
// address: 0x2c1f08
// body: available
// range: 0x2c1f08-0x2c2bef inclusive
// range: 0x2c2c28-0x2c2d23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c20bc to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c2130 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c2bec to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* handle_host_request(char*, transport_type, char*, int, asocket*) */

undefined4
handle_host_request(char *param_1,undefined4 param_2,char *param_3,int param_4,long param_5)

{
  long *__s;
  int iVar1;
  int iVar2;
  __uid_t _Var3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  ssize_t sVar7;
  size_t sVar8;
  atransport *paVar9;
  char *pcVar10;
  void *__ptr;
  long *param0;
  char *pcVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  char local_21a8 [8];
  char local_21a0 [104];
  char local_2138 [104];
  char local_20d0 [104];
  long local_2068 [12];
  undefined4 local_2008;
  char acStack_2000 [4096];
  long *local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 uStack_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 local_fb0;
  undefined8 uStack_fa8;
  undefined4 local_fa0;
  
  memset(acStack_2000,0,0x1000);
  iVar1 = strcmp(param_1,"kill");
  if (iVar1 == 0) {
    fwrite("adb server killed by remote request",1,0x23,_stderr);
    fflush(_stdout);
    do {
      sVar7 = write(param_4,&DAT_004008f0,4);
      if (sVar7 != -1) {
        usb_cleanup();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
LAB_002c20b0:
    usb_cleanup();
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar1 = strcmp(param_1,"kill2");
  if (iVar1 == 0) {
    fwrite("adb server killed by remote request",1,0x23,_stderr);
    fflush(_stdout);
    do {
      sVar7 = write(param_4,&DAT_004008f0,4);
      if (sVar7 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    goto LAB_002c20b0;
  }
  iVar1 = strncmp(param_1,"transport",9);
  if (iVar1 == 0) {
    local_1000 = (long *)0x4174a0;
    uVar13 = 0;
    iVar1 = strncmp(param_1,"transport-usb",0xd);
    pcVar11 = param_3;
    if (iVar1 != 0) {
      uVar13 = 1;
      iVar1 = strncmp(param_1,"transport-local",0xf);
      if (iVar1 != 0) {
        uVar13 = 2;
        iVar1 = strncmp(param_1,"transport-any",0xd);
        if (iVar1 != 0) {
          iVar1 = strncmp(param_1,"transport:",10);
          pcVar11 = param_1 + 10;
          if (iVar1 != 0) {
            pcVar11 = param_3;
          }
        }
      }
    }
    lVar5 = acquire_one_transport(0xffffffff,uVar13,pcVar11,&local_1000);
    if (lVar5 == 0) {
      sendfailmsg(param_4,(char *)local_1000);
      return 1;
    }
    *(long *)(param_5 + 0x88) = lVar5;
    do {
      sVar7 = write(param_4,&DAT_004008f0,4);
      if (sVar7 != -1) {
        return 1;
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    return 1;
  }
  iVar1 = strncmp(param_1,"devices",7);
  if ((iVar1 == 0) && ((iVar1 = strcmp(param_1 + 7,"-l"), iVar1 == 0 || (param_1[7] == '\0')))) {
    memset(acStack_2000,0,0x1000);
    memset(&local_1000,0,0x1000);
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","Getting device list ");
    *piVar6 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar2;
    list_transports((char *)&local_1000,0x1000,(uint)(iVar1 == 0));
    sVar8 = strlen((char *)&local_1000);
    snprintf(acStack_2000,0x1000,"OKAY%04x%s",(uint)sVar8,(char *)&local_1000);
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","Wrote device list,result=%s",acStack_2000);
    *piVar6 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    sVar8 = strlen(acStack_2000);
    writex(param_4,acStack_2000,sVar8);
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","WD done,%s",acStack_2000);
    *piVar6 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    return 0;
  }
  iVar1 = strncmp(param_1,"stop-aoa",8);
  if (iVar1 == 0) {
    local_1000 = (long *)CONCAT35(local_1000._5_3_,0x59414b4f);
    disable_aoa();
LAB_002c21d0:
    sVar8 = strlen((char *)&local_1000);
    writex(param_4,&local_1000,sVar8);
    return 0;
  }
  iVar1 = strncmp(param_1,"startvpn:",9);
  if (iVar1 == 0) {
    local_1000 = (long *)CONCAT35(local_1000._5_3_,0x59414b4f);
    iVar1 = strncmp(param_1 + 9,"on",2);
    StartVpn((uint)(iVar1 == 0));
    goto LAB_002c21d0;
  }
  iVar1 = strncmp(param_1,"advance:",8);
  if (iVar1 == 0) {
    local_1000 = (long *)CONCAT35(local_1000._5_3_,0x59414b4f);
    iVar1 = strncmp(param_1 + 8,"all",3);
    if (iVar1 == 0) {
      enable_advance_mode(1);
      enable_aoa_mode();
    }
    else {
      iVar1 = strncmp(param_1 + 8,"on",2);
      enable_advance_mode((uint)(iVar1 == 0));
    }
    goto LAB_002c21d0;
  }
  iVar1 = strncmp(param_1,"aoa:",4);
  if (iVar1 == 0) {
    param_1 = param_1 + 4;
    builtin_strncpy(local_21a8,"OKAY",5);
    local_21a0[0] = '\0';
    local_21a0[1] = '\0';
    local_21a0[2] = '\0';
    local_21a0[3] = '\0';
    local_21a0[4] = '\0';
    local_21a0[5] = '\0';
    local_21a0[6] = '\0';
    local_21a0[7] = '\0';
    local_21a0[8] = '\0';
    local_21a0[9] = '\0';
    local_21a0[10] = '\0';
    local_21a0[0xb] = '\0';
    local_21a0[0xc] = '\0';
    local_21a0[0xd] = '\0';
    local_21a0[0xe] = '\0';
    local_21a0[0xf] = '\0';
    local_21a0[0x10] = '\0';
    local_21a0[0x11] = '\0';
    local_21a0[0x12] = '\0';
    local_21a0[0x13] = '\0';
    local_21a0[0x14] = '\0';
    local_21a0[0x15] = '\0';
    local_21a0[0x16] = '\0';
    local_21a0[0x17] = '\0';
    local_21a0[0x18] = '\0';
    local_21a0[0x19] = '\0';
    local_21a0[0x1a] = '\0';
    local_21a0[0x1b] = '\0';
    local_21a0[0x1c] = '\0';
    local_21a0[0x1d] = '\0';
    local_21a0[0x1e] = '\0';
    local_21a0[0x1f] = '\0';
    local_2138[0x30] = '\0';
    local_2138[0x31] = '\0';
    local_2138[0x32] = '\0';
    local_2138[0x33] = '\0';
    local_2138[0x34] = '\0';
    local_2138[0x35] = '\0';
    local_2138[0x36] = '\0';
    local_2138[0x37] = '\0';
    local_2138[0x38] = '\0';
    local_2138[0x39] = '\0';
    local_2138[0x3a] = '\0';
    local_2138[0x3b] = '\0';
    local_2138[0x3c] = '\0';
    local_2138[0x3d] = '\0';
    local_2138[0x3e] = '\0';
    local_2138[0x3f] = '\0';
    local_2138[0x40] = '\0';
    local_2138[0x41] = '\0';
    local_2138[0x42] = '\0';
    local_2138[0x43] = '\0';
    local_2138[0x44] = '\0';
    local_2138[0x45] = '\0';
    local_2138[0x46] = '\0';
    local_2138[0x47] = '\0';
    local_2138[0x48] = '\0';
    local_2138[0x49] = '\0';
    local_2138[0x4a] = '\0';
    local_2138[0x4b] = '\0';
    local_2138[0x4c] = '\0';
    local_2138[0x4d] = '\0';
    local_2138[0x4e] = '\0';
    local_2138[0x4f] = '\0';
    local_2138[0x50] = '\0';
    local_2138[0x51] = '\0';
    local_2138[0x52] = '\0';
    local_2138[0x53] = '\0';
    local_2138[0x54] = '\0';
    local_2138[0x55] = '\0';
    local_2138[0x56] = '\0';
    local_2138[0x57] = '\0';
    local_2138[0x58] = '\0';
    local_2138[0x59] = '\0';
    local_2138[0x5a] = '\0';
    local_2138[0x5b] = '\0';
    local_2138[0x5c] = '\0';
    local_2138[0x5d] = '\0';
    local_2138[0x5e] = '\0';
    local_2138[0x5f] = '\0';
    local_2068[0] = 0;
    local_2068[1] = 0;
    local_2068[2] = 0;
    local_2068[3] = 0;
    local_2068[4] = 0;
    local_2068[5] = 0;
    local_2068[6] = 0;
    local_2068[7] = 0;
    local_2068[8] = 0;
    local_2068[9] = 0;
    local_2068[10] = 0;
    local_2068[0xb] = 0;
    local_21a0[0x20] = '\0';
    local_21a0[0x21] = '\0';
    local_21a0[0x22] = '\0';
    local_21a0[0x23] = '\0';
    local_21a0[0x24] = '\0';
    local_21a0[0x25] = '\0';
    local_21a0[0x26] = '\0';
    local_21a0[0x27] = '\0';
    local_21a0[0x28] = '\0';
    local_21a0[0x29] = '\0';
    local_21a0[0x2a] = '\0';
    local_21a0[0x2b] = '\0';
    local_21a0[0x2c] = '\0';
    local_21a0[0x2d] = '\0';
    local_21a0[0x2e] = '\0';
    local_21a0[0x2f] = '\0';
    local_21a0[0x30] = '\0';
    local_21a0[0x31] = '\0';
    local_21a0[0x32] = '\0';
    local_21a0[0x33] = '\0';
    local_21a0[0x34] = '\0';
    local_21a0[0x35] = '\0';
    local_21a0[0x36] = '\0';
    local_21a0[0x37] = '\0';
    local_21a0[0x38] = '\0';
    local_21a0[0x39] = '\0';
    local_21a0[0x3a] = '\0';
    local_21a0[0x3b] = '\0';
    local_21a0[0x3c] = '\0';
    local_21a0[0x3d] = '\0';
    local_21a0[0x3e] = '\0';
    local_21a0[0x3f] = '\0';
    local_21a0[0x40] = '\0';
    local_21a0[0x41] = '\0';
    local_21a0[0x42] = '\0';
    local_21a0[0x43] = '\0';
    local_21a0[0x44] = '\0';
    local_21a0[0x45] = '\0';
    local_21a0[0x46] = '\0';
    local_21a0[0x47] = '\0';
    local_21a0[0x48] = '\0';
    local_21a0[0x49] = '\0';
    local_21a0[0x4a] = '\0';
    local_21a0[0x4b] = '\0';
    local_21a0[0x4c] = '\0';
    local_21a0[0x4d] = '\0';
    local_21a0[0x4e] = '\0';
    local_21a0[0x4f] = '\0';
    local_21a0[0x50] = '\0';
    local_21a0[0x51] = '\0';
    local_21a0[0x52] = '\0';
    local_21a0[0x53] = '\0';
    local_21a0[0x54] = '\0';
    local_21a0[0x55] = '\0';
    local_21a0[0x56] = '\0';
    local_21a0[0x57] = '\0';
    local_21a0[0x58] = '\0';
    local_21a0[0x59] = '\0';
    local_21a0[0x5a] = '\0';
    local_21a0[0x5b] = '\0';
    local_21a0[0x5c] = '\0';
    local_21a0[0x5d] = '\0';
    local_21a0[0x5e] = '\0';
    local_21a0[0x5f] = '\0';
    local_21a0[0x60] = '\0';
    local_21a0[0x61] = '\0';
    local_21a0[0x62] = '\0';
    local_21a0[99] = '\0';
    local_2138[0] = '\0';
    local_2138[1] = '\0';
    local_2138[2] = '\0';
    local_2138[3] = '\0';
    local_2138[4] = '\0';
    local_2138[5] = '\0';
    local_2138[6] = '\0';
    local_2138[7] = '\0';
    local_2138[8] = '\0';
    local_2138[9] = '\0';
    local_2138[10] = '\0';
    local_2138[0xb] = '\0';
    local_2138[0xc] = '\0';
    local_2138[0xd] = '\0';
    local_2138[0xe] = '\0';
    local_2138[0xf] = '\0';
    local_2138[0x10] = '\0';
    local_2138[0x11] = '\0';
    local_2138[0x12] = '\0';
    local_2138[0x13] = '\0';
    local_2138[0x14] = '\0';
    local_2138[0x15] = '\0';
    local_2138[0x16] = '\0';
    local_2138[0x17] = '\0';
    local_2138[0x18] = '\0';
    local_2138[0x19] = '\0';
    local_2138[0x1a] = '\0';
    local_2138[0x1b] = '\0';
    local_2138[0x1c] = '\0';
    local_2138[0x1d] = '\0';
    local_2138[0x1e] = '\0';
    local_2138[0x1f] = '\0';
    local_2138[0x20] = '\0';
    local_2138[0x21] = '\0';
    local_2138[0x22] = '\0';
    local_2138[0x23] = '\0';
    local_2138[0x24] = '\0';
    local_2138[0x25] = '\0';
    local_2138[0x26] = '\0';
    local_2138[0x27] = '\0';
    local_2138[0x28] = '\0';
    local_2138[0x29] = '\0';
    local_2138[0x2a] = '\0';
    local_2138[0x2b] = '\0';
    local_2138[0x2c] = '\0';
    local_2138[0x2d] = '\0';
    local_2138[0x2e] = '\0';
    local_2138[0x2f] = '\0';
    local_2138[0x60] = '\0';
    local_2138[0x61] = '\0';
    local_2138[0x62] = '\0';
    local_2138[99] = '\0';
    local_20d0[0] = '\0';
    local_20d0[1] = '\0';
    local_20d0[2] = '\0';
    local_20d0[3] = '\0';
    local_20d0[4] = '\0';
    local_20d0[5] = '\0';
    local_20d0[6] = '\0';
    local_20d0[7] = '\0';
    local_20d0[8] = '\0';
    local_20d0[9] = '\0';
    local_20d0[10] = '\0';
    local_20d0[0xb] = '\0';
    local_20d0[0xc] = '\0';
    local_20d0[0xd] = '\0';
    local_20d0[0xe] = '\0';
    local_20d0[0xf] = '\0';
    local_20d0[0x10] = '\0';
    local_20d0[0x11] = '\0';
    local_20d0[0x12] = '\0';
    local_20d0[0x13] = '\0';
    local_20d0[0x14] = '\0';
    local_20d0[0x15] = '\0';
    local_20d0[0x16] = '\0';
    local_20d0[0x17] = '\0';
    local_20d0[0x18] = '\0';
    local_20d0[0x19] = '\0';
    local_20d0[0x1a] = '\0';
    local_20d0[0x1b] = '\0';
    local_20d0[0x1c] = '\0';
    local_20d0[0x1d] = '\0';
    local_20d0[0x1e] = '\0';
    local_20d0[0x1f] = '\0';
    local_20d0[0x20] = '\0';
    local_20d0[0x21] = '\0';
    local_20d0[0x22] = '\0';
    local_20d0[0x23] = '\0';
    local_20d0[0x24] = '\0';
    local_20d0[0x25] = '\0';
    local_20d0[0x26] = '\0';
    local_20d0[0x27] = '\0';
    local_20d0[0x28] = '\0';
    local_20d0[0x29] = '\0';
    local_20d0[0x2a] = '\0';
    local_20d0[0x2b] = '\0';
    local_20d0[0x2c] = '\0';
    local_20d0[0x2d] = '\0';
    local_20d0[0x2e] = '\0';
    local_20d0[0x2f] = '\0';
    local_20d0[0x30] = '\0';
    local_20d0[0x31] = '\0';
    local_20d0[0x32] = '\0';
    local_20d0[0x33] = '\0';
    local_20d0[0x34] = '\0';
    local_20d0[0x35] = '\0';
    local_20d0[0x36] = '\0';
    local_20d0[0x37] = '\0';
    local_20d0[0x38] = '\0';
    local_20d0[0x39] = '\0';
    local_20d0[0x3a] = '\0';
    local_20d0[0x3b] = '\0';
    local_20d0[0x3c] = '\0';
    local_20d0[0x3d] = '\0';
    local_20d0[0x3e] = '\0';
    local_20d0[0x3f] = '\0';
    local_20d0[0x40] = '\0';
    local_20d0[0x41] = '\0';
    local_20d0[0x42] = '\0';
    local_20d0[0x43] = '\0';
    local_20d0[0x44] = '\0';
    local_20d0[0x45] = '\0';
    local_20d0[0x46] = '\0';
    local_20d0[0x47] = '\0';
    local_20d0[0x48] = '\0';
    local_20d0[0x49] = '\0';
    local_20d0[0x4a] = '\0';
    local_20d0[0x4b] = '\0';
    local_20d0[0x4c] = '\0';
    local_20d0[0x4d] = '\0';
    local_20d0[0x4e] = '\0';
    local_20d0[0x4f] = '\0';
    local_20d0[0x50] = '\0';
    local_20d0[0x51] = '\0';
    local_20d0[0x52] = '\0';
    local_20d0[0x53] = '\0';
    local_20d0[0x54] = '\0';
    local_20d0[0x55] = '\0';
    local_20d0[0x56] = '\0';
    local_20d0[0x57] = '\0';
    local_20d0[0x58] = '\0';
    local_20d0[0x59] = '\0';
    local_20d0[0x5a] = '\0';
    local_20d0[0x5b] = '\0';
    local_20d0[0x5c] = '\0';
    local_20d0[0x5d] = '\0';
    local_20d0[0x5e] = '\0';
    local_20d0[0x5f] = '\0';
    local_20d0[0x60] = '\0';
    local_20d0[0x61] = '\0';
    local_20d0[0x62] = '\0';
    local_20d0[99] = '\0';
    local_2008 = 0;
    local_1000 = (long *)0x0;
    uStack_ff8 = 0;
    local_ff0 = 0;
    uStack_fe8 = 0;
    local_fe0 = 0;
    uStack_fd8 = 0;
    local_fd0 = 0;
    uStack_fc8 = 0;
    local_fc0 = 0;
    uStack_fb8 = 0;
    local_fb0 = 0;
    uStack_fa8 = 0;
    local_fa0 = 0;
    iVar1 = GetAoAString(param_1,local_21a0);
    param_1 = param_1 + iVar1;
    iVar1 = GetAoAString(param_1,local_2138);
    param_1 = param_1 + iVar1;
    iVar1 = GetAoAString(param_1,local_20d0);
    iVar2 = GetAoAString(param_1 + iVar1,(char *)local_2068);
    GetAoAString(param_1 + iVar1 + iVar2,(char *)&local_1000);
    UpdateAoAString(local_21a0,local_2138,local_20d0,(char *)local_2068,(char *)&local_1000);
    sVar8 = strlen(local_21a8);
    writex(param_4,local_21a8,sVar8);
    return 0;
  }
  iVar1 = strncmp(param_1,"disconnect:",0xb);
  if (iVar1 == 0) {
    pcVar11 = (char *)&local_1000;
    memset(pcVar11,0,0x1000);
    if (param_1[0xb] == '\0') {
      unregister_all_tcp_transports();
    }
    else {
      __s = (long *)(param_1 + 0xb);
      pcVar10 = strchr((char *)__s,0x3a);
      param0 = __s;
      if (pcVar10 == (char *)0x0) {
        param0 = local_2068;
        snprintf((char *)param0,99,"%s:5555",(char *)__s);
      }
      paVar9 = (atransport *)find_transport((char *)param0);
      if (paVar9 == (atransport *)0x0) {
        snprintf(pcVar11,0x1000,"No such device %s",(char *)param0);
      }
      else {
        unregister_transport(paVar9);
      }
    }
    sVar8 = strlen(pcVar11);
    uVar4 = (uint)sVar8;
    goto LAB_002c27e4;
  }
  iVar1 = strcmp(param_1,"version");
  if (iVar1 == 0) {
    snprintf((char *)&local_1000,0xc,"%04x",0x1f);
    sVar8 = strlen((char *)&local_1000);
    snprintf(acStack_2000,0x1000,"OKAY%04x%s",(uint)sVar8,(char *)&local_1000);
    sVar8 = strlen(acStack_2000);
    writex(param_4,acStack_2000,sVar8);
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","WV done,%s",acStack_2000);
    *piVar6 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_1,"versionstr");
  if (iVar1 == 0) {
    _Var3 = geteuid();
    pcVar11 = (char *)&local_1000;
    pcVar10 = "root";
    if (_Var3 != 0) {
      pcVar10 = "user";
    }
    snprintf(pcVar11,0x200,"Android Debug Bridge version %d.%d.%d.%d -EC %s",1,0,0x1f,0x13,pcVar10);
  }
  else {
    iVar1 = strncmp(param_1,"get-serialno",0xc);
    if (iVar1 == 0) {
      lVar5 = acquire_one_transport(0xffffffff,param_2,param_3,0);
      if (lVar5 == 0) {
LAB_002c2974:
        pcVar11 = "unknown";
      }
      else {
        pcVar11 = "unknown";
        if (*(long ***)(lVar5 + 0x90) != (long **)0x0) {
          pcVar11 = (char *)*(long ***)(lVar5 + 0x90);
        }
      }
    }
    else {
      iVar1 = strncmp(param_1,"get-devpath",0xb);
      if (iVar1 == 0) {
        lVar5 = acquire_one_transport(0xffffffff,param_2,param_3,0);
        if ((lVar5 == 0) || (pcVar11 = *(char **)(lVar5 + 0xb0), (long **)pcVar11 == (long **)0x0))
        goto LAB_002c2974;
      }
      else {
        iVar1 = strncmp(param_1,"emulator:",9);
        if (iVar1 == 0) {
          lVar5 = strtol(param_1 + 9,(char **)0x0,10);
          local_connect((int)lVar5);
          return 0;
        }
        iVar1 = strcmp(param_1,"list-forward");
        if (iVar1 == 0) {
          uVar4 = FUN_001f14a8(0,0);
          __ptr = malloc((long)(int)(uVar4 + 1));
          FUN_001f14a8(__ptr,(long)(int)(uVar4 + 1));
          snprintf((char *)&local_1000,9,"OKAY%04x",uVar4);
          writex(param_4,&local_1000,8);
          writex(param_4,__ptr,(long)(int)uVar4);
          free(__ptr);
          return 0;
        }
        iVar1 = strcmp(param_1,"killforward-all");
        if (iVar1 == 0) {
          puVar12 = listener_list;
          if ((undefined8 **)listener_list != &listener_list) {
            do {
              puVar14 = (undefined8 *)*puVar12;
              if (*(char *)puVar12[10] != '*') {
                FUN_002bff58();
              }
              puVar12 = puVar14;
            } while ((undefined8 **)puVar14 != &listener_list);
          }
LAB_002c255c:
          FUN_001f15a8(param_4,"OKAYOKAY",8);
          return 0;
        }
        iVar1 = strncmp(param_1,"forward:",8);
        if ((iVar1 == 0) || (iVar1 = strncmp(param_1,"killforward:",0xc), iVar1 == 0)) {
          iVar1 = strncmp(param_1,"kill",4);
          pcVar10 = strchr(param_1,0x3a);
          pcVar11 = pcVar10 + 1;
          if (iVar1 == 0) {
            if (pcVar10[1] != '\0') {
              lVar5 = acquire_one_transport(0xffffffff,param_2,param_3,&local_1000);
              if (lVar5 != 0) {
                puVar12 = listener_list;
                while( true ) {
                  if ((undefined8 **)puVar12 == &listener_list) {
                    sendfailmsg(param_4,"cannot remove listener");
                    return 0;
                  }
                  iVar1 = strcmp(pcVar11,(char *)puVar12[9]);
                  if (iVar1 == 0) break;
                  puVar12 = (undefined8 *)*puVar12;
                }
                FUN_002bff58(puVar12);
LAB_002c2c30:
                writex(param_4,"OKAYOKAY",8);
                return 0;
              }
LAB_002c2c64:
              sendfailmsg(param_4,(char *)local_1000);
              return 0;
            }
          }
          else {
            iVar1 = strncmp(pcVar11,"norebind:",9);
            if (iVar1 == 0) {
              pcVar11 = strchr(pcVar11,0x3a);
              pcVar11 = pcVar11 + 1;
            }
            pcVar10 = strchr(pcVar11,0x3b);
            if (pcVar10 != (char *)0x0) {
              *pcVar10 = '\0';
              if ((*pcVar11 != '\0') && (pcVar10[1] != '*' && pcVar10[1] != '\0')) {
                lVar5 = acquire_one_transport(0xffffffff,param_2,param_3,&local_1000);
                if (lVar5 != 0) {
                  iVar1 = FUN_002c1820(pcVar11,pcVar10 + 1,lVar5,iVar1 == 0);
                  if (iVar1 != 0) {
                    if (iVar1 == -3) {
                      pcVar11 = "cannot rebind existing socket";
                    }
                    else if (iVar1 == -2) {
                      pcVar11 = "cannot bind to socket";
                    }
                    else {
                      pcVar11 = "internal error";
                    }
                    sendfailmsg(param_4,pcVar11);
                    return 0;
                  }
                  goto LAB_002c2c30;
                }
                goto LAB_002c2c64;
              }
            }
          }
          sendfailmsg(param_4,"malformed forward spec");
          return 0;
        }
        iVar1 = strncmp(param_1,"get-state",9);
        if (iVar1 != 0) {
          iVar1 = strncmp(param_1,"addDevice",9);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          local_2068[0] = 0;
          local_1000 = operator_new(0x10);
          *local_1000 = (long)&PTR_LAB_004aaac8;
                    /* try { // try from 002c2534 to 002c2537 has its CatchHandler @ 002c2c00 */
          std::thread::_M_start_thread((thread *)local_2068,&local_1000,pthread_create);
          if (local_1000 != (long *)0x0) {
            (**(code **)(*local_1000 + 8))();
          }
                    /* try { // try from 002c2550 to 002c2553 has its CatchHandler @ 002c2bf0 */
          std::thread::detach((thread *)local_2068);
          if (local_2068[0] != 0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          goto LAB_002c255c;
        }
        lVar5 = acquire_one_transport(0xffffffff,param_2,param_3,0);
        if (lVar5 == 0) goto LAB_002c2974;
        iVar1 = *(int *)(lVar5 + 0x70);
        if (iVar1 == 2) {
          pcVar11 = "device";
        }
        else if (iVar1 < 3) {
          if (iVar1 == 0) {
            pcVar11 = "offline";
          }
          else {
            if (iVar1 != 1) goto LAB_002c2974;
            pcVar11 = "bootloader";
          }
        }
        else if (iVar1 == 6) {
          pcVar11 = "sideload";
        }
        else if (iVar1 == 7) {
          pcVar11 = "unauthorized";
        }
        else {
          if (iVar1 != 4) goto LAB_002c2974;
          pcVar11 = "recovery";
        }
      }
    }
  }
  sVar8 = strlen(pcVar11);
  uVar4 = (uint)sVar8;
LAB_002c27e4:
  snprintf(acStack_2000,0x1000,"OKAY%04x%s",uVar4,pcVar11);
  sVar8 = strlen(acStack_2000);
  writex(param_4,acStack_2000,sVar8);
  return 0;
}

