// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: Json::writeString[abi:cxx11]
// address: 0x1e6de0
// body: available
// range: 0x1e6de0-0x1e7147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

void __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  long *plVar1;
  string *psVar2;
  string *psVar3;
  long lVar4;
  undefined8 uVar5;
  string *in_x8;
  code *pcVar6;
  string *local_1b8;
  size_t local_1b0;
  undefined8 local_1a8 [2];
  string *local_198;
  size_t local_190;
  undefined8 local_188 [2];
  code *local_178 [4];
  ulong local_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  code *local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  std::ios_base::ios_base((ios_base *)local_108);
  uVar5 = _strrchr;
  pcVar6 = _strftime;
  local_28 = 0;
  local_27 = 0;
  local_178[0] = _strftime;
  lVar4 = *(long *)(_strftime + -0x18);
  local_108[0] = std::__cxx11::stringbuf::str;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((long)local_178 + lVar4) = _strrchr;
                    /* try { // try from 001e6e5c to 001e6e5f has its CatchHandler @ 001e71c4 */
  std::ios::init((streambuf *)((long)local_178 + lVar4));
  local_178[0] = __sigsetjmp;
  local_178[1] = fseek;
  local_178[2] = (code *)0x0;
  local_178[3] = (code *)0x0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_108[0] = pthread_mutex_destroy;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_178[1] = operator_delete;
  uStack_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 001e6ed0 to 001e6ed3 has its CatchHandler @ 001e7190 */
  std::ios::init((streambuf *)local_108);
                    /* try { // try from 001e6ee0 to 001e6ee3 has its CatchHandler @ 001e7188 */
  plVar1 = (long *)(**(code **)(*(long *)this + 0x10))(this);
                    /* try { // try from 001e6ef8 to 001e6efb has its CatchHandler @ 001e7180 */
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,local_178);
  psVar3 = in_x8 + 0x10;
  *(string **)in_x8 = psVar3;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  if (local_148 == 0) {
    std::__cxx11::string::_M_assign(in_x8);
    goto LAB_001e6f94;
  }
  if (local_158 < local_148) {
    local_198 = (string *)local_188;
                    /* try { // try from 001e6f30 to 001e70cb has its CatchHandler @ 001e7148 */
    FUN_001e45b0(&local_198,local_150,local_148);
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
        uVar5 = *(undefined8 *)(in_x8 + 0x10);
        *(string **)in_x8 = local_198;
        *(size_t *)(in_x8 + 8) = local_190;
        *(undefined8 *)(in_x8 + 0x10) = local_188[0];
        if (psVar2 != (string *)0x0) {
          local_198 = psVar2;
          local_188[0] = uVar5;
          goto LAB_001e6f6c;
        }
      }
      local_198 = (string *)local_188;
    }
LAB_001e6f6c:
    local_190 = 0;
    *local_198 = (string)0x0;
    psVar3 = local_198;
    if (local_198 != (string *)local_188) {
LAB_001e6f84:
      operator_delete(psVar3);
    }
  }
  else {
    local_1b8 = (string *)local_1a8;
    FUN_001e45b0(&local_1b8,local_150);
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
        uVar5 = *(undefined8 *)(in_x8 + 0x10);
        *(string **)in_x8 = local_1b8;
        *(size_t *)(in_x8 + 8) = local_1b0;
        *(undefined8 *)(in_x8 + 0x10) = local_1a8[0];
        if (psVar2 != (string *)0x0) {
          local_1b8 = psVar2;
          local_1a8[0] = uVar5;
          goto LAB_001e707c;
        }
      }
      local_1b8 = (string *)local_1a8;
    }
LAB_001e707c:
    local_1b0 = 0;
    *local_1b8 = (string)0x0;
    psVar3 = local_1b8;
    if (local_1b8 != (string *)local_1a8) goto LAB_001e6f84;
  }
  pcVar6 = _strftime;
  uVar5 = _strrchr;
LAB_001e6f94:
  (**(code **)(*plVar1 + 8))(plVar1);
  local_178[0] = __sigsetjmp;
  local_178[1] = operator_delete;
  local_108[0] = pthread_mutex_destroy;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_178[1] = fseek;
  std::locale::~locale(alStack_138);
  local_178[0] = pcVar6;
  *(undefined8 *)((long)local_178 + *(long *)(pcVar6 + -0x18)) = uVar5;
  local_108[0] = std::__cxx11::stringbuf::str;
  std::ios_base::~ios_base((ios_base *)local_108);
  return;
}

