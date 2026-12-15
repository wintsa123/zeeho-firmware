// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_001027bc
// address: 0x1027bc
// body: available
// range: 0x1027bc-0x10291b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001027bc(char *param_1,ulong *param_2,uint *param_3,int param_4)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar6;
  char *unaff_x19;
  size_t unaff_x20;
  
  lVar1 = 10000;
  if (param_4 != 1) {
    lVar1 = 1000000;
  }
  *param_3 = 1;
  pcVar5 = strchr(param_1,0x2f);
  if (pcVar5 == (char *)0x0) goto LAB_0010287c;
  if (pcVar5[1] != '\0') {
    unaff_x19 = pcVar5 + 1;
    unaff_x20 = strlen(unaff_x19);
    iVar3 = strncasecmp(unaff_x19,"second",unaff_x20);
    if (iVar3 == 0) goto LAB_0010287c;
    iVar3 = strncasecmp(unaff_x19,"minute",unaff_x20);
    if (iVar3 != 0) goto LAB_001028bc;
    uVar4 = 0x3c;
    while( true ) {
      *param_3 = uVar4;
LAB_0010287c:
      uVar6 = atoll(param_1);
      if (uVar6 == 0) break;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = ((ulong)*param_3 * lVar1) / uVar6;
      }
      if (uVar2 != 0) {
        if (param_4 == 1) {
          *(int *)param_2 = (int)uVar2;
          return 1;
        }
        *param_2 = uVar2;
        return 1;
      }
      (**(code **)(_xt_params + 0x28))(2,"Rate too fast \"%s\"\n",param_1);
LAB_001028bc:
      iVar3 = strncasecmp(unaff_x19,"hour",unaff_x20);
      if (iVar3 == 0) {
        uVar4 = 0xe10;
      }
      else {
        iVar3 = strncasecmp(unaff_x19,"day",unaff_x20);
        if (iVar3 != 0) {
          return 0;
        }
        uVar4 = 0x15180;
      }
    }
  }
  return 0;
}

