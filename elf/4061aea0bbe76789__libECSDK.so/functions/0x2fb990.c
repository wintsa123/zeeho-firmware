// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: Json::writeString[abi:cxx11]
// address: 0x2fb990
// body: available
// range: 0x2fb990-0x2fbcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

void __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  long *plVar1;
  string *psVar2;
  string *psVar3;
  undefined8 uVar4;
  string *in_x8;
  string *local_1b8;
  size_t local_1b0;
  undefined8 local_1a8 [2];
  string *local_198;
  size_t local_190;
  undefined8 local_188 [2];
  undefined **local_178;
  undefined **local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulong local_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  undefined **local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_27 = 0;
  local_178 = (undefined **)&DAT_004b26c8;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_108[0] = (undefined **)&DAT_004b26f0;
                    /* try { // try from 002fba0c to 002fba0f has its CatchHandler @ 002fbd74 */
  std::ios::init((ios *)local_108,(streambuf *)0x0);
  local_178 = &PTR__ostringstream_004b2738;
  local_170 = &PTR__streambuf_004b3c38;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_108[0] = &PTR__ostringstream_004b2760;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_170 = &PTR__stringbuf_004b2580;
  uStack_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 002fba80 to 002fba83 has its CatchHandler @ 002fbd40 */
  std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002fba90 to 002fba93 has its CatchHandler @ 002fbd38 */
  plVar1 = (long *)(**(code **)(*(long *)this + 0x10))(this);
                    /* try { // try from 002fbaa8 to 002fbaab has its CatchHandler @ 002fbd30 */
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,&local_178);
  psVar3 = in_x8 + 0x10;
  *(string **)in_x8 = psVar3;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  if (local_148 == 0) {
    std::__cxx11::string::_M_assign(in_x8,(string *)&local_128);
    goto LAB_002fbb44;
  }
  if (local_158 < local_148) {
    local_198 = (string *)local_188;
                    /* try { // try from 002fbae0 to 002fbc7b has its CatchHandler @ 002fbcf8 */
    FUN_002f9160(&local_198,local_150,local_148);
    psVar2 = *(string **)in_x8;
    if (local_198 == (string *)local_188) {
      if (local_190 != 0) {
        if (local_190 == 1) {
          *psVar2 = local_188[0]._0_1_;
          psVar2 = *(string **)in_x8;
        }
        else {
          memcpy(psVar2,local_198,local_190);
          psVar2 = *(string **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_190;
      psVar2[local_190] = (string)0x0;
    }
    else {
      if (psVar3 == psVar2) {
        *(string **)in_x8 = local_198;
        *(size_t *)(in_x8 + 8) = local_190;
        *(undefined8 *)(in_x8 + 0x10) = local_188[0];
      }
      else {
        uVar4 = *(undefined8 *)(in_x8 + 0x10);
        *(string **)in_x8 = local_198;
        *(size_t *)(in_x8 + 8) = local_190;
        *(undefined8 *)(in_x8 + 0x10) = local_188[0];
        if (psVar2 != (string *)0x0) {
          local_198 = psVar2;
          local_188[0] = uVar4;
          goto LAB_002fbb1c;
        }
      }
      local_198 = (string *)local_188;
    }
LAB_002fbb1c:
    local_190 = 0;
    *local_198 = (string)0x0;
    psVar3 = local_198;
    if (local_198 == (string *)local_188) goto LAB_002fbb44;
  }
  else {
    local_1b8 = (string *)local_1a8;
    FUN_002f9160(&local_1b8,local_150);
    psVar2 = *(string **)in_x8;
    if (local_1b8 == (string *)local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *psVar2 = local_1a8[0]._0_1_;
          psVar2 = *(string **)in_x8;
        }
        else {
          memcpy(psVar2,local_1b8,local_1b0);
          psVar2 = *(string **)in_x8;
        }
      }
      *(size_t *)(in_x8 + 8) = local_1b0;
      psVar2[local_1b0] = (string)0x0;
    }
    else {
      if (psVar3 == psVar2) {
        *(string **)in_x8 = local_1b8;
        *(size_t *)(in_x8 + 8) = local_1b0;
        *(undefined8 *)(in_x8 + 0x10) = local_1a8[0];
      }
      else {
        uVar4 = *(undefined8 *)(in_x8 + 0x10);
        *(string **)in_x8 = local_1b8;
        *(size_t *)(in_x8 + 8) = local_1b0;
        *(undefined8 *)(in_x8 + 0x10) = local_1a8[0];
        if (psVar2 != (string *)0x0) {
          local_1b8 = psVar2;
          local_1a8[0] = uVar4;
          goto LAB_002fbc2c;
        }
      }
      local_1b8 = (string *)local_1a8;
    }
LAB_002fbc2c:
    local_1b0 = 0;
    *local_1b8 = (string)0x0;
    psVar3 = local_1b8;
    if (local_1b8 == (string *)local_1a8) goto LAB_002fbb44;
  }
  operator_delete(psVar3);
LAB_002fbb44:
  (**(code **)(*plVar1 + 8))(plVar1);
  local_178 = &PTR__ostringstream_004b2738;
  local_170 = &PTR__stringbuf_004b2580;
  local_108[0] = &PTR__ostringstream_004b2760;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = &PTR__streambuf_004b3c38;
  std::locale::~locale(alStack_138);
  local_108[0] = &PTR__ios_004b2370;
  local_178 = (undefined **)&DAT_004b26c8;
  std::ios_base::~ios_base((ios_base *)local_108);
  return;
}

