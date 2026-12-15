// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040cf00
// address: 0x40cf00
// body: available
// range: 0x40cf00-0x40d0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0040cf00(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  pollfd local_18;
  timespec local_10;
  
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 < 1) {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x18);
    local_18.fd = *(int *)(param_1 + 0xc);
    local_18.events = 1;
    local_18.revents = 0;
    do {
      iVar2 = poll(&local_18,1,(int)(lVar5 / 1000) + (int)uVar1 * 1000);
      if ((-1 < iVar2) || (piVar4 = __errno_location(), *piVar4 != 4)) {
        return 0 < iVar2;
      }
      local_10.tv_sec = 0;
      local_10.tv_nsec = 1000;
      do {
        iVar2 = nanosleep(&local_10,&local_10);
        if (iVar2 != -1) break;
      } while (*piVar4 == 4);
    } while( true );
  }
  lVar3 = std::chrono::_V2::steady_clock::now();
  local_18.fd = *(int *)(param_1 + 0xc);
  local_18.events = 1;
  local_18.revents = 0;
  lVar5 = lVar5 - (lVar3 - *(long *)(param_1 + 0x38)) / 1000000;
  lVar3 = *(long *)(param_1 + 0x18) / 1000 + *(long *)(param_1 + 0x10) * 1000;
  if (lVar5 < lVar3) {
    lVar3 = lVar5;
  }
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  do {
    iVar2 = poll(&local_18,1,(int)lVar3);
    if ((-1 < iVar2) || (piVar4 = __errno_location(), *piVar4 != 4)) {
      return 0 < iVar2;
    }
    local_10.tv_sec = 0;
    local_10.tv_nsec = 1000;
    do {
      iVar2 = nanosleep(&local_10,&local_10);
      if (iVar2 != -1) break;
    } while (*piVar4 == 4);
  } while( true );
}

