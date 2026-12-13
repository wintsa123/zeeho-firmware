// 功能：设置 shellopts。
// rea decompile_all
// name: set_shellopts
// address: 0x46d7d0
// body: available
// range: 0x46d7d0-0x46d963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46d8c4 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_shellopts(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *__ptr;
  uint *puVar4;
  size_t sVar5;
  int iVar6;
  undefined **ppuVar7;
  long lVar8;
  char *pcVar9;
  char local_20 [32];
  
  iVar6 = 0;
  ppuVar7 = &o_options;
  lVar8 = 0;
  do {
    pcVar9 = *ppuVar7;
    if (pcVar9 == (char *)0x0) {
      __ptr = (void *)xmalloc((long)(iVar6 + 1));
      iVar6 = 0;
      for (lVar8 = 0; pcVar9 = (&o_options)[lVar8 * 5], pcVar9 != (char *)0x0; lVar8 = lVar8 + 1) {
        if (local_20[lVar8] != '\0') {
          strcpy((char *)((long)__ptr + (long)iVar6),pcVar9);
          sVar5 = strlen(pcVar9);
          iVar2 = iVar6 + (int)sVar5;
          iVar6 = iVar2 + 1;
          *(undefined1 *)((long)__ptr + (long)iVar2) = 0x3a;
        }
      }
      *(undefined1 *)((long)__ptr + (long)(int)(iVar6 - (uint)(iVar6 != 0))) = 0;
      lVar8 = find_variable("SHELLOPTS");
      if (lVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(lVar8 + 0x28) & 1;
        *(uint *)(lVar8 + 0x28) = *(uint *)(lVar8 + 0x28) & 0xfffffffd;
      }
      lVar8 = bind_variable("SHELLOPTS",__ptr,0);
      uVar1 = *(uint *)(lVar8 + 0x28);
      *(uint *)(lVar8 + 0x28) = uVar1 | 2;
      if (((mark_modified_vars != 0) && (uVar3 == 0)) && ((uVar1 & 1) != 0)) {
        *(uint *)(lVar8 + 0x28) = uVar1 & 0xfffffffe | 2;
      }
      free(__ptr);
      return;
    }
    iVar2 = *(int *)(ppuVar7 + 1);
    local_20[lVar8] = '\0';
    if (iVar2 == 0) {
      if ((code *)ppuVar7[4] == (code *)0x0) {
        iVar2 = *(int *)ppuVar7[2];
      }
      else {
        iVar2 = (*(code *)ppuVar7[4])(pcVar9);
      }
      uVar3 = (uint)(iVar2 != 0);
LAB_0046d8e0:
      if (uVar3 != 0) {
        sVar5 = strlen(pcVar9);
        iVar6 = iVar6 + 1 + (int)sVar5;
        local_20[lVar8] = '\x01';
      }
    }
    else {
      puVar4 = (uint *)find_flag();
      if (puVar4 != (uint *)0x0) {
        uVar3 = *puVar4;
        goto LAB_0046d8e0;
      }
    }
    lVar8 = lVar8 + 1;
    ppuVar7 = ppuVar7 + 5;
  } while( true );
}

