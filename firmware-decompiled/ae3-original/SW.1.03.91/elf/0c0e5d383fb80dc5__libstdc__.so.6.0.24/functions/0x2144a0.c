// 功能：构造 __xfer_bufptrs 对象。
// rea decompile_all
// name: std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs
// address: 0x2144a0
// body: available
// range: 0x2144a0-0x21454f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::stringbuf const&,
   std::__cxx11::stringbuf*) */

void __thiscall
std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,stringbuf *param_1,stringbuf *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  *(stringbuf **)this = param_2;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  lVar5 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  lVar4 = *(long *)(param_1 + 0x48);
  if (lVar6 == 0) {
    if (lVar5 == 0) {
      return;
    }
    uVar2 = *(ulong *)(param_1 + 0x28);
    lVar6 = *(long *)(param_1 + 0x30);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar2;
    }
    *(long *)(this + 0x20) = lVar5 - lVar4;
    *(ulong *)(this + 0x28) = uVar2 - lVar5;
    *(long *)(this + 0x30) = lVar6 - lVar4;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x10);
    uVar3 = *(ulong *)(param_1 + 0x18);
    *(long *)(this + 8) = lVar6 - lVar4;
    *(long *)(this + 0x10) = lVar1 - lVar4;
    *(ulong *)(this + 0x18) = uVar3 - lVar4;
    if (lVar5 != 0) {
      uVar2 = *(ulong *)(param_1 + 0x28);
      lVar6 = *(long *)(param_1 + 0x30);
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      *(long *)(this + 0x20) = lVar5 - lVar4;
      *(ulong *)(this + 0x28) = uVar2 - lVar5;
      *(long *)(this + 0x30) = lVar6 - lVar4;
    }
  }
  if (uVar3 != 0) {
    *(ulong *)(param_1 + 0x50) = uVar3 - lVar4;
  }
  return;
}

