// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004328ec
// address: 0x4328ec
// body: available
// range: 0x4328ec-0x432a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004328ec(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = *(long *)(param_2[2] + 0x1c8);
  if (lVar6 != 0) {
    FUN_0043285c(*(undefined4 *)(param_2[2] + 0x1bc),lVar6,param_1,param_3,param_2);
  }
  uVar3 = FUN_004327d0(*param_2,param_1);
  if (((uVar3 & 1) != 0) && (uVar3 = FUN_004322f0(param_1), (int)uVar3 == 0)) {
    FUN_00432424(param_1);
    FUN_00427ff0(2,"VLAN: br_delbr(%s)",param_1);
    __fd = socket(2,1,0);
    if (__fd < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      uVar3 = FUN_00427ff0(5,"VLAN: %s: socket(AF_INET,SOCK_STREAM) failed: %s","br_delbr",pcVar5);
    }
    else {
      local_10 = 3;
      uStack_8 = param_1;
      iVar1 = ioctl(__fd,0x8940,&local_10);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        if (*piVar4 != 6) {
          pcVar5 = strerror(*piVar4);
          FUN_00427ff0(5,"VLAN: %s: BRCTL_DEL_BRIDGE failed for %s: %s","br_delbr",param_1,pcVar5);
        }
      }
      uVar2 = close(__fd);
      uVar3 = (ulong)uVar2;
    }
  }
  return uVar3;
}

