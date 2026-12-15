// 功能：功能未能确认；可见对 snprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00431ae8
// address: 0x431ae8
// body: available
// range: 0x431ae8-0x431c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00431ae8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  char *pcVar6;
  long *plVar7;
  
  uVar2 = FUN_0043300c();
  *(undefined8 *)(param_1 + 0xa08) = uVar2;
  lVar3 = *(long *)(param_1 + 0x10);
  if (((*(int *)(lVar3 + 0x1b8) != 0) || (*(int *)(lVar3 + 0x1c0) != 0)) &&
     (*(long *)(lVar3 + 0x3c8) == 0)) {
    puVar4 = (undefined8 *)FUN_00429770(0xb8);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_00427ff0(5,"Out of memory while assigning VLAN interfaces");
      return 0xffffffff;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    *(undefined4 *)(puVar4 + 1) = 0xffffffff;
    iVar1 = snprintf((char *)((long)puVar4 + 0x94),0x11,"%s.#",uVar2);
    if (0x10 < iVar1) {
      FUN_00427ff0(4,"VLAN: Interface name was truncated to %s",(char *)((long)puVar4 + 0x94));
    }
    lVar3 = *(long *)(param_1 + 0x10);
    *puVar4 = *(undefined8 *)(lVar3 + 0x3c8);
    *(undefined8 **)(lVar3 + 0x3c8) = puVar4;
  }
  plVar7 = *(long **)(*(long *)(param_1 + 0x10) + 0x3c8);
  do {
    if (plVar7 == (long *)0x0) {
      return 0;
    }
    if (*(int *)(plVar7 + 1) != -1) {
      iVar1 = FUN_00431978(param_1,plVar7,1);
      if (iVar1 != 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        FUN_00427ff0(5,"VLAN: Could not add VLAN %s: %s",(long)plVar7 + 0x94,pcVar6);
        return 0xffffffff;
      }
      FUN_00432a08((long)plVar7 + 0x94,param_1);
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

