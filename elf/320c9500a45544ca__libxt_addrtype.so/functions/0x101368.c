// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00101368
// address: 0x101368
// body: available
// range: 0x101368-0x1014ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19e78d7a96cf6f88e9d412811ea7e96227cddcde64eb820b177d0fffbd60c38
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101368(char *param_1,ushort *param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  size_t __n;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  lVar8 = 0x111000;
LAB_0010139c:
  pcVar5 = strchr(param_1,0x2c);
  if (pcVar5 != (char *)0x0) {
    if (param_1 != pcVar5) goto LAB_00101428;
    goto LAB_00101404;
  }
  if (*param_1 != '\0') {
    lVar8 = lVar8 + 0xc00;
    __n = strlen(param_1);
    uVar3 = 0;
    while( true ) {
      uVar9 = uVar3;
      pcVar6 = *(char **)(lVar8 + uVar9 * 8);
      pcVar5 = (char *)(uVar9 & 0xffffffff);
      if (pcVar6 == (char *)0x0) break;
      iVar4 = strncasecmp(param_1,pcVar6,__n);
      uVar3 = uVar9 + 1;
      if (iVar4 == 0) {
        *param_2 = (ushort)(1 << (ulong)((uint)uVar9 & 0x1f)) | *param_2;
        return;
      }
    }
  }
  pcVar6 = "addrtype: bad type \"%s\"";
  pcVar7 = *(code **)(_xt_params + 0x28);
  do {
    (*pcVar7)(2,pcVar6,param_1);
LAB_00101428:
    lVar10 = 0;
    while( true ) {
      ppuVar1 = &PTR_s_UNSPEC_00111c00 + lVar10;
      uVar2 = (uint)lVar10;
      if (*ppuVar1 == (char *)0x0) break;
      lVar10 = lVar10 + 1;
      iVar4 = strncasecmp(param_1,*ppuVar1,(long)pcVar5 - (long)param_1);
      if (iVar4 == 0) {
        param_1 = pcVar5 + 1;
        *param_2 = (ushort)(1 << (ulong)(uVar2 & 0x1f)) | *param_2;
        goto LAB_0010139c;
      }
    }
LAB_00101404:
    pcVar6 = "addrtype: bad type `%s\'";
    pcVar7 = *(code **)(_xt_params + 0x28);
  } while( true );
}

