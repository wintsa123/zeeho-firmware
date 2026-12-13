// 功能：功能未能确认；可见对 __cxx11::string::_M_assign、memcpy 的调用。
// rea decompile_all
// name: std::__cxx11::ostringstream::str
// address: 0x217360
// body: available
// range: 0x217360-0x21754b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::ostringstream::str() const */

void std::__cxx11::ostringstream::str(void)

{
  long in_x0;
  string *psVar1;
  string *psVar2;
  undefined8 uVar3;
  string *in_x8;
  string *local_40;
  size_t local_38;
  undefined8 local_30 [2];
  string *local_20;
  size_t local_18;
  undefined8 local_10 [2];
  
  psVar2 = in_x8 + 0x10;
  *(string **)in_x8 = psVar2;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  if (*(ulong *)(in_x0 + 0x30) == 0) {
    __cxx11::string::_M_assign(in_x8,(string *)(in_x0 + 0x50));
    return;
  }
  if (*(ulong *)(in_x0 + 0x30) <= *(ulong *)(in_x0 + 0x20)) {
    local_20 = (string *)local_10;
    FUN_00212708(&local_20,*(undefined8 *)(in_x0 + 0x28),*(ulong *)(in_x0 + 0x20));
    psVar1 = *(string **)in_x8;
    if (local_20 == (string *)local_10) {
      if (local_18 != 0) {
        if (local_18 == 1) {
          *psVar1 = local_10[0]._0_1_;
          psVar1 = *(string **)in_x8;
        }
        else {
          memcpy(psVar1,local_20,local_18);
          psVar1 = *(string **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_18;
      psVar1[local_18] = (string)0x0;
    }
    else {
      if (psVar2 == psVar1) {
        *(string **)in_x8 = local_20;
        *(size_t *)(in_x8 + 8) = local_18;
        *(undefined8 *)(in_x8 + 0x10) = local_10[0];
      }
      else {
        uVar3 = *(undefined8 *)(in_x8 + 0x10);
        *(string **)in_x8 = local_20;
        *(size_t *)(in_x8 + 8) = local_18;
        *(undefined8 *)(in_x8 + 0x10) = local_10[0];
        if (psVar1 != (string *)0x0) {
          local_20 = psVar1;
          local_10[0] = uVar3;
          goto LAB_00217460;
        }
      }
      local_20 = (string *)local_10;
    }
LAB_00217460:
    local_18 = 0;
    *local_20 = (string)0x0;
    psVar2 = local_20;
    if (local_20 == (string *)local_10) {
      return;
    }
    goto LAB_002173f8;
  }
  local_40 = (string *)local_30;
                    /* try { // try from 002173a4 to 002174bf has its CatchHandler @ 0021754c */
  FUN_00212708(&local_40,*(undefined8 *)(in_x0 + 0x28));
  psVar1 = *(string **)in_x8;
  if (local_40 == (string *)local_30) {
    if (local_38 != 0) {
      if (local_38 == 1) {
        *psVar1 = local_30[0]._0_1_;
        psVar1 = *(string **)in_x8;
      }
      else {
        memcpy(psVar1,local_40,local_38);
        psVar1 = *(string **)in_x8;
      }
    }
    *(size_t *)(in_x8 + 8) = local_38;
    psVar1[local_38] = (string)0x0;
  }
  else {
    if (psVar2 == psVar1) {
      *(string **)in_x8 = local_40;
      *(size_t *)(in_x8 + 8) = local_38;
      *(undefined8 *)(in_x8 + 0x10) = local_30[0];
    }
    else {
      uVar3 = *(undefined8 *)(in_x8 + 0x10);
      *(string **)in_x8 = local_40;
      *(size_t *)(in_x8 + 8) = local_38;
      *(undefined8 *)(in_x8 + 0x10) = local_30[0];
      if (psVar1 != (string *)0x0) {
        local_40 = psVar1;
        local_30[0] = uVar3;
        goto LAB_002173e0;
      }
    }
    local_40 = (string *)local_30;
  }
LAB_002173e0:
  local_38 = 0;
  *local_40 = (string)0x0;
  psVar2 = local_40;
  if (local_40 == (string *)local_30) {
    return;
  }
LAB_002173f8:
  operator_delete(psVar2);
  return;
}

