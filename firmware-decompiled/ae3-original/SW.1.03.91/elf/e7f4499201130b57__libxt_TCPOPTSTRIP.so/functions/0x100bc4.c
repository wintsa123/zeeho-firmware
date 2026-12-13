// 功能：功能未能确认；可见对 xtables_option_parse、strchr 的调用。
// rea decompile_all
// name: FUN_00100bc4
// address: 0x100bc4
// body: available
// range: 0x100bc4-0x100d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 18889a744fb8dc3bfa20f6ae5784bb9f667669fbc77d095328a4f97741820925
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100bc4(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  code *pcVar9;
  char *__s;
  long lVar10;
  int iVar11;
  long lVar12;
  uint local_4;
  
  lVar10 = param_1[3];
  xtables_option_parse();
  __s = (char *)*param_1;
  do {
    pcVar6 = strchr(__s,0x2c);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    lVar12 = 0;
    local_4 = 0;
    do {
      iVar11 = (int)lVar12;
      lVar3 = lVar12 * 3;
      if ((&PTR_s_wscale_00111ce0)[lVar3] == (char *)0x0) goto LAB_00100c48;
      lVar12 = lVar12 + 1;
      iVar5 = strcmp((&PTR_s_wscale_00111ce0)[lVar3],__s);
    } while (iVar5 != 0);
    local_4 = (&DAT_00111cf0)[(long)iVar11 * 6];
LAB_00100c48:
    if (local_4 != 0) goto LAB_00100c94;
    cVar4 = xtables_strtoui(__s,0,&local_4,0,0xff);
    if (cVar4 != '\0') goto LAB_00100c94;
    pcVar8 = "Bad TCP option value \"%s\"";
    pcVar9 = *(code **)(_xt_params + 0x28);
    while( true ) {
      (*pcVar9)(2,pcVar8,__s);
LAB_00100c94:
      uVar7 = (ulong)local_4;
      if (local_4 < 2) {
        uVar7 = (**(code **)(_xt_params + 0x28))(2,"Option value may not be 0 or 1");
      }
      uVar1 = (uint)uVar7 & 0x1f;
      lVar12 = (uVar7 >> 5 & 0x7ffffff) * 4;
      uVar2 = *(uint *)(lVar10 + lVar12);
      if ((uVar2 >> (ulong)uVar1 & 1) == 0) break;
      pcVar8 = "Option \"%s\" already specified";
      pcVar9 = *(code **)(_xt_params + 0x28);
    }
    *(uint *)(lVar10 + lVar12) = 1 << (ulong)uVar1 | uVar2;
    if (pcVar6 == (char *)0x0) {
      return;
    }
    __s = pcVar6 + 1;
  } while( true );
}

