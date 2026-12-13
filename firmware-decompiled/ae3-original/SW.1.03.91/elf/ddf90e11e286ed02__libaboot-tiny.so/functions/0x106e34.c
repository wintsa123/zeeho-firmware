// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106e34
// address: 0x106e34
// body: available
// range: 0x106e34-0x106f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00106e34(long param_1,byte param_2)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  uint local_118 [2];
  undefined2 local_110;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_00123f64(param_1);
  local_c = *local_8;
  local_118[0] = (uint)param_2;
  local_110 = 0x7375;
  uStack_10e = 0x6662;
  uStack_10c = 0x73;
  local_118[1] = 2;
  local_10 = ioctl(local_c,0x8108551b,local_118);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    piVar2 = __errno_location();
    switch(*piVar2) {
    case 0x10:
      uVar1 = 0xfffffffa;
      break;
    default:
      uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
      piVar2 = __errno_location();
      FUN_00124b84(uVar3,1,"detach_kernel_driver_and_claim","disconnect-and-claim failed, errno=%d",
                   *piVar2);
      uVar1 = 0xffffff9d;
      break;
    case 0x13:
      uVar1 = 0xfffffffc;
      break;
    case 0x16:
      uVar1 = 0xfffffffe;
      break;
    case 0x19:
      local_10 = FUN_001129d0(param_1,param_2);
      if ((local_10 == 0) || (local_10 == 0xfffffffb)) {
        uVar1 = FUN_00106804(param_1,param_2);
      }
      else {
        uVar1 = (ulong)local_10;
      }
    }
  }
  return uVar1;
}

