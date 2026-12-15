// 功能：功能未能确认；可见对 setmntent、LogError 的调用。
// rea decompile_all
// name: FUN_0042b838
// address: 0x42b838
// body: available
// range: 0x42b838-0x42bb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0042b838(long *param_1,undefined8 param_2,code *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  char acStack_100 [256];
  
  lVar4 = setmntent("/proc/self/mounts","r");
  if (lVar4 == 0) {
    cVar2 = '\0';
    LogError("Cannot open %s\n","/proc/self/mounts");
  }
  else {
    cVar2 = '\0';
    *(undefined4 *)(*param_1 + 0x29c) = DAT_004a2994;
    while (puVar5 = (undefined8 *)getmntent(lVar4), puVar5 != (undefined8 *)0x0) {
      cVar1 = (*param_3)(param_2,puVar5);
      if (cVar1 != '\0') {
        snprintf((char *)(*param_1 + 0x2a5),0x1000,"%s",(char *)*puVar5);
        snprintf((char *)(*param_1 + 0x12a5),0x1000,"%s",(char *)puVar5[1]);
        snprintf((char *)(*param_1 + 0x33a5),0x40,"%s",(char *)puVar5[2]);
        snprintf(acStack_100,0x100,"%s",(char *)puVar5[3]);
        lVar7 = *param_1;
        *(code **)(lVar7 + 0x33f0) = FUN_0042bc88;
        *(undefined1 **)(lVar7 + 0x33f8) = &LAB_0042af64;
        iVar3 = Str_startsWith(puVar5[2],&DAT_00482870);
        if (iVar3 == 0) {
          if ((puVar5[2] == 0) || (iVar3 = Str_isEqual(puVar5[2],&DAT_00482874), iVar3 == 0)) {
            if ((puVar5[2] == 0) || (iVar3 = Str_isEqual(puVar5[2],&DAT_00482879), iVar3 == 0)) {
              pcVar6 = realpath((char *)*puVar5,(char *)(*param_1 + 0x22a5));
              if (pcVar6 != (char *)0x0) {
                lVar7 = *param_1;
                pcVar6 = (char *)File_basename((char *)(lVar7 + 0x22a5));
                snprintf((char *)(lVar7 + 0x22a5),0x1000,"%s",pcVar6);
                cVar2 = (*DAT_004a2998)(param_1);
                if (cVar2 != '\0') {
                  *(code **)(*param_1 + 0x33f8) = DAT_004a2998;
                }
              }
              goto LAB_0042b9cc;
            }
            lVar7 = *param_1;
            *(undefined1 **)(lVar7 + 0x33f8) = &LAB_0042b438;
            snprintf((char *)(lVar7 + 0x22a5),0x1000,"%s",(char *)(lVar7 + 0x2a5));
            uVar8 = 0;
            lVar7 = *param_1;
          }
          else {
            lVar7 = *param_1;
            *(undefined8 *)(lVar7 + 0x33f8) = DAT_004a29a0;
            snprintf((char *)(lVar7 + 0x22a5),0x1000,"%s",(char *)(lVar7 + 0x2a5));
            lVar7 = *param_1;
            uVar8 = 0x5c;
          }
          Str_replaceChar(lVar7 + 0x22a5,0x2f,uVar8);
        }
        else {
          *(undefined1 **)(*param_1 + 0x33f8) = &LAB_0042b5d0;
        }
LAB_0042b9cc:
        cVar2 = '\x01';
      }
    }
    endmntent(lVar4);
    lVar4 = *param_1;
    *(char *)(lVar4 + 0x298) = cVar2;
    if (cVar2 == '\0') {
      LogError("Lookup for \'%s\' filesystem failed  -- not found in %s\n",param_2,
               "/proc/self/mounts");
    }
    else {
      iVar3 = Str_isEqual(acStack_100,lVar4 + 0x50);
      if (iVar3 == 0) {
        lVar4 = *param_1;
        if (*(char *)(lVar4 + 0x50) != '\0') {
          *(undefined1 *)(lVar4 + 0x150) = 1;
        }
        snprintf((char *)(lVar4 + 0x50),0x100,"%s",acStack_100);
      }
    }
  }
  return cVar2;
}

