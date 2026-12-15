// 功能：功能未能确认；可见对 std::__cxx11::string::_M_construct、std::ios_base::ios_base 的调用。
// rea decompile_all
// name: FUN_00429180
// address: 0x429180
// body: available
// range: 0x429180-0x4293af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x46d8b0 in non-writable block .data.rel.ro, which contains the relocation for _ZTVNSt7__cxx1119basic_istringstreamIcSt11char_traitsIcESaIcEEE; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00429180(undefined8 param_1,char param_2,int param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 *local_1a0;
  long lStack_198;
  undefined1 auStack_190 [16];
  undefined *local_180 [2];
  char local_170 [8];
  uint local_168 [12];
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128 [2];
  undefined1 auStack_118 [16];
  undefined *local_108 [4];
  uint local_e8;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_1a0 = auStack_190;
  std::__cxx11::string::_M_construct((string *)&local_1a0,1,param_2);
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_27 = 0;
  puVar1 = (undefined *)std::__cxx11::istringstream::VTT._8_8_;
  uVar2 = std::__cxx11::istringstream::VTT._16_8_;
  local_108[0] = (undefined *)0x46d8a0;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_180[0] = puVar1;
  *(undefined8 *)((long)local_180 + *(long *)(puVar1 + -0x18)) = uVar2;
  local_180[1] = (undefined *)0x0;
                    /* try { // try from 00429208 to 0042920b has its CatchHandler @ 00429444 */
  std::ios::init((streambuf *)((long)local_180 + *(long *)(puVar1 + -0x18)));
  local_180[0] = &DAT_0046d8c8;
  local_170[0] = '\x10';
  local_170[1] = -0x27;
  local_170[2] = 'F';
  local_170[3] = '\0';
  local_170[4] = '\0';
  local_170[5] = '\0';
  local_170[6] = '\0';
  local_170[7] = '\0';
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  local_168[4] = 0;
  local_168[5] = 0;
  local_168[6] = 0;
  local_168[7] = 0;
  local_168[8] = 0;
  local_168[9] = 0;
  local_168[10] = 0;
  local_168[0xb] = 0;
  local_108[0] = &DAT_0046d8f0;
  std::locale::locale(alStack_138);
  local_128[0] = auStack_118;
  local_170[0] = -0x38;
  local_170[1] = -0x24;
  local_170[2] = 'F';
  local_170[3] = '\0';
  local_170[4] = '\0';
  local_170[5] = '\0';
  local_170[6] = '\0';
  local_170[7] = '\0';
  local_130 = 0;
                    /* try { // try from 00429270 to 00429273 has its CatchHandler @ 00429418 */
  FUN_0040bb60(local_128,local_1a0,local_1a0 + lStack_198);
  local_130 = 8;
                    /* try { // try from 0042928c to 0042928f has its CatchHandler @ 004293b0 */
  std::__cxx11::stringbuf::_M_sync(local_170,(ulong)local_128[0],0);
                    /* try { // try from 00429298 to 0042929b has its CatchHandler @ 00429420 */
  std::ios::init((streambuf *)local_108);
  if (local_1a0 != auStack_190) {
    operator_delete(local_1a0);
  }
  if (param_3 == 8) {
    *(uint *)((long)local_168 + *(long *)(local_180[0] + -0x18)) =
         *(uint *)((long)local_168 + *(long *)(local_180[0] + -0x18)) & 0xffffffb5 | 0x40;
  }
  else if (param_3 == 0x10) {
    *(uint *)((long)local_168 + *(long *)(local_180[0] + -0x18)) =
         *(uint *)((long)local_168 + *(long *)(local_180[0] + -0x18)) & 0xffffffb5 | 8;
  }
                    /* try { // try from 004292c8 to 004292cb has its CatchHandler @ 00429430 */
  std::istream::_M_extract<long>((long *)local_180);
  if ((local_e8 & 5) == 0) {
    uVar3 = local_1a0._0_4_;
  }
  else {
    uVar3 = 0xffffffff;
  }
  local_180[0] = &DAT_0046d8c8;
  local_170[0] = -0x38;
  local_170[1] = -0x24;
  local_170[2] = 'F';
  local_170[3] = '\0';
  local_170[4] = '\0';
  local_170[5] = '\0';
  local_170[6] = '\0';
  local_170[7] = '\0';
  local_108[0] = &DAT_0046d8f0;
  if (local_128[0] != auStack_118) {
    operator_delete(local_128[0]);
  }
  local_170[0] = '\x10';
  local_170[1] = -0x27;
  local_170[2] = 'F';
  local_170[3] = '\0';
  local_170[4] = '\0';
  local_170[5] = '\0';
  local_170[6] = '\0';
  local_170[7] = '\0';
  std::locale::~locale(alStack_138);
  local_180[0] = puVar1;
  *(undefined8 *)((long)local_180 + *(long *)(puVar1 + -0x18)) = uVar2;
  local_180[1] = (undefined *)0x0;
  local_108[0] = (undefined *)0x46d8a0;
  std::ios_base::~ios_base((ios_base *)local_108);
  return uVar3;
}

