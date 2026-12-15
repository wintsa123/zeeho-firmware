// 功能：功能未能确认；可见对 snprintf、strdup 的调用。
// rea decompile_all
// name: FUN_0013abc0
// address: 0x13abc0
// body: available
// range: 0x13abc0-0x13adbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013abc0(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int param3;
  char *local_20;
  long local_18;
  char acStack_10 [16];
  
  param3 = 0;
  do {
    uVar4 = FUN_00138e60(param_2);
    if ((int)uVar4 < 0) {
      return uVar4 & 0xffffffff;
    }
    FUN_00138800(uVar4,param_2);
    if ((int)uVar4 == 0x5d) {
      return 0;
    }
    local_20 = (char *)0x0;
    local_18 = 0;
    if (param_3 == 0) {
      snprintf(acStack_10,0xc,"%i",param3);
      local_20 = strdup(acStack_10);
      if (local_20 == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    uVar4 = FUN_00138e60(param_2);
    uVar5 = uVar4 & 0xffffffff;
    iVar1 = (int)uVar4;
    if (-1 < iVar1) {
      if ((iVar1 == 0x5b) || (iVar1 == 0x7b)) {
        if (param_3 == 0) {
          if (local_18 == 0) {
            uVar3 = FUN_001388ec(&local_18,&local_20,0x400,param_1);
            if (-1 < (int)uVar3) goto LAB_0013aca0;
            uVar5 = (ulong)uVar3;
          }
          else {
            if (*(int *)(local_18 + 8) == 0x400) goto LAB_0013aca0;
            uVar5 = 0xffffffea;
            (*(code *)snd_lib_error)
                      ("conf.c",0x4e4,"parse_array_def",0,"%s is not a compound",local_20);
          }
        }
        else {
LAB_0013aca0:
          if (iVar1 == 0x7b) {
            uVar3 = 0x7d;
            FUN_0013adc0(local_18,param_2,param_3,param_4);
          }
          else {
            uVar3 = 0x5d;
            FUN_0013abc0(local_18,param_2,param_3,param_4);
          }
          uVar2 = FUN_00138e60(param_2);
          uVar5 = (ulong)uVar2;
          if (-1 < (int)uVar2) {
            if (uVar2 == uVar3) {
              uVar5 = 0;
            }
            else {
              if (local_18 != 0) {
                snd_config_delete();
              }
              uVar5 = 0x97fffffe;
            }
          }
        }
      }
      else {
        FUN_00138800(uVar4,param_2);
        uVar3 = FUN_00139314(&local_18,param_1,param_2,&local_20,param_3);
        if (0 < (int)uVar3) {
          uVar3 = 0;
        }
        uVar5 = (ulong)uVar3;
      }
    }
    free(local_20);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    param3 = param3 + 1;
  } while( true );
}

