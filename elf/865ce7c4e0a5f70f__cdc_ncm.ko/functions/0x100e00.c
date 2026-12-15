// 功能：功能未能确认；可见对 _mcount、kstrtoull 的调用。
// rea decompile_all
// name: FUN_00100e00
// address: 0x100e00
// body: available
// range: 0x100e00-0x100ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100e00(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong local_8;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x4a0);
  iVar2 = kstrtoull(param_3,0,&local_8);
  if (iVar2 != 0) {
    return 0xffffffffffffffea;
  }
  uVar4 = (uint)local_8;
  uVar1 = *(uint *)(*(long *)(param_1 + 0x4a0) + 4);
  uVar3 = uVar1;
  if (0x8000 < uVar1) {
    uVar3 = 0x8000;
  }
  if (uVar3 < 0x800) {
    dev_warn(*(long *)(param_1 + 0x3d0) + 0x30,"dwNtbInMaxSize=%u is too small. Using %u\n",uVar1,
             0x800);
    if (uVar4 < 0x800) {
      uVar4 = 0x800;
    }
    if (0x800 < uVar4) {
      uVar4 = 0x800;
    }
    uVar5 = (ulong)uVar4;
    if (local_8 != uVar5) {
      return 0xffffffffffffffea;
    }
  }
  else {
    if (uVar4 < 0x800) {
      uVar4 = 0x800;
    }
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    uVar5 = (ulong)uVar4;
    if (local_8 != uVar5) {
      return 0xffffffffffffffea;
    }
  }
  FUN_00100988(param_1 + 0x3c8,uVar5,*(undefined4 *)(lVar6 + 0xf4));
  return param_4;
}

