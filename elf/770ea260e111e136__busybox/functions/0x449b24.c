// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00449b24
// address: 0x449b24
// body: available
// range: 0x449b24-0x449c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00449b24(char *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar8 = 0x8000;
  do {
    pcVar3 = strchr(param_1,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    pcVar6 = "loop";
    uVar9 = 0;
    do {
      sVar4 = strlen(pcVar6);
      iVar2 = strncasecmp(pcVar6,param_1,sVar4 & 0xffffffff);
      if ((iVar2 == 0) && ((param_1[sVar4 & 0xffffffff] == '\0' || (pcVar6[(int)sVar4 - 1] == '=')))
         ) {
        iVar2 = (&DAT_00489bd8)[uVar9];
        uVar9 = uVar8 | (long)iVar2;
        uVar8 = uVar8 & (long)iVar2;
        if (-1 < iVar2) {
          uVar8 = uVar9;
        }
        goto LAB_00449bc4;
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      pcVar6 = pcVar6 + ((int)sVar4 + 1);
    } while (uVar1 != 0x2c);
    if ((*param_1 != '\0') && (param_2 != (long *)0x0)) {
      pcVar6 = (char *)*param_2;
      if (pcVar6 == (char *)0x0) {
        uVar9 = 0;
      }
      else {
        sVar4 = strlen(pcVar6);
        uVar9 = sVar4 & 0xffffffff;
      }
      sVar4 = strlen(param_1);
      lVar5 = FUN_00408b70(pcVar6,sVar4 + 2 + uVar9);
      *param_2 = lVar5;
      uVar7 = uVar9;
      if ((int)uVar9 != 0) {
        uVar7 = (ulong)((int)uVar9 + 1);
        *(undefined1 *)(lVar5 + uVar9) = 0x2c;
      }
      strcpy((char *)(lVar5 + uVar7),param_1);
    }
LAB_00449bc4:
    if (pcVar3 == (char *)0x0) {
      return uVar8;
    }
    param_1 = pcVar3 + 1;
    *pcVar3 = ',';
  } while( true );
}

