// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_001080bc
// address: 0x1080bc
// body: available
// range: 0x1080bc-0x1083db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001080bc(long param_1)

{
  char *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  int local_1b4;
  socklen_t local_1b0 [2];
  ulong uStack_1a8;
  ulong local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  utsname local_188;
  
  param0 = (char *)(param_1 + 0xe0);
  lVar5 = *(long *)(param_1 + 0x30);
  pcVar4 = *(char **)(param_1 + 0x80);
  iVar1 = socket(2,10,0x300);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == -1) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    FUN_0011b094(param0,0x100,iVar1,"socket");
    if (iVar1 == 1 || iVar1 == 0xd) {
      return 0xfffffff8;
    }
  }
  else {
    *(undefined8 *)(lVar5 + 0x38) = 1;
    iVar2 = strcmp(pcVar4,"any");
    if (iVar2 != 0) {
      local_1b0[0] = 4;
      local_188.sysname[0] = '\0';
      local_188.sysname[1] = '\0';
      local_188.sysname[2] = '\0';
      local_188.sysname[3] = '\0';
      local_188.sysname[4] = '\0';
      local_188.sysname[5] = '\0';
      local_188.sysname[6] = '\0';
      local_188.sysname[7] = '\0';
      local_188.sysname[8] = '\0';
      local_188.sysname[9] = '\0';
      local_188.sysname[10] = '\0';
      local_188.sysname[0xb] = '\0';
      local_188.sysname[0xc] = '\0';
      local_188.sysname[0xd] = '\0';
      local_188.sysname[0xe] = '\0';
      local_188.sysname[0xf] = '\0';
      strncpy(local_188.sysname + 2,pcVar4,0xe);
      local_188.sysname._8_8_ = local_188.sysname._8_8_ & 0xffffffffffffff;
      iVar2 = bind(iVar1,(sockaddr *)&local_188,0x10);
      if (iVar2 == -1) {
        piVar3 = __errno_location();
        pcVar4 = "bind";
      }
      else {
        iVar1 = getsockopt(iVar1,1,4,&local_1b4,local_1b0);
        if (iVar1 != -1) {
          if (0 < local_1b4) {
            FUN_0011b094(param0,0x100,local_1b4,&DAT_001215ef);
            return 0xffffffff;
          }
          iVar1 = FUN_00107a94(*(undefined4 *)(param_1 + 0x10),pcVar4,param0);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          FUN_001077b8(param_1,*(undefined4 *)(param_1 + 0x10),iVar1,pcVar4,0);
          if (*(int *)(param_1 + 100) == -1) {
            snprintf(param0,0x100,"unknown arptype %d",iVar1);
            return 0xffffffff;
          }
          if (*(int *)(param_1 + 0x90) != 0) {
            local_1b0[0] = 0;
            local_1b0[1] = 0;
            uStack_1a8 = 0;
            local_1a0 = 0;
            uStack_198 = 0;
            local_190 = 0;
            strncpy((char *)local_1b0,pcVar4,0x10);
            uStack_1a8 = uStack_1a8 & 0xffffffffffffff;
            iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8913,local_1b0);
            if (iVar1 == -1) {
              piVar3 = __errno_location();
              pcVar4 = "SIOCGIFFLAGS";
              goto LAB_001081e4;
            }
            if (((ushort)local_1a0 >> 8 & 1) == 0) {
              iVar1 = FUN_0010f008(param_1);
              if (iVar1 == 0) {
                return 0xffffffff;
              }
              local_1a0 = local_1a0 | 0x100;
              iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8914,local_1b0);
              if (iVar1 == -1) {
                piVar3 = __errno_location();
                pcVar4 = "SIOCSIFFLAGS";
                goto LAB_001081e4;
              }
              *(uint *)(lVar5 + 0x30) = *(uint *)(lVar5 + 0x30) | 1;
              FUN_0010f07c(param_1);
            }
          }
          iVar1 = uname(&local_188);
          if ((iVar1 < 0) || (iVar1 = strncmp(local_188.release,"2.0",3), iVar1 == 0)) {
            iVar1 = FUN_0010802c(*(undefined4 *)(param_1 + 0x10),pcVar4,param0);
            if (iVar1 == -1) {
              return 0xffffffff;
            }
            *(uint *)(param_1 + 0x14) = iVar1 + 0x100U;
            if (iVar1 + 0x100U < *(uint *)(param_1 + 0x60)) {
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x60);
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x60);
          }
          *(undefined4 *)(param_1 + 0x70) = 0;
          *(undefined4 *)(lVar5 + 0x68) = 0xffffffff;
          return 1;
        }
        piVar3 = __errno_location();
        pcVar4 = "getsockopt";
      }
LAB_001081e4:
      FUN_0011b094(param0,0x100,*piVar3,pcVar4);
      return 0xffffffff;
    }
    strncpy(param0,"pcap_activate: The \"any\" device isn\'t supported on 2.0[.x]-kernel systems",
            0x100);
    *(undefined1 *)(param_1 + 0x1df) = 0;
  }
  return 0xffffffff;
}

