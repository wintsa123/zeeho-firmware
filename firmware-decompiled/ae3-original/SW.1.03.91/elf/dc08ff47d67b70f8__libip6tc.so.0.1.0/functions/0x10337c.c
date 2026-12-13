// 功能：功能未能确认；可见对 strcmp、ip6tc_builtin 的调用。
// rea decompile_all
// name: FUN_0010337c
// address: 0x10337c
// body: available
// range: 0x10337c-0x1034cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1033e8 to 0x101d88 FUN_00101d88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010337c(long param_1,long param_2,char param_3)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  
  lVar3 = param_2 + 0x40 + (ulong)*(ushort *)(param_2 + 0xcc);
  if (*(char *)(lVar3 + 2) == '\0') {
    *(undefined4 *)(param_2 + 0x28) = 2;
    return 1;
  }
  __s1 = (char *)(lVar3 + 2);
  iVar1 = strcmp(__s1,"ACCEPT");
  if (iVar1 == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    iVar1 = strcmp(__s1,"DROP");
    if (iVar1 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar1 = strcmp(__s1,"QUEUE");
      if (iVar1 == 0) {
        uVar5 = 0xfffffffc;
      }
      else {
        iVar1 = strcmp(__s1,"RETURN");
        if (iVar1 != 0) {
          iVar1 = ip6tc_builtin(__s1,param_1);
          if (iVar1 != 0) {
            piVar2 = __errno_location();
            *piVar2 = 0x16;
            return 0;
          }
          lVar3 = FUN_00102e20(__s1,param_1);
          if (lVar3 != 0) {
            *(undefined4 *)(param_2 + 0x28) = 3;
            iVar1 = *(int *)(lVar3 + 0x34);
            *(long *)(param_2 + 0x30) = lVar3;
            *(int *)(lVar3 + 0x34) = iVar1 + 1;
            return 1;
          }
          sVar4 = strlen(__s1);
          memset(__s1 + sVar4,0,0x1d - sVar4);
          *(undefined4 *)(param_2 + 0x28) = 1;
          if (param_3 == '\0') {
            *(undefined4 *)(param_1 + 4) = 1;
            return 1;
          }
          return 1;
        }
        uVar5 = 0xfffffffb;
      }
    }
  }
  uVar5 = FUN_00101d88(param_2,uVar5);
  return uVar5;
}

