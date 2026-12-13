// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_0042fb74
// address: 0x42fb74
// body: available
// range: 0x42fb74-0x42fef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042fb74(long *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  char *param2;
  char *param3;
  ulong uVar3;
  char *param0;
  undefined4 local_2c;
  void *local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_10 = FUN_00430988();
  local_18 = 0;
  param0 = *(char **)(local_10 + 0x550);
  param2 = (char *)FUN_0044d914(param_2);
  param3 = (char *)FUN_0044d914(*param_1);
  sprintf(param0,"qRelocInsn:%s;%s",param2,param3);
  uVar3 = FUN_0042dc80(*(undefined8 *)(local_10 + 0x550));
  if ((uVar3 >> 0x1f & 1) == 0) {
    local_4 = FUN_0042e230(*(undefined8 *)(local_10 + 0x550));
    while (-1 < local_4) {
      if (((**(char **)(local_10 + 0x550) != 'm') && (**(char **)(local_10 + 0x550) != 'M')) &&
         (**(char **)(local_10 + 0x550) != 'X')) {
        if (**(char **)(local_10 + 0x550) == 'E') {
          FUN_0040d450("An error occurred while relocating an instruction: %s\n",
                       *(undefined8 *)(local_10 + 0x550));
          return 0xffffffff;
        }
        iVar2 = FUN_0042cb58(*(undefined8 *)(local_10 + 0x550),"qRelocInsn:");
        if (iVar2 == 0) {
          FUN_0040d450("Malformed response to qRelocInsn, ignoring: %s\n",
                       *(undefined8 *)(local_10 + 0x550));
          return 0xffffffff;
        }
        FUN_00417714(*(long *)(local_10 + 0x550) + 0xb,&local_18);
        *param_1 = *param_1 + local_18;
        return 0;
      }
      local_28 = (void *)0x0;
      if (**(char **)(local_10 + 0x550) == 'm') {
        FUN_0042f184(*(long *)(local_10 + 0x550) + 1,&local_20,&local_2c);
        local_28 = (void *)FUN_0040c014(local_2c);
        iVar2 = FUN_0043d2d4(local_20,local_28,local_2c);
        if (iVar2 == 0) {
          FUN_00417a3c(local_28,*(undefined8 *)(local_10 + 0x550),local_2c);
        }
        else {
          FUN_0042e574(*(undefined8 *)(local_10 + 0x550));
        }
      }
      else if (**(char **)(local_10 + 0x550) == 'X') {
        iVar2 = FUN_0042f43c(*(long *)(local_10 + 0x550) + 1,local_4 + -1,&local_20,&local_2c,
                             &local_28);
        if ((iVar2 < 0) || (iVar2 = FUN_0043d380(local_20,local_28,local_2c), iVar2 != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          FUN_0042e574(*(undefined8 *)(local_10 + 0x550));
        }
        else {
          FUN_0042e538(*(undefined8 *)(local_10 + 0x550));
        }
      }
      else {
        FUN_0042f2c0(*(long *)(local_10 + 0x550) + 1,&local_20,&local_2c,&local_28);
        iVar2 = FUN_0043d380(local_20,local_28,local_2c);
        if (iVar2 == 0) {
          FUN_0042e538(*(undefined8 *)(local_10 + 0x550));
        }
        else {
          FUN_0042e574(*(undefined8 *)(local_10 + 0x550));
        }
      }
      free(local_28);
      uVar3 = FUN_0042dc80(*(undefined8 *)(local_10 + 0x550));
      if ((uVar3 >> 0x1f & 1) != 0) {
        return 0xffffffff;
      }
      local_4 = FUN_0042e230(*(undefined8 *)(local_10 + 0x550));
    }
  }
  return 0xffffffff;
}

