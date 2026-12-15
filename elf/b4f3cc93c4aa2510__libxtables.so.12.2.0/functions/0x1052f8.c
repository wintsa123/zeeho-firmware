// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: xtables_register_target
// address: 0x1052f8
// body: available
// range: 0x1052f8-0x105503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105384 to 0x103230 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xtables_register_target(undefined8 *param_1)

{
  int iVar1;
  size_t sVar2;
  char *__format;
  undefined8 uVar3;
  ulong uVar4;
  char *__s;
  char *pcVar5;
  
  __s = (char *)param_1[2];
  if (param_1[1] == 0) {
    pcVar5 = (char *)*param_1;
    if (pcVar5 == (char *)0x0) {
      uVar4 = (ulong)*(byte *)(param_1 + 4);
      pcVar5 = "%s: target %s<%u> is missing a version\n";
      uVar3 = *(undefined8 *)(xt_params + 8);
    }
    else {
      uVar4 = param_1[5];
      if (uVar4 == (uVar4 + 7 & 0xfffffffffffffff8)) {
        iVar1 = strcmp(pcVar5,"libxtables.so.12");
        if (iVar1 != 0) {
          fprintf(_stderr,"%s: target \"%s\" has version \"%s\", but \"%s\" is required.\n",
                  *(char **)(xt_params + 8),__s,pcVar5,"libxtables.so.12");
          goto LAB_00105380;
        }
        sVar2 = strlen(__s);
        if (sVar2 < 0x1d) {
          pcVar5 = (char *)param_1[3];
          if ((pcVar5 == (char *)0x0) || (sVar2 = strlen(pcVar5), sVar2 < 0x1d)) {
            if (*(ushort *)((long)param_1 + 0x22) < 0xff) {
              if (param_1[0x11] != 0) {
                xtables_option_metavalidate(__s);
              }
              if (param_1[0xe] != 0) {
                FUN_001039f4(param_1[2]);
              }
              if (((ushort)*(byte *)(afinfo + 0x18) == *(ushort *)((long)param_1 + 0x22)) ||
                 (*(ushort *)((long)param_1 + 0x22) == 0)) {
                param_1[1] = xtables_pending_targets;
                xtables_pending_targets = param_1;
              }
              return;
            }
            __format = "%s: BUG: target %s has invalid protocol family\n";
            uVar3 = *(undefined8 *)(xt_params + 8);
          }
          else {
            __format = "%s: target `%s\' has invalid real name\n";
            uVar3 = *(undefined8 *)(xt_params + 8);
            __s = pcVar5;
          }
        }
        else {
          __format = "%s: target `%s\' has invalid name\n";
          uVar3 = *(undefined8 *)(xt_params + 8);
        }
        goto LAB_00105334;
      }
      pcVar5 = "%s: target \"%s\" has invalid size %u.\n";
      uVar3 = *(undefined8 *)(xt_params + 8);
    }
    fprintf(_stderr,pcVar5,uVar3,__s,uVar4);
  }
  else {
    __format = "%s: target \"%s\" already registered\n";
    uVar3 = *(undefined8 *)(xt_params + 8);
LAB_00105334:
    fprintf(_stderr,__format,uVar3,__s);
  }
LAB_00105380:
                    /* WARNING: Subroutine does not return */
  exit(1);
}

