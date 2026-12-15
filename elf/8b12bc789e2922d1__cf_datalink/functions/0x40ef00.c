// 功能：功能未能确认；可见对 std::locale::classic、std::locale::locale 的调用。
// rea decompile_all
// name: FUN_0040ef00
// address: 0x40ef00
// body: available
// range: 0x40ef00-0x40f2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


time_t FUN_0040ef00(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  tm *ptVar4;
  long *plVar5;
  char cVar6;
  locale *plVar7;
  time_t tVar8;
  uint local_378;
  locale alStack_368 [8];
  locale alStack_360 [8];
  locale alStack_358 [8];
  long *local_350;
  locale *local_348;
  tm *local_340;
  tm local_338;
  undefined *local_300 [2];
  char local_2f0 [56];
  locale alStack_2b8 [8];
  undefined4 local_2b0;
  undefined1 *local_2a8 [2];
  undefined1 auStack_298 [16];
  undefined *local_288 [4];
  uint local_268;
  undefined8 local_1b0;
  undefined1 local_1a8;
  undefined1 local_1a7;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined *local_180 [2];
  char local_170 [56];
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
  
  plVar7 = (locale *)std::locale::classic();
  std::locale::locale(alStack_368,plVar7);
  local_350 = param_1;
  local_348 = alStack_368;
  local_340 = &local_338;
  std::ios_base::ios_base((ios_base *)local_288);
  local_1a8 = 0;
  local_1a7 = 0;
  puVar2 = (undefined *)std::__cxx11::istringstream::VTT._8_8_;
  uVar3 = std::__cxx11::istringstream::VTT._16_8_;
  local_288[0] = (undefined *)0x46d8a0;
  local_1b0 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_300[0] = puVar2;
  *(undefined8 *)((long)local_300 + *(long *)(puVar2 + -0x18)) = uVar3;
  local_300[1] = (undefined *)0x0;
                    /* try { // try from 0040ef98 to 0040ef9b has its CatchHandler @ 0040f35c */
  std::ios::init((streambuf *)((long)local_300 + *(long *)(puVar2 + -0x18)));
  local_300[0] = &DAT_0046d8c8;
  local_2f0[0] = '\x10';
  local_2f0[1] = -0x27;
  local_2f0[2] = 'F';
  local_2f0[3] = '\0';
  local_2f0[4] = '\0';
  local_2f0[5] = '\0';
  local_2f0[6] = '\0';
  local_2f0[7] = '\0';
  local_2f0[8] = '\0';
  local_2f0[9] = '\0';
  local_2f0[10] = '\0';
  local_2f0[0xb] = '\0';
  local_2f0[0xc] = '\0';
  local_2f0[0xd] = '\0';
  local_2f0[0xe] = '\0';
  local_2f0[0xf] = '\0';
  local_2f0[0x10] = '\0';
  local_2f0[0x11] = '\0';
  local_2f0[0x12] = '\0';
  local_2f0[0x13] = '\0';
  local_2f0[0x14] = '\0';
  local_2f0[0x15] = '\0';
  local_2f0[0x16] = '\0';
  local_2f0[0x17] = '\0';
  local_2f0[0x18] = '\0';
  local_2f0[0x19] = '\0';
  local_2f0[0x1a] = '\0';
  local_2f0[0x1b] = '\0';
  local_2f0[0x1c] = '\0';
  local_2f0[0x1d] = '\0';
  local_2f0[0x1e] = '\0';
  local_2f0[0x1f] = '\0';
  local_2f0[0x20] = '\0';
  local_2f0[0x21] = '\0';
  local_2f0[0x22] = '\0';
  local_2f0[0x23] = '\0';
  local_2f0[0x24] = '\0';
  local_2f0[0x25] = '\0';
  local_2f0[0x26] = '\0';
  local_2f0[0x27] = '\0';
  local_2f0[0x28] = '\0';
  local_2f0[0x29] = '\0';
  local_2f0[0x2a] = '\0';
  local_2f0[0x2b] = '\0';
  local_2f0[0x2c] = '\0';
  local_2f0[0x2d] = '\0';
  local_2f0[0x2e] = '\0';
  local_2f0[0x2f] = '\0';
  local_2f0[0x30] = '\0';
  local_2f0[0x31] = '\0';
  local_2f0[0x32] = '\0';
  local_2f0[0x33] = '\0';
  local_2f0[0x34] = '\0';
  local_2f0[0x35] = '\0';
  local_2f0[0x36] = '\0';
  local_2f0[0x37] = '\0';
  local_288[0] = &DAT_0046d8f0;
  std::locale::locale(alStack_2b8);
  local_2a8[0] = auStack_298;
  local_2f0[0] = -0x38;
  local_2f0[1] = -0x24;
  local_2f0[2] = 'F';
  local_2f0[3] = '\0';
  local_2f0[4] = '\0';
  local_2f0[5] = '\0';
  local_2f0[6] = '\0';
  local_2f0[7] = '\0';
  local_2b0 = 0;
                    /* try { // try from 0040f000 to 0040f003 has its CatchHandler @ 0040f3cc */
  FUN_0040bb60(local_2a8,*param_1,*param_1 + param_1[1]);
  local_2b0 = 8;
                    /* try { // try from 0040f01c to 0040f01f has its CatchHandler @ 0040f380 */
  std::__cxx11::stringbuf::_M_sync(local_2f0,(ulong)local_2a8[0],0);
                    /* try { // try from 0040f028 to 0040f02b has its CatchHandler @ 0040f3e8 */
  std::ios::init((streambuf *)local_288);
                    /* try { // try from 0040f038 to 0040f06b has its CatchHandler @ 0040f3e4 */
  std::ios::imbue((locale *)local_288);
  std::locale::~locale(alStack_360);
  ptVar4 = local_340;
  ptVar4->tm_sec = 0;
  ptVar4->tm_min = 0;
  ptVar4->tm_hour = 0;
  ptVar4->tm_mday = 0;
  ptVar4->tm_mon = 0;
  ptVar4->tm_year = 0;
  ptVar4->tm_wday = 0;
  ptVar4->tm_yday = 0;
  *(undefined8 *)&ptVar4->tm_isdst = 0;
  ptVar4->tm_gmtoff = 0;
  ptVar4->tm_zone = (char *)0x0;
  FUN_0040eab8(local_300,local_340,"%a, %d %b %Y %H:%M:%S");
  local_288[0] = &DAT_0046d8f0;
  local_2f0[0] = -0x38;
  local_2f0[1] = -0x24;
  local_2f0[2] = 'F';
  local_2f0[3] = '\0';
  local_2f0[4] = '\0';
  local_2f0[5] = '\0';
  local_2f0[6] = '\0';
  local_2f0[7] = '\0';
  local_300[0] = &DAT_0046d8c8;
  local_378 = local_268 & 5;
  if (local_2a8[0] != auStack_298) {
    operator_delete(local_2a8[0]);
  }
  local_2f0[0] = '\x10';
  local_2f0[1] = -0x27;
  local_2f0[2] = 'F';
  local_2f0[3] = '\0';
  local_2f0[4] = '\0';
  local_2f0[5] = '\0';
  local_2f0[6] = '\0';
  local_2f0[7] = '\0';
  std::locale::~locale(alStack_2b8);
  local_300[0] = puVar2;
  *(undefined8 *)((long)local_300 + *(long *)(puVar2 + -0x18)) = uVar3;
  local_300[1] = (undefined *)0x0;
  local_288[0] = (undefined *)0x46d8a0;
  std::ios_base::~ios_base((ios_base *)local_288);
  plVar5 = local_350;
  if (local_378 != 0) {
    std::ios_base::ios_base((ios_base *)local_108);
    local_28 = 0;
    local_108[0] = (undefined *)0x46d8a0;
    local_30 = 0;
    local_27 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_180[0] = puVar2;
    *(undefined8 *)((long)local_180 + *(long *)(puVar2 + -0x18)) = uVar3;
    local_180[1] = (undefined *)0x0;
                    /* try { // try from 0040f138 to 0040f13b has its CatchHandler @ 0040f3dc */
    std::ios::init((streambuf *)((long)local_180 + *(long *)(puVar2 + -0x18)));
    local_180[0] = &DAT_0046d8c8;
    local_170[8] = '\0';
    local_170[9] = '\0';
    local_170[10] = '\0';
    local_170[0xb] = '\0';
    local_170[0xc] = '\0';
    local_170[0xd] = '\0';
    local_170[0xe] = '\0';
    local_170[0xf] = '\0';
    local_170[0x10] = '\0';
    local_170[0x11] = '\0';
    local_170[0x12] = '\0';
    local_170[0x13] = '\0';
    local_170[0x14] = '\0';
    local_170[0x15] = '\0';
    local_170[0x16] = '\0';
    local_170[0x17] = '\0';
    local_170[0x18] = '\0';
    local_170[0x19] = '\0';
    local_170[0x1a] = '\0';
    local_170[0x1b] = '\0';
    local_170[0x1c] = '\0';
    local_170[0x1d] = '\0';
    local_170[0x1e] = '\0';
    local_170[0x1f] = '\0';
    local_170[0x20] = '\0';
    local_170[0x21] = '\0';
    local_170[0x22] = '\0';
    local_170[0x23] = '\0';
    local_170[0x24] = '\0';
    local_170[0x25] = '\0';
    local_170[0x26] = '\0';
    local_170[0x27] = '\0';
    local_170[0] = '\x10';
    local_170[1] = -0x27;
    local_170[2] = 'F';
    local_170[3] = '\0';
    local_170[4] = '\0';
    local_170[5] = '\0';
    local_170[6] = '\0';
    local_170[7] = '\0';
    local_170[0x28] = '\0';
    local_170[0x29] = '\0';
    local_170[0x2a] = '\0';
    local_170[0x2b] = '\0';
    local_170[0x2c] = '\0';
    local_170[0x2d] = '\0';
    local_170[0x2e] = '\0';
    local_170[0x2f] = '\0';
    local_170[0x30] = '\0';
    local_170[0x31] = '\0';
    local_170[0x32] = '\0';
    local_170[0x33] = '\0';
    local_170[0x34] = '\0';
    local_170[0x35] = '\0';
    local_170[0x36] = '\0';
    local_170[0x37] = '\0';
    local_108[0] = &DAT_0046d8f0;
    std::locale::locale(alStack_138);
    local_170[0] = -0x38;
    local_170[1] = -0x24;
    local_170[2] = 'F';
    local_170[3] = '\0';
    local_170[4] = '\0';
    local_170[5] = '\0';
    local_170[6] = '\0';
    local_170[7] = '\0';
    local_128[0] = auStack_118;
    local_130 = 0;
    lVar1 = *plVar5;
                    /* try { // try from 0040f194 to 0040f197 has its CatchHandler @ 0040f3d4 */
    FUN_0040bb60(local_128,lVar1,lVar1 + plVar5[1]);
    local_130 = 8;
                    /* try { // try from 0040f1b0 to 0040f1b3 has its CatchHandler @ 0040f314 */
    std::__cxx11::stringbuf::_M_sync(local_170,(ulong)local_128[0],0);
                    /* try { // try from 0040f1bc to 0040f1bf has its CatchHandler @ 0040f2dc */
    std::ios::init((streambuf *)local_108);
                    /* try { // try from 0040f1cc to 0040f1ff has its CatchHandler @ 0040f348 */
    std::ios::imbue((locale *)local_108);
    std::locale::~locale(alStack_358);
    local_340->tm_sec = 0;
    local_340->tm_min = 0;
    local_340->tm_hour = 0;
    local_340->tm_mday = 0;
    local_340->tm_mon = 0;
    local_340->tm_year = 0;
    local_340->tm_wday = 0;
    local_340->tm_yday = 0;
    *(undefined8 *)&local_340->tm_isdst = 0;
    local_340->tm_gmtoff = 0;
    local_340->tm_zone = (char *)0x0;
    FUN_0040eab8(local_180,local_340,"%A, %d-%b-%y %H:%M:%S");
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
    local_180[0] = puVar2;
    *(undefined8 *)((long)local_180 + *(long *)(puVar2 + -0x18)) = uVar3;
    local_180[1] = (undefined *)0x0;
    local_108[0] = (undefined *)0x46d8a0;
    std::ios_base::~ios_base((ios_base *)local_108);
    if ((local_e8 & 5) != 0) {
                    /* try { // try from 0040f2b4 to 0040f2b7 has its CatchHandler @ 0040f2c8 */
      cVar6 = FUN_0040ec88(&local_350,"%a %b %d %H:%M:%S %Y");
      tVar8 = -1;
      if (cVar6 == '\0') goto LAB_0040f278;
    }
  }
  tVar8 = timegm(&local_338);
LAB_0040f278:
  std::locale::~locale(alStack_368);
  return tVar8;
}

