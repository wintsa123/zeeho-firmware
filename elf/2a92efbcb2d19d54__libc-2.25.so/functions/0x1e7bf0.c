// 功能：功能未能确认；可见对 __res_iclose、__res_randomid 的调用。
// rea decompile_all
// name: __res_init
// address: 0x1e7bf0
// body: available
// range: 0x1e7bf0-0x1e7cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1e7c80 to 0x1e66c8 FUN_001e66c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __res_init(void)

{
  long lVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined2 uVar9;
  int *piVar10;
  
  lVar5 = tpidr_el0;
  puVar6 = PTR_00246fe0;
  piVar10 = *(int **)(puVar6 + lVar5);
  if (*piVar10 == 0) {
    *piVar10 = 5;
  }
  if (piVar10[1] == 0) {
    piVar10[1] = 4;
  }
  if ((*(ulong *)(piVar10 + 2) & 1) == 0) {
    piVar10[2] = 0x2c0;
    piVar10[3] = 0;
  }
  else if (0 < piVar10[4]) {
    __res_iclose(piVar10,1);
    sVar2 = *(short *)(*(long *)(puVar6 + lVar5) + 0x44);
    goto joined_r0x001e7ca0;
  }
  sVar2 = (short)piVar10[0x11];
joined_r0x001e7ca0:
  if (sVar2 == 0) {
    uVar9 = __res_randomid();
    *(undefined2 *)(*(long *)(puVar6 + lVar5) + 0x44) = uVar9;
  }
  do {
    lVar7 = DAT_0024c068;
    lVar1 = DAT_0024c068 + 1;
    do {
      lVar8 = DAT_0024c068;
      if (DAT_0024c068 != lVar7) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x24c068,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_0024c068 = lVar1;
      }
    } while (cVar3 != '\0');
    if (lVar7 == lVar8) {
      FUN_001e66c8(*(undefined8 *)(puVar6 + lVar5),1);
      return;
    }
  } while( true );
}

