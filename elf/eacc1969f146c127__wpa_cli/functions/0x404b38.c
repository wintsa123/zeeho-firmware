// 功能：功能未能确认；可见对 access、strlen 的调用。
// rea decompile_all
// name: FUN_00404b38
// address: 0x404b38
// body: available
// range: 0x404b38-0x404cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404b38(char *param_1,int param_2)

{
  undefined *param3;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  pcVar4 = DAT_00425440;
  if (param_1 != (char *)0x0) {
    if (((DAT_00425440 == (char *)0x0) || (*DAT_00425440 == '\0')) ||
       (iVar1 = access(DAT_00425440,0), -1 < iVar1)) {
      param3 = PTR_s__var_run_wpa_supplicant_00425338;
      sVar2 = strlen(PTR_s__var_run_wpa_supplicant_00425338);
      sVar3 = strlen(param_1);
      sVar2 = (size_t)((int)sVar3 + (int)sVar2 + 2);
      pcVar4 = malloc(sVar2);
      if (pcVar4 != (char *)0x0) {
        iVar1 = snprintf(pcVar4,sVar2,"%s/%s",param3,param_1);
        if (((-1 < iVar1) && ((ulong)(long)iVar1 < sVar2)) &&
           (DAT_00425420 = FUN_00406e70(pcVar4,DAT_00425440), DAT_00425420 != 0)) {
          if ((param_2 == 0) || (DAT_00425400 == 0)) {
            DAT_00425430 = 0;
          }
          else {
            DAT_00425430 = FUN_00406e70(pcVar4,DAT_00425440);
          }
          free(pcVar4);
          if (DAT_00425430 != 0) {
            iVar1 = FUN_00407334();
            if (iVar1 != 0) {
              iVar1 = puts("Warning: Failed to attach to wpa_supplicant.");
              FUN_004032c0(iVar1);
              return 0xffffffff;
            }
            DAT_00425428 = 1;
            if (DAT_00425400 != 0) {
              uVar5 = FUN_00407440(DAT_00425430);
              FUN_0040ad88(uVar5,&DAT_00406308,0,0);
              return 0;
            }
          }
          return 0;
        }
        free(pcVar4);
      }
    }
    else {
      perror(pcVar4);
    }
  }
  return 0xffffffff;
}

