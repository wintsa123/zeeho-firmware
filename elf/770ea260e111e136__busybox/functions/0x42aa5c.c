// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: FUN_0042aa5c
// address: 0x42aa5c
// body: available
// range: 0x42aa5c-0x42abaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042aa5c(undefined8 *param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  iVar3 = strcmp(param_2,"default");
  if (((iVar3 == 0) || (iVar3 = strcmp(param_2,"all"), iVar3 == 0)) ||
     (iVar3 = strcmp(param_2,"any"), iVar3 == 0)) {
    uVar2 = 0x10;
    if (param_3 != 10) {
      uVar2 = 4;
    }
    *(char *)param_1 = (char)param_3;
LAB_0042aac8:
    *(undefined1 *)((long)param_1 + 1) = uVar2;
    *(undefined2 *)((long)param_1 + 2) = 0xffff;
    uVar4 = 0;
  }
  else {
    pcVar5 = strchr(param_2,0x3a);
    if (pcVar5 == (char *)0x0) {
      if ((param_3 & 0xfffffffd) == 0) {
        param_2 = param_2 + -1;
        *(undefined1 *)param_1 = 2;
        uVar7 = 0;
        uVar6 = 0;
        while( true ) {
          while( true ) {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
            if (cVar1 == '\0') {
              *(undefined1 *)((long)param_1 + 1) = 4;
              *(undefined2 *)((long)param_1 + 2) = 0xffff;
              return 0;
            }
            if ((byte)(cVar1 - 0x30) < 10) break;
            if ((cVar1 != '.') || (uVar6 = (int)uVar7 + 1, uVar7 = (ulong)uVar6, 3 < uVar6))
            goto LAB_0042ab00;
            uVar6 = 0;
          }
          uVar6 = (uint)(byte)(cVar1 - 0x30) + uVar6 * 10;
          if (0xff < uVar6) break;
          *(char *)((long)param_1 + uVar7 + 4) = (char)uVar6;
        }
      }
    }
    else {
      *(undefined1 *)param_1 = 10;
      if ((param_3 == 0 || param_3 == 10) &&
         (iVar3 = inet_pton(10,param_2,(void *)((long)param_1 + 4)), 0 < iVar3)) {
        uVar2 = 0x10;
        goto LAB_0042aac8;
      }
    }
LAB_0042ab00:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

