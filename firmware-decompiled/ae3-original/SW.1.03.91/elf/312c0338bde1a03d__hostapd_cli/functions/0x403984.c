// 功能：功能未能确认；可见对 strdup、strlen 的调用。
// rea decompile_all
// name: FUN_00403984
// address: 0x403984
// body: available
// range: 0x403984-0x403b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403984(char *param_1)

{
  undefined *param3;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *param0;
  long lVar5;
  undefined8 uVar6;
  char local_60 [32];
  char acStack_40 [64];
  
  FUN_0040363c();
  if (param_1 != (char *)0x0) {
    pcVar2 = strdup(param_1);
    free(DAT_0041c2f0);
    param3 = PTR_s__var_run_hostapd_0041c298;
    DAT_0041c2f0 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(PTR_s__var_run_hostapd_0041c298);
      sVar4 = strlen(pcVar2);
      sVar3 = (size_t)((int)sVar4 + (int)sVar3 + 2);
      param0 = malloc(sVar3);
      if (param0 != (char *)0x0) {
        snprintf(param0,sVar3,"%s/%s",param3,pcVar2);
        pcVar2 = DAT_0041c300;
        if (((DAT_0041c300 == (char *)0x0) || (*DAT_0041c300 == '\0')) ||
           (iVar1 = access(DAT_0041c300,0), -1 < iVar1)) {
          lVar5 = FUN_004041b0(param0,pcVar2);
          DAT_0041c2d8 = lVar5;
          free(param0);
          if (lVar5 == 0) {
            return 0xffffffff;
          }
          if ((DAT_0041c2e4 == 0) && (DAT_0041c2e8 == 0)) {
            return 0;
          }
          iVar1 = FUN_00404674(lVar5);
          if (iVar1 != 0) {
            puts("Warning: Failed to attach to hostapd.");
            return 0;
          }
          DAT_0041c2fc = 1;
          if ((DAT_0041c2d8 != 0) && (DAT_0041c2e4 != 0)) {
            uVar6 = FUN_00404780();
            iVar1 = FUN_0040590c(uVar6,&LAB_00404028,0,0);
            DAT_0041c2f8 = (uint)(iVar1 == 0);
          }
          lVar5 = DAT_0041c2d8;
          if (DAT_0041c2d8 == 0) {
            return 0;
          }
          if (DAT_0041c2e4 == 0) {
            return 0;
          }
          FUN_00404f54(&PTR_LOOP_0041c288);
          iVar1 = FUN_00403844(lVar5,"STA-FIRST",local_60,0);
          while (iVar1 == 0) {
            if (local_60[0] != '\0') {
              FUN_004050d8(&PTR_LOOP_0041c288,local_60);
            }
            snprintf(acStack_40,0x40,"STA-NEXT %s",local_60);
            iVar1 = FUN_00403844(lVar5,acStack_40,local_60,0);
          }
          return 0;
        }
        perror(pcVar2);
        free(param0);
      }
      DAT_0041c2d8 = 0;
    }
  }
  return 0xffffffff;
}

