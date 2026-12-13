// 功能：Json：解析 FromStream。
// rea decompile_all
// name: Json::parseFromStream
// address: 0x2f08f8
// body: available
// range: 0x2f08f8-0x2f0dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::parseFromStream(Json::CharReader::Factory const&, std::istream&, Json::Value*,
   std::__cxx11::string*) */

undefined1 Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  char *pcVar1;
  ulong uVar2;
  undefined1 uVar3;
  ulong *puVar4;
  long *plVar5;
  string *__dest;
  undefined8 uVar6;
  ulong *local_1f8;
  size_t local_1f0;
  ulong local_1e8 [2];
  ulong *local_1d8;
  size_t local_1d0;
  ulong local_1c8 [2];
  ulong *local_1b8;
  size_t local_1b0;
  ulong local_1a8 [2];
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
                    /* try { // try from 002f0988 to 002f098b has its CatchHandler @ 002f0de4 */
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
                    /* try { // try from 002f09fc to 002f09ff has its CatchHandler @ 002f0e24 */
  std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002f0a14 to 002f0a17 has its CatchHandler @ 002f0e64 */
  std::ostream::operator<<
            ((ostream *)&local_178,
             *(streambuf **)(param_2 + *(long *)(*(long *)param_2 + -0x18) + 0xe8));
  local_1f8 = local_1e8;
  local_1f0 = 0;
  local_1e8[0] = local_1e8[0] & 0xffffffffffffff00;
  if (local_148 == 0) {
                    /* try { // try from 002f0ce8 to 002f0ceb has its CatchHandler @ 002f0e44 */
    std::__cxx11::string::_M_assign((string *)&local_1f8,(string *)&local_128);
  }
  else if (local_158 < local_148) {
    local_1b8 = local_1a8;
                    /* try { // try from 002f0a50 to 002f0a53 has its CatchHandler @ 002f0e44 */
    FUN_002e82a0(&local_1b8,local_150,local_148);
    uVar2 = local_1e8[0];
    puVar4 = local_1f8;
    if (local_1b8 == local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *(undefined1 *)local_1f8 = (undefined1)local_1a8[0];
        }
        else {
          memcpy(local_1f8,local_1b8,local_1b0);
        }
      }
      *(undefined1 *)((long)local_1f8 + local_1b0) = 0;
      local_1f0 = local_1b0;
    }
    else {
      if (local_1f8 != local_1e8) {
        local_1f8 = local_1b8;
        local_1f0 = local_1b0;
        local_1e8[0] = local_1a8[0];
        if (puVar4 != (ulong *)0x0) {
          local_1b8 = puVar4;
          local_1a8[0] = uVar2;
          goto LAB_002f0a90;
        }
      }
      local_1e8[0] = local_1a8[0];
      local_1f0 = local_1b0;
      local_1f8 = local_1b8;
      local_1b8 = local_1a8;
    }
LAB_002f0a90:
    local_1b0 = 0;
    *(undefined1 *)local_1b8 = 0;
    puVar4 = local_1b8;
    if (local_1b8 != local_1a8) {
LAB_002f0aa8:
      operator_delete(puVar4);
    }
  }
  else {
    local_1d8 = local_1c8;
                    /* try { // try from 002f0c44 to 002f0c47 has its CatchHandler @ 002f0e44 */
    FUN_002e82a0(&local_1d8,local_150);
    uVar2 = local_1e8[0];
    puVar4 = local_1f8;
    if (local_1d8 == local_1c8) {
      if (local_1d0 != 0) {
        if (local_1d0 == 1) {
          *(undefined1 *)local_1f8 = (undefined1)local_1c8[0];
        }
        else {
          memcpy(local_1f8,local_1d8,local_1d0);
        }
      }
      *(undefined1 *)((long)local_1f8 + local_1d0) = 0;
      local_1f0 = local_1d0;
    }
    else {
      if (local_1f8 != local_1e8) {
        local_1f8 = local_1d8;
        local_1f0 = local_1d0;
        local_1e8[0] = local_1c8[0];
        if (puVar4 != (ulong *)0x0) {
          local_1d8 = puVar4;
          local_1c8[0] = uVar2;
          goto LAB_002f0c84;
        }
      }
      local_1e8[0] = local_1c8[0];
      local_1f0 = local_1d0;
      local_1f8 = local_1d8;
      local_1d8 = local_1c8;
    }
LAB_002f0c84:
    local_1d0 = 0;
    *(undefined1 *)local_1d8 = 0;
    puVar4 = local_1d8;
    if (local_1d8 != local_1c8) goto LAB_002f0aa8;
  }
  puVar4 = local_1f8;
  pcVar1 = (char *)((long)local_1f8 + local_1f0);
                    /* try { // try from 002f0ac4 to 002f0ac7 has its CatchHandler @ 002f0dbc */
  plVar5 = (long *)(**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (*(code **)(*plVar5 + 0x10) != OurCharReader::parse) {
                    /* try { // try from 002f0cd4 to 002f0cd7 has its CatchHandler @ 002f0e0c */
    uVar3 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar4,pcVar1,param_3,param_4);
    goto LAB_002f0b78;
  }
                    /* try { // try from 002f0af8 to 002f0b17 has its CatchHandler @ 002f0e0c */
  uVar3 = OurReader::parse((OurReader *)(plVar5 + 2),(char *)puVar4,pcVar1,param_3,
                           SUB81(plVar5[1],0));
  if (param_4 == (string *)0x0) goto LAB_002f0b78;
  OurReader::getFormattedErrorMessages_abi_cxx11_();
  __dest = *(string **)param_4;
  if (local_198 == (string *)local_188) {
    if (local_190 != 0) {
      if (local_190 == 1) {
        *__dest = local_188[0]._0_1_;
        __dest = *(string **)param_4;
      }
      else {
        memcpy(__dest,local_198,local_190);
        __dest = *(string **)param_4;
      }
    }
    *(size_t *)(param_4 + 8) = local_190;
    __dest[local_190] = (string)0x0;
  }
  else {
    if (__dest == param_4 + 0x10) {
      *(string **)param_4 = local_198;
      *(size_t *)(param_4 + 8) = local_190;
      *(undefined8 *)(param_4 + 0x10) = local_188[0];
    }
    else {
      uVar6 = *(undefined8 *)(param_4 + 0x10);
      *(string **)param_4 = local_198;
      *(size_t *)(param_4 + 8) = local_190;
      *(undefined8 *)(param_4 + 0x10) = local_188[0];
      if (__dest != (string *)0x0) {
        local_198 = __dest;
        local_188[0] = uVar6;
        goto LAB_002f0b58;
      }
    }
    local_198 = (string *)local_188;
  }
LAB_002f0b58:
  local_190 = 0;
  *local_198 = (string)0x0;
  if (local_198 != (string *)local_188) {
    operator_delete(local_198);
  }
LAB_002f0b78:
  (**(code **)(*plVar5 + 8))(plVar5);
  if (local_1f8 != local_1e8) {
    operator_delete(local_1f8);
  }
  local_178 = &PTR__ostringstream_004b2738;
  local_170 = &PTR__stringbuf_004b2580;
  local_108[0] = &PTR__ostringstream_004b2760;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = &PTR__streambuf_004b3c38;
  std::locale::~locale(alStack_138);
  local_178 = (undefined **)&DAT_004b26c8;
  local_108[0] = &PTR__ios_004b2370;
  std::ios_base::~ios_base((ios_base *)local_108);
  return uVar3;
}

