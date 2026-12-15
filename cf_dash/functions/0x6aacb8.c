// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_006aacb8
// address: 0x6aacb8
// body: available
// range: 0x6aacb8-0x6ab18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

string * FUN_006aacb8(string *param_1,undefined8 param_2,long *param_3)

{
  byte *pbVar1;
  bool bVar2;
  string *psVar3;
  string *psVar4;
  long lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  uint uVar8;
  long lVar9;
  char local_1b9;
  string *local_1b8;
  size_t local_1b0;
  undefined8 local_1a8 [2];
  string *local_198;
  size_t local_190;
  undefined8 local_188 [2];
  code *local_178;
  code *local_170;
  undefined8 uStack_168;
  uint local_160 [2];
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
  uVar6 = ___Result_base;
  lVar9 = _reallocData;
  local_28 = 0;
  local_27 = 0;
  local_178 = (code *)_reallocData;
  lVar5 = *(long *)(_reallocData + -0x18);
  local_108[0] = QVariant::canConvert;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((ostream *)&local_178 + lVar5) = ___Result_base;
                    /* try { // try from 006aad30 to 006aad33 has its CatchHandler @ 006ab18c */
  std::ios::init((streambuf *)((ostream *)&local_178 + lVar5));
  local_170 = std::__throw_logic_error;
  uStack_168 = 0;
  local_178 = open;
  local_160[0] = 0;
  local_160[1] = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_108[0] = std::_Hash_bytes;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_170 = QMetaObject::className;
  uStack_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 006aada4 to 006aada7 has its CatchHandler @ 006ab1bc */
  std::ios::init((streambuf *)local_108);
  pbVar7 = (byte *)*param_3;
  pbVar1 = pbVar7 + param_3[1];
  if (pbVar1 != pbVar7) {
LAB_006aade0:
    uVar8 = (uint)*pbVar7;
    bVar2 = false;
    if (uVar8 == 0xc) goto LAB_006aafd0;
    do {
      if (uVar8 < 0xc || bVar2) {
        if (uVar8 == 9) {
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\t",2);
        }
        else if (uVar8 == 10) {
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\n",2);
        }
        else if (uVar8 == 8) {
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\b",2);
        }
        else {
LAB_006aae08:
          if (uVar8 < 0x20) goto code_r0x006aae10;
          local_1b9 = (char)uVar8;
                    /* try { // try from 006ab0d4 to 006ab0d7 has its CatchHandler @ 006ab204 */
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,&local_1b9,1);
        }
      }
      else if (uVar8 == 0x22) {
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\\"",2);
      }
      else if (uVar8 == 0x5c) {
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\\\",2);
      }
      else {
        if (uVar8 != 0xd) goto LAB_006aae08;
                    /* try { // try from 006aafb0 to 006ab057 has its CatchHandler @ 006ab204 */
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\r",2);
      }
      while( true ) {
        pbVar7 = pbVar7 + 1;
        if (pbVar1 == pbVar7) goto LAB_006aae58;
        uVar8 = (uint)*pbVar7;
        bVar2 = uVar8 == 0xc;
        if (!bVar2) break;
LAB_006aafd0:
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\f",2);
      }
    } while( true );
  }
