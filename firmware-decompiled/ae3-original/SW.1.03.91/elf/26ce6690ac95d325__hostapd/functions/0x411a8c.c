// 功能：功能未能确认；函数体调用了 FUN_00411610、FUN_0041c050。
// rea decompile_all
// name: FUN_00411a8c
// address: 0x411a8c
// body: available
// range: 0x411a8c-0x411cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00411a8c(long *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 local_118;
  undefined1 auStack_110 [72];
  undefined4 local_c8;
  undefined4 local_8;
  
  FUN_00411610(param_1[2],auStack_110);
  uVar2 = (uint)*(undefined8 *)(*param_1 + 0x858);
  if ((uVar2 >> 0x10 & 1) != 0) {
    local_c8 = 1;
  }
  if ((uVar2 >> 0x18 & 1) != 0) {
    local_8 = 1;
  }
  lVar4 = FUN_0041c050((long)param_1 + 0x1d,auStack_110,&PTR_LAB_00470cd0,param_1);
  param_1[0x131] = lVar4;
  if (lVar4 == 0) {
    pcVar6 = "WPA initialization failed.";
  }
  else {
    iVar3 = FUN_00414040(param_1,1);
    if (iVar3 != 0) {
      FUN_00427ff0(5,"Could not set PrivacyInvoked for interface %s",param_1[2]);
      return 0xffffffff;
    }
    uVar5 = FUN_0041f054(param_1[0x131],&local_118);
    iVar3 = FUN_00414060(param_1,uVar5,local_118);
    if (iVar3 == 0) {
      iVar3 = FUN_00420f60(param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_00414484(param_1);
        if (iVar3 != 0) {
          return 0;
        }
        pcVar6 = (char *)param_1[2];
        if ((*(uint *)(pcVar6 + 0x260) & 0x1300860) == 0) {
          return 0;
        }
        pcVar1 = pcVar6 + 0x11;
        if (pcVar6[0x11] == '\0') {
          pcVar1 = pcVar6;
        }
        lVar4 = FUN_0045663c(pcVar1,0,0xffff890d,&LAB_00411538,param_1,1);
        param_1[0x142] = lVar4;
        if ((lVar4 == 0) && ((param_1[0x126] == 0 || (*(long *)(param_1[0x126] + 0x1f0) == 0)))) {
          pcVar6 = "Failed to open l2_packet interface";
        }
        else {
          lVar4 = FUN_0043ef2c(param_1,pcVar1,1,&LAB_00410654,param_1);
          param_1[0x147] = lVar4;
          if (lVar4 != 0) {
            lVar4 = FUN_0043ef2c(param_1,pcVar1,2,&LAB_00410654,param_1);
            param_1[0x148] = lVar4;
            if (lVar4 != 0) {
              lVar4 = FUN_0043ef2c(param_1,pcVar1,3,&LAB_00410654,param_1);
              param_1[0x149] = lVar4;
              if (lVar4 != 0) {
                lVar4 = FUN_0043ef2c(param_1,pcVar1,4,&LAB_00410654,param_1);
                param_1[0x14a] = lVar4;
                if (lVar4 != 0) {
                  lVar4 = FUN_0043ef2c(param_1,pcVar1,5,&LAB_00410654,param_1);
                  param_1[0x14b] = lVar4;
                  if (lVar4 != 0) {
                    return 0;
                  }
                }
              }
            }
          }
          pcVar6 = "Failed to open ETH_P_OUI interface";
        }
      }
      else {
        pcVar6 = "Initialization of RSN pre-authentication failed.";
      }
    }
    else {
      pcVar6 = "Failed to configure WPA IE for the kernel driver.";
    }
  }
  FUN_00427ff0(5,pcVar6);
  return 0xffffffff;
}

