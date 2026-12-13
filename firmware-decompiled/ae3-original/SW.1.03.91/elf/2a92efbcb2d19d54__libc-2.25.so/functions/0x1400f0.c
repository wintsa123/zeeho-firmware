// 功能：功能未能确认；可见对 CallSupervisor、setcontext 的调用。
// rea decompile_all
// name: swapcontext
// address: 0x1400f0
// body: available
// range: 0x1400f0-0x14019f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14019c to 0x11f810 FUN_0011f810 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014019c) */

void swapcontext(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 in_register_00005108;
  undefined8 unaff_d9;
  undefined8 in_register_00005128;
  undefined8 unaff_d10;
  undefined8 in_register_00005148;
  undefined8 unaff_d11;
  undefined8 in_register_00005168;
  undefined8 unaff_d12;
  undefined8 in_register_00005188;
  undefined8 unaff_d13;
  undefined8 in_register_000051a8;
  undefined8 unaff_d14;
  undefined8 in_register_000051c8;
  undefined8 unaff_d15;
  undefined8 in_register_000051e8;
  
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x148) = in_x18;
  *(undefined8 *)(param_1 + 0x150) = unaff_x19;
  *(undefined8 *)(param_1 + 0x158) = unaff_x20;
  *(undefined8 *)(param_1 + 0x160) = unaff_x21;
  *(undefined8 *)(param_1 + 0x168) = unaff_x22;
  *(undefined8 *)(param_1 + 0x170) = unaff_x23;
  *(undefined8 *)(param_1 + 0x178) = unaff_x24;
  *(undefined8 *)(param_1 + 0x180) = unaff_x25;
  *(undefined8 *)(param_1 + 0x188) = unaff_x26;
  *(undefined8 *)(param_1 + 400) = unaff_x27;
  *(undefined8 *)(param_1 + 0x198) = unaff_x28;
  *(undefined8 *)(param_1 + 0x1a0) = unaff_x29;
  *(undefined8 *)(param_1 + 0x1a8) = unaff_x30;
  *(undefined8 *)(param_1 + 0x1b8) = unaff_x30;
  *(BADSPACEBASE **)(param_1 + 0x1b0) = register0x00000008;
  *(undefined4 *)(param_1 + 0x1d0) = 0x46508001;
  *(undefined4 *)(param_1 + 0x1d4) = 0x210;
  *(undefined8 *)(param_1 + 0x268) = in_register_00005108;
  *(undefined8 *)(param_1 + 0x260) = unaff_d8;
  *(undefined8 *)(param_1 + 0x278) = in_register_00005128;
  *(undefined8 *)(param_1 + 0x270) = unaff_d9;
  *(undefined8 *)(param_1 + 0x288) = in_register_00005148;
  *(undefined8 *)(param_1 + 0x280) = unaff_d10;
  *(undefined8 *)(param_1 + 0x298) = in_register_00005168;
  *(undefined8 *)(param_1 + 0x290) = unaff_d11;
  *(undefined8 *)(param_1 + 0x2a8) = in_register_00005188;
  *(undefined8 *)(param_1 + 0x2a0) = unaff_d12;
  *(undefined8 *)(param_1 + 0x2b8) = in_register_000051a8;
  *(undefined8 *)(param_1 + 0x2b0) = unaff_d13;
  *(undefined8 *)(param_1 + 0x2c8) = in_register_000051c8;
  *(undefined8 *)(param_1 + 0x2c0) = unaff_d14;
  *(undefined8 *)(param_1 + 0x2d8) = in_register_000051e8;
  *(undefined8 *)(param_1 + 0x2d0) = unaff_d15;
  uVar1 = fpsr;
  *(int *)(param_1 + 0x1d8) = (int)uVar1;
  uVar1 = fpcr;
  *(int *)(param_1 + 0x1dc) = (int)uVar1;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  CallSupervisor(0);
  setcontext(param_2);
  return;
}

