// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00432060
// address: 0x432060
// body: available
// range: 0x432060-0x4321a7 inclusive
// range: 0x4321d0-0x4321df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00432140 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

string * FUN_00432060(string *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  ostream *poVar2;
  ulong uVar3;
  stringstream asStack_190 [16];
  ostream aoStack_180 [376];
  allocator aaStack_8 [4];
  int local_4;
  
  if (param_3 == 0) {
    _mmi_vlog(3,"BtManagerService",0x3bb,&DAT_00484b30);
    std::allocator<char>::allocator();
                    /* try { // try from 004320c8 to 004320cb has its CatchHandler @ 004321a8 */
    std::__cxx11::string::string(param_1,"null",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  else {
    uVar1 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_190,uVar1);
    local_4 = 0;
    while( true ) {
      if (5 < local_4) break;
                    /* try { // try from 00432110 to 00432197 has its CatchHandler @ 004321bc */
      poVar2 = (ostream *)std::ostream::operator<<(aoStack_180,std::hex);
      std::ostream::operator<<(poVar2,std::uppercase);
      uVar3 = std::setfill<char>('0');
      std::operator<<(uVar3,uVar3 & 0xffffffff);
      uVar3 = std::setw(2);
      poVar2 = std::operator<<(uVar3,uVar3 & 0xffffffff);
      std::ostream::operator<<(poVar2,(uint)*(byte *)(param_3 + local_4));
      local_4 = local_4 + 1;
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_190);
  }
  return param_1;
}

