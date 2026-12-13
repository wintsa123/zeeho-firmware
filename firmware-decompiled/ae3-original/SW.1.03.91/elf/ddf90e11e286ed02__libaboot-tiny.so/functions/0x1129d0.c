// 功能：功能未能确认；可见对 ioctl、strcmp 的调用。
// rea decompile_all
// name: FUN_001129d0
// address: 0x1129d0
// body: available
// range: 0x1129d0-0x112b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001129d0(long param_1,byte param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  uint local_128;
  char acStack_124 [260];
  uint local_20 [5];
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_00123f64(param_1);
  local_c = *local_8;
  local_20[0] = (uint)param_2;
  local_20[1] = 0x5516;
  local_20[2] = 0;
  local_20[3] = 0;
  local_128 = (uint)param_2;
  local_20[4] = ioctl(local_c,0x41045508,&local_128);
  if ((local_20[4] == 0) && (iVar1 = strcmp(acStack_124,"usbfs"), iVar1 == 0)) {
    uVar2 = 0xfffffffb;
  }
  else {
    local_20[4] = ioctl(local_c,0xc0105512,local_20);
    if ((int)local_20[4] < 0) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x3d) {
        uVar2 = 0xfffffffb;
      }
      else {
        piVar3 = __errno_location();
        if (*piVar3 == 0x16) {
          uVar2 = 0xfffffffe;
        }
        else {
          piVar3 = __errno_location();
          if (*piVar3 == 0x13) {
            uVar2 = 0xfffffffc;
          }
          else {
            uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
            piVar3 = __errno_location();
            FUN_00124b84(uVar2,1,"op_detach_kernel_driver","detach failed, errno=%d",*piVar3);
            uVar2 = 0xffffff9d;
          }
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

