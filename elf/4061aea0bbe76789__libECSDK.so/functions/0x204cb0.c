// 功能：构造 RVMirror 对象。
// rea decompile_all
// name: CarbitECSDK::RVMirror::RVMirror
// address: 0x204cb0
// body: available
// range: 0x204cb0-0x204d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::RVMirror(std::__cxx11::string const&, unsigned int,
   CarbitECSDK::ECTransportType, CarbitECSDK::IECCallback*, CarbitECSDK::PXC*) */

void __thiscall
CarbitECSDK::RVMirror::RVMirror
          (RVMirror *this,undefined8 param_1,undefined4 param_2,undefined4 param_4,
          undefined8 param_5,undefined8 param_6)

{
  Mirror::Mirror((Mirror *)this,param_1,0x29d7,0x29d6,param_2,param_4,param_5,param_6);
  *(RVMirror **)(this + 0x1f0) = this + 0x200;
  *(undefined ***)this = &PTR_initialize_004acda0;
                    /* try { // try from 00204d08 to 00204d0b has its CatchHandler @ 00204d38 */
  FUN_00204bd0(this + 0x1f0,&DAT_003ecf08,&DAT_003ecf0e);
  *(RVMirror **)(this + 0x210) = this + 0x220;
                    /* try { // try from 00204d28 to 00204d2b has its CatchHandler @ 00204d50 */
  FUN_00204bd0(this + 0x210,"/data/local/tmp","");
  return;
}

