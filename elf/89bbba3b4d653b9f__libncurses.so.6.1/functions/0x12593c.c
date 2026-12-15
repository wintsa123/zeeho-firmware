// 功能：功能未能确认；可见对 memcpy、_nc_err_abort 的调用。
// rea decompile_all
// name: _nc_copy_termtype
// address: 0x12593c
// body: available
// range: 0x12593c-0x125a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125a28 to 0x112ba0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_copy_termtype(void *param_1,void *param_2)

{
  uint uVar1;
  ushort uVar2;
  void *pvVar3;
  void *__dest;
  size_t sVar4;
  
  memcpy(param_1,param_2,0x48);
  uVar2 = *(ushort *)((long)param_1 + 0x38);
  pvVar3 = malloc((ulong)uVar2);
  *(void **)((long)param_1 + 0x10) = pvVar3;
  if (pvVar3 != (void *)0x0) goto LAB_00125980;
  while( true ) {
    do {
      do {
        pvVar3 = (void *)_nc_err_abort("Out of memory");
LAB_00125980:
        sVar4 = (ulong)*(ushort *)((long)param_1 + 0x3c) << 3;
        __dest = malloc(sVar4);
        *(void **)((long)param_1 + 0x20) = __dest;
      } while (__dest == (void *)0x0);
      memcpy(pvVar3,*(void **)((long)param_2 + 0x10),(ulong)uVar2);
      memcpy(__dest,*(void **)((long)param_2 + 0x20),sVar4);
      sVar4 = (ulong)*(ushort *)((long)param_1 + 0x3a) << 1;
      pvVar3 = malloc(sVar4);
      *(void **)((long)param_1 + 0x18) = pvVar3;
    } while (pvVar3 == (void *)0x0);
    memcpy(pvVar3,*(void **)((long)param_2 + 0x18),sVar4);
    uVar1 = (uint)*(ushort *)((long)param_2 + 0x3e) + (uint)*(ushort *)((long)param_2 + 0x40) +
            (uint)*(ushort *)((long)param_2 + 0x42);
    if (uVar1 == 0) break;
    sVar4 = (ulong)uVar1 << 3;
    pvVar3 = malloc(sVar4);
    *(void **)((long)param_1 + 0x30) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      memcpy(pvVar3,*(void **)((long)param_2 + 0x30),sVar4);
      return;
    }
  }
  *(undefined8 *)((long)param_1 + 0x30) = 0;
  return;
}

