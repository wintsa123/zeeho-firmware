// 功能：功能未能确认；可见对 WeatherInfo::WeatherInfo、readString_abi_cxx11_ 的调用。
// rea decompile_all
// name: mmi::weather::WeatherInfoSerializer::deserialize
// address: 0x1876bc
// body: available
// range: 0x1876bc-0x187873 inclusive
// range: 0x187888-0x187897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherInfoSerializer::deserialize(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void mmi::weather::WeatherInfoSerializer::deserialize(vector *param_1)

{
  WeatherInfo WVar1;
  uint uVar2;
  ulong *in_x2;
  WeatherInfo *in_x8;
  float fVar3;
  ulong local_88;
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  WeatherInfo::WeatherInfo(in_x8);
  local_88 = 0;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)in_x8 = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 4) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0x48) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0x90) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0x94) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0x98) = uVar2;
  fVar3 = read<float>(param_1,&local_88);
  *(float *)(in_x8 + 0x9c) = fVar3;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0xa0) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0xa4) = uVar2;
  uVar2 = read<unsigned_int>(param_1,&local_88);
  *(uint *)(in_x8 + 0xa8) = uVar2;
  WVar1 = (WeatherInfo)read<bool>(param_1,&local_88);
  in_x8[0xac] = WVar1;
                    /* try { // try from 001877d0 to 00187857 has its CatchHandler @ 00187874 */
  readString_abi_cxx11_((WeatherInfoSerializer *)param_1,(vector *)&local_88,in_x2);
  std::__cxx11::string::operator=((string *)(in_x8 + 8),asStack_80);
  std::__cxx11::string::~string(asStack_80);
  readString_abi_cxx11_((WeatherInfoSerializer *)param_1,(vector *)&local_88,in_x2);
  std::__cxx11::string::operator=((string *)(in_x8 + 0x28),asStack_60);
  std::__cxx11::string::~string(asStack_60);
  readString_abi_cxx11_((WeatherInfoSerializer *)param_1,(vector *)&local_88,in_x2);
  std::__cxx11::string::operator=((string *)(in_x8 + 0x50),asStack_40);
  std::__cxx11::string::~string(asStack_40);
  readString_abi_cxx11_((WeatherInfoSerializer *)param_1,(vector *)&local_88,in_x2);
  std::__cxx11::string::operator=((string *)(in_x8 + 0x70),asStack_20);
  std::__cxx11::string::~string(asStack_20);
  return;
}

