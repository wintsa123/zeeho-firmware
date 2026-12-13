// 功能：功能未能确认；可见对 _dl_addr、strlen 的调用。
// rea decompile_all
// name: backtrace_symbols_fd
// address: 0x1d6608
// body: available
// range: 0x1d6608-0x1d6867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void backtrace_symbols_fd(ulong *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong *local_d8 [3];
  char acStack_c0 [16];
  char *local_b0 [3];
  ulong local_98;
  iovec local_90;
  char *local_80 [16];
  
  if (param_2 < 1) {
    return;
  }
  puVar9 = param_1;
  do {
    iVar1 = _dl_addr(*puVar9,local_b0,local_d8,0);
    if (((iVar1 == 0) || (local_b0[0] == (char *)0x0)) || (*local_b0[0] == '\0')) {
      lVar12 = 2;
      lVar11 = 1;
      iVar1 = 3;
      lVar7 = 0;
    }
    else {
      local_90.iov_base = local_b0[0];
      local_90.iov_len = strlen(local_b0[0]);
      if (local_b0[2] == (char *)0x0) {
        if (*local_d8[0] == 0) {
          lVar12 = 3;
          lVar11 = 2;
          iVar1 = 4;
          lVar7 = 1;
          goto LAB_001d6770;
        }
        local_80[0] = "(";
        local_80[1] = (char *)0x1;
        lVar12 = 7;
        lVar11 = 6;
        iVar1 = 8;
        lVar7 = 5;
        lVar8 = 4;
        lVar6 = 3;
        lVar4 = 2;
        local_98 = *local_d8[0];
      }
      else {
        lVar12 = 8;
        local_80[0] = "(";
        lVar11 = 7;
        local_80[1] = (char *)0x1;
        local_80[2] = local_b0[2];
        local_80[3] = (char *)strlen(local_b0[2]);
        iVar1 = 9;
        lVar7 = 6;
        lVar8 = 5;
        lVar6 = 4;
        lVar4 = 3;
      }
      uVar5 = *puVar9;
      if (uVar5 < local_98) {
        lVar2 = local_98 - uVar5;
        (&local_90)[lVar4].iov_base = &DAT_0021dd28;
      }
      else {
        lVar2 = uVar5 - local_98;
        (&local_90)[lVar4].iov_base = &DAT_0021dd20;
      }
      local_80[lVar4 * 2 + -1] = (char *)0x3;
      pvVar3 = (void *)FUN_00142510(lVar2,local_b0,0x10,0);
      (&local_90)[lVar6].iov_base = pvVar3;
      local_80[lVar6 * 2 + -1] = (char *)((long)local_b0 - (long)pvVar3);
      (&local_90)[lVar8].iov_base = ")";
      local_80[lVar8 * 2 + -1] = (char *)0x1;
    }
LAB_001d6770:
    puVar10 = puVar9 + 1;
    uVar5 = *puVar9;
    (&local_90)[lVar7].iov_base = &DAT_0021feb8;
    local_80[lVar7 * 2 + -1] = (char *)0x3;
    pvVar3 = (void *)FUN_00142510(uVar5,acStack_c0,0x10,0);
    (&local_90)[lVar11].iov_base = pvVar3;
    (&local_90)[lVar12].iov_base = &DAT_0021fec0;
    local_80[lVar11 * 2 + -1] = acStack_c0 + -(long)pvVar3;
    local_80[lVar12 * 2 + -1] = (char *)0x2;
    writev(param_3,&local_90,iVar1);
    puVar9 = puVar10;
    if (puVar10 == param_1 + (ulong)(param_2 - 1) + 1) {
      return;
    }
  } while( true );
}