LAB_006aae58:
  psVar4 = param_1 + 0x10;
  *(string **)param_1 = psVar4;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  if (local_148 == 0) {
                    /* try { // try from 006ab10c to 006ab10f has its CatchHandler @ 006ab1dc */
    std::__cxx11::string::_M_assign(param_1,(string *)&local_128);
    goto LAB_006aaef0;
  }
  if (local_158 < local_148) {
    local_198 = (string *)local_188;
                    /* try { // try from 006aae8c to 006aae8f has its CatchHandler @ 006ab1dc */
    FUN_006a7b88(&local_198,local_150,local_148);
    psVar3 = *(string **)param_1;
    if (local_198 == (string *)local_188) {
      if (local_190 != 0) {
        if (local_190 == 1) {
          *psVar3 = local_188[0]._0_1_;
          psVar3 = *(string **)param_1;
        }
        else {
          memcpy(psVar3,local_198,local_190);
          psVar3 = *(string **)param_1;
        }
      }
      *(size_t *)(param_1 + 8) = local_190;
      psVar3[local_190] = (string)0x0;
    }
    else {
      if (psVar4 == psVar3) {
        *(string **)param_1 = local_198;
        *(size_t *)(param_1 + 8) = local_190;
        *(undefined8 *)(param_1 + 0x10) = local_188[0];
      }
      else {
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        *(string **)param_1 = local_198;
        *(size_t *)(param_1 + 8) = local_190;
        *(undefined8 *)(param_1 + 0x10) = local_188[0];
        if (psVar3 != (string *)0x0) {
          local_198 = psVar3;
          local_188[0] = uVar6;
          goto LAB_006aaec8;
        }
      }
      local_198 = (string *)local_188;
    }
LAB_006aaec8:
    local_190 = 0;
    *local_198 = (string)0x0;
    psVar4 = local_198;
    if (local_198 != (string *)local_188) {
LAB_006aaee0:
      operator_delete(psVar4);
    }
  }
  else {
    local_1b8 = (string *)local_1a8;
                    /* try { // try from 006ab06c to 006ab06f has its CatchHandler @ 006ab1dc */
    FUN_006a7b88(&local_1b8,local_150);
    psVar3 = *(string **)param_1;
    if (local_1b8 == (string *)local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *psVar3 = local_1a8[0]._0_1_;
          psVar3 = *(string **)param_1;
        }
        else {
          memcpy(psVar3,local_1b8,local_1b0);
          psVar3 = *(string **)param_1;
        }
      }
      *(size_t *)(param_1 + 8) = local_1b0;
      psVar3[local_1b0] = (string)0x0;
    }
    else {
      if (psVar4 == psVar3) {
        *(string **)param_1 = local_1b8;
        *(size_t *)(param_1 + 8) = local_1b0;
        *(undefined8 *)(param_1 + 0x10) = local_1a8[0];
      }
      else {
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        *(string **)param_1 = local_1b8;
        *(size_t *)(param_1 + 8) = local_1b0;
        *(undefined8 *)(param_1 + 0x10) = local_1a8[0];
        if (psVar3 != (string *)0x0) {
          local_1b8 = psVar3;
          local_1a8[0] = uVar6;
          goto LAB_006ab0a8;
        }
      }
      local_1b8 = (string *)local_1a8;
    }
LAB_006ab0a8:
    local_1b0 = 0;
    *local_1b8 = (string)0x0;
    psVar4 = local_1b8;
    if (local_1b8 != (string *)local_1a8) goto LAB_006aaee0;
  }
  lVar9 = _reallocData;
  uVar6 = ___Result_base;
LAB_006aaef0:
  local_178 = open;
  local_170 = QMetaObject::className;
  local_108[0] = std::_Hash_bytes;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = std::__throw_logic_error;
  std::locale::~locale(alStack_138);
  local_178 = (code *)lVar9;
  *(undefined8 *)((ostream *)&local_178 + *(long *)(lVar9 + -0x18)) = uVar6;
  local_108[0] = QVariant::canConvert;
  std::ios_base::~ios_base((ios_base *)local_108);
  return param_1;
code_r0x006aae10:
                    /* try { // try from 006aae1c to 006aae4b has its CatchHandler @ 006ab204 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  *(uint *)((long)local_160 + *(long *)(local_178 + -0x18)) =
       *(uint *)((long)local_160 + *(long *)(local_178 + -0x18)) & 0xffffffb5 | 8;
  std::ostream::operator<<((ostream *)&local_178,uVar8);
  pbVar7 = pbVar7 + 1;
  if (pbVar1 == pbVar7) goto LAB_006aae58;
  goto LAB_006aade0;
}

