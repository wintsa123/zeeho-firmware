// 功能：功能未能确认；可见对 std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_00656bf8
// address: 0x656bf8
// body: available
// range: 0x656bf8-0x656d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00656bf8(void)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  plVar2 = (long *)FUN_005efa10();
  if ((long *)*plVar2 == (long *)0x0) {
    return false;
  }
  pcVar4 = *(code **)(*(long *)*plVar2 + 0xc0);
  if (pcVar4 == FUN_00655c34 + 4) {
    local_20[0] = auStack_10;
    FUN_00655b60((string *)local_20,"CALL_FLOAT_PAGE","");
  }
  else {
    (*pcVar4)((string *)local_20);
  }
  iVar1 = std::__cxx11::string::compare((string *)local_20,"EASYCONNECT_PAGE");
  if (iVar1 == 0) {
    lVar3 = FUN_0061ae00();
    if (*(int *)(lVar3 + 0x68) == 0) {
      bVar5 = 0;
      puVar6 = local_20[0];
      if (local_20[0] == auStack_10) {
        return false;
      }
      goto LAB_00656c88;
    }
                    /* try { // try from 00656d64 to 00656d67 has its CatchHandler @ 00656d98 */
    lVar3 = FUN_0061ae00();
    bVar5 = *(byte *)(lVar3 + 0x44) ^ 1;
    puVar6 = local_20[0];
  }
  else {
                    /* try { // try from 00656c68 to 00656cab has its CatchHandler @ 00656d98 */
    lVar3 = FUN_0061ae00();
    puVar6 = local_20[0];
    if (*(char *)(lVar3 + 0x88) == '\0') {
      iVar1 = std::__cxx11::string::compare((string *)local_20,"CALLIN_PAGE");
      bVar5 = 0;
      if (((iVar1 != 0) &&
          (iVar1 = std::__cxx11::string::compare((string *)local_20,"CALLOUT_PAGE"), iVar1 != 0)) &&
         (iVar1 = std::__cxx11::string::compare((string *)local_20,"CALLRECORD_PAGE"), iVar1 != 0))
      {
        if (puVar6 != auStack_10) {
          operator_delete(puVar6);
        }
        lVar3 = FUN_0061ae00();
        if (*(char *)(lVar3 + 0x44) == '\0') {
          lVar3 = FUN_0061ae00();
          return *(int *)(lVar3 + 0x68) - 1U < 5;
        }
        return false;
      }
    }
    else {
      bVar5 = 0;
    }
  }
  if (puVar6 == auStack_10) {
    return bVar5;
  }
LAB_00656c88:
  operator_delete(puVar6);
  return bVar5;
}

