// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dc494
// address: 0x1dc494
// body: available
// range: 0x1dc494-0x1dc5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc5d8 to 0x1db2a4 FUN_001db2a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001dc494(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  puVar2 = (undefined8 *)FUN_0014d620(param_1,1);
  if (puVar2 == (undefined8 *)0x0) {
    uVar4 = 0xffffffe0;
    if (_gnutls_log_level < 3) {
      return 0xffffffe0;
    }
    uVar3 = 0x5f;
  }
  else {
    uVar1 = FUN_0014d850(param_1,1,0x58);
    uVar4 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar3 = 0x66;
    }
    else {
      uVar1 = FUN_001435c8(param_1,*puVar2,puVar2[2],*(undefined4 *)((long)puVar2 + 0xc));
      uVar4 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar4;
        }
        uVar3 = 0x6d;
      }
      else {
        uVar5 = *(ulong *)(param_2 + 0x18);
        uVar1 = FUN_001dc204(param_1,param_2);
        uVar4 = (ulong)uVar1;
        if (-1 < (int)uVar1) {
          uVar4 = FUN_001db2a4(param_1,param_2,*(long *)(param_2 + 8) + (uVar5 & 0xffffffff),
                               (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar5);
          return uVar4;
        }
        if (_gnutls_log_level < 3) {
          return uVar4;
        }
        uVar3 = 0x75;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dhe.c","gen_dhe_server_kx",uVar3);
  return uVar4;
}

