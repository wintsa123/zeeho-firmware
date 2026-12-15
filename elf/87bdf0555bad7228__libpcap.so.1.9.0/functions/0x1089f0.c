// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_001089f0
// address: 0x1089f0
// body: available
// range: 0x1089f0-0x108c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001089f0(char *param_1,uint *param_2,char *param_3)

{
  int __fd;
  int iVar1;
  uint uVar2;
  int *piVar3;
  FILE *param0;
  uint local_34 [3];
  char *local_28;
  ulong uStack_20;
  uint *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((*param_2 & 1) != 0) {
    *param_2 = *param_2 | 0x30;
    return 0;
  }
  __fd = socket(2,2,0);
  if (__fd == -1) {
    piVar3 = __errno_location();
    FUN_0011b094(param_3,0x100,*piVar3,"Can\'t create socket to get ethtool information for %s",
                 param_1);
    return 0xffffffff;
  }
  iVar1 = FUN_00107734(__fd,param_1);
  if (iVar1 == 0) {
    iVar1 = asprintf(&local_28,"/sys/class/net/%s/type",param_1);
    if (iVar1 == -1) {
      snprintf(param_3,0x100,"%s: Can\'t generate path name string for /sys/class/net device",
               param_1);
      goto LAB_00108b4c;
    }
    param0 = fopen64(local_28,"r");
    if (param0 != (FILE *)0x0) {
      iVar1 = fscanf(param0,"%u",local_34);
      if (iVar1 == 1) {
        if (local_34[0] == 0x30f) {
LAB_00108bc0:
          *param_2 = *param_2 | 8;
        }
        else if (local_34[0] < 0x310) {
          if (local_34[0] == 0x304) {
            close(__fd);
            fclose(param0);
            free(local_28);
            return 0;
          }
        }
        else if (local_34[0] - 0x321 < 4) goto LAB_00108bc0;
      }
      fclose(param0);
      free(local_28);
    }
  }
  else {
    *param_2 = *param_2 | 8;
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = (uint *)0x0;
  uStack_10 = 0;
  local_8 = 0;
  strncpy((char *)&local_28,param_1,0x10);
  uStack_20 = uStack_20 & 0xffffffffffffff;
  local_18 = local_34 + 1;
  local_34[1] = 10;
  iVar1 = ioctl(__fd,0x8946,&local_28);
  if (iVar1 == -1) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if ((iVar1 != 0x16) && (iVar1 != 0x5f)) {
      if (iVar1 != 0x13) {
        FUN_0011b094(param_3,0x100,iVar1,"%s: SIOCETHTOOL(ETHTOOL_GLINK) ioctl failed",param_1);
LAB_00108b4c:
        close(__fd);
        return 0xffffffff;
      }
      goto LAB_00108b08;
    }
    uVar2 = *param_2 | 0x30;
  }
  else {
    uVar2 = *param_2 | 0x10;
    if (local_34[2] == 0) {
      uVar2 = *param_2 | 0x20;
    }
  }
  *param_2 = uVar2;
LAB_00108b08:
  close(__fd);
  return 0;
}

