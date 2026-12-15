// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0046b9dc
// address: 0x46b9dc
// body: available
// range: 0x46b9dc-0x46ba6b inclusive
// range: 0x46ba70-0x46bab3 inclusive
// range: 0x46bab8-0x46bacb inclusive
// range: 0x46bad0-0x46badf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046b9dc(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  int local_4;
  
  plVar7 = DAT_00529d60;
  iVar8 = 6;
  do {
    local_4 = 0;
    do {
      iVar3 = DAT_00529d58;
      bVar4 = DAT_00529d58 != 0;
      if (bVar4) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x529d58,0x10);
      if (bVar2) {
        DAT_00529d58 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (bVar4) {
      local_4 = iVar3;
    }
    if (local_4 == 0) {
      if (DAT_00529d60 != (long *)0x0) {
        if (DAT_00529d60 == (long *)0xffffffffffffffff) {
          DAT_00529d58 = 0;
          return 0;
        }
        lVar5 = *DAT_00529d60;
        if (*(int *)(lVar5 + 0xc) != 0) {
          DAT_00529d58 = 0;
          return *(undefined4 *)(lVar5 + 0x18);
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        uVar6 = FUN_0043c3e8(0);
        if (uVar6 <= lVar5 + 300U) {
          DAT_00529d58 = 0;
          return *(undefined4 *)(*plVar7 + 0x18);
        }
      }
      plVar7 = (long *)FUN_0046cdd8(0xd,"hosts",&DAT_00529d60);
      if (plVar7 == (long *)0xffffffffffffffff) {
        DAT_00529d58 = 0;
        return 0;
      }
      DAT_00529d58 = 0;
      return *(undefined4 *)(*plVar7 + 0x18);
    }
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return 0;
    }
  } while( true );
}

