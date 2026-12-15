// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: atbm_get_delta_gain
// address: 0x160348
// body: available
// range: 0x160348-0x160473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong atbm_get_delta_gain(char *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  uint local_144;
  char *local_140 [40];
  
  _mcount();
  local_144 = 0;
  memset(local_140,0,0x140);
  sVar5 = strlen(param_1);
  if (param_1 == (char *)0x0) {
    uVar8 = printk(&DAT_002c15e0,atbm_log);
  }
  else {
    iVar3 = (int)sVar5;
    if (0 < iVar3) {
      iVar10 = 1;
      iVar9 = 1;
      pcVar7 = param_1;
      do {
        pcVar6 = pcVar7 + 1;
        if (*pcVar7 == '\n' && iVar10 < 0x28) {
          if ((iVar3 != iVar9) && (cVar2 = *pcVar6, local_140[iVar10] = pcVar6, cVar2 != '\n')) {
            iVar10 = iVar10 + 1;
          }
          *pcVar7 = '\0';
        }
        bVar1 = iVar9 < iVar3;
        iVar9 = iVar9 + 1;
        pcVar7 = pcVar6;
      } while (bVar1);
    }
    uVar11 = 0;
    local_140[0] = param_1;
    while( true ) {
      uVar8 = 0;
      if (param_1 != (char *)0x0) {
        pcVar7 = strchr(param_1,0x3a);
        uVar8 = 0;
        if (pcVar7 != (char *)0x0) {
          uVar4 = sscanf(pcVar7,":%d",&local_144);
          uVar8 = (ulong)uVar4;
          if (uVar11 < 0xe) {
            uVar8 = (ulong)local_144;
            *(uint *)(param_2 + uVar11 * 4) = local_144;
          }
        }
      }
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x28) break;
      param_1 = local_140[uVar11];
    }
  }
  return uVar8;
}

