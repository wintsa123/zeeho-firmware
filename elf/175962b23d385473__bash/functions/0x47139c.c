// 功能：设置 bashopts。
// rea decompile_all
// name: set_bashopts
// address: 0x47139c
// body: available
// range: 0x47139c-0x4714fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x471494 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_bashopts(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  void *__ptr;
  size_t sVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined **ppuVar8;
  long lVar9;
  char acStack_38 [56];
  
  iVar6 = 0;
  lVar9 = 0;
  for (ppuVar8 = &PTR_autocd_00494068; pcVar3 = ppuVar8[-1], pcVar3 != (char *)0x0;
      ppuVar8 = ppuVar8 + 3) {
    piVar5 = (int *)*ppuVar8;
    acStack_38[lVar9] = '\0';
    if (*piVar5 != 0) {
      sVar4 = strlen(pcVar3);
      iVar6 = iVar6 + 1 + (int)sVar4;
      acStack_38[lVar9] = '\x01';
    }
    lVar9 = lVar9 + 1;
  }
  __ptr = (void *)xmalloc((long)(iVar6 + 1));
  iVar6 = 0;
  for (lVar9 = 0; pcVar3 = (&PTR_DAT_00494060)[lVar9 * 3], pcVar3 != (char *)0x0; lVar9 = lVar9 + 1)
  {
    if (acStack_38[lVar9] != '\0') {
      strcpy((char *)((long)__ptr + (long)iVar6),pcVar3);
      sVar4 = strlen(pcVar3);
      iVar1 = iVar6 + (int)sVar4;
      iVar6 = iVar1 + 1;
      *(undefined1 *)((long)__ptr + (long)iVar1) = 0x3a;
    }
  }
  *(undefined1 *)((long)__ptr + (long)(int)(iVar6 - (uint)(iVar6 != 0))) = 0;
  lVar9 = find_variable("BASHOPTS");
  if (lVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(lVar9 + 0x28) & 1;
    *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) & 0xfffffffd;
  }
  lVar9 = bind_variable("BASHOPTS",__ptr,0);
  uVar2 = *(uint *)(lVar9 + 0x28);
  *(uint *)(lVar9 + 0x28) = uVar2 | 2;
  if (((mark_modified_vars != 0) && (uVar7 == 0)) && ((uVar2 & 1) != 0)) {
    *(uint *)(lVar9 + 0x28) = uVar2 & 0xfffffffe | 2;
  }
  free(__ptr);
  return;
}

