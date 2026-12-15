// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_0069dc90
// address: 0x69dc90
// body: available
// range: 0x69dc90-0x69e1bf inclusive
// range: 0x69e26c-0x69e273 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0069dc90(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  byte *pbVar1;
  ulong __n;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  char local_1c1;
  ulong local_1c0;
  undefined8 *local_1b8;
  size_t local_1b0;
  undefined8 local_1a8 [2];
  undefined8 *local_198;
  size_t local_190;
  undefined8 local_188 [2];
  code *local_178;
  code *local_170;
  undefined8 local_168;
  uint auStack_160 [2];
  ulong local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  ulong local_120;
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
  uVar5 = ___Result_base;
  lVar9 = _reallocData;
  local_28 = 0;
  local_27 = 0;
  local_178 = (code *)_reallocData;
  lVar4 = *(long *)(_reallocData + -0x18);
  local_108[0] = QVariant::canConvert;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((ostream *)&local_178 + lVar4) = ___Result_base;
                    /* try { // try from 0069dd04 to 0069dd07 has its CatchHandler @ 0069e1c0 */
  std::ios::init((streambuf *)((ostream *)&local_178 + lVar4));
  local_178 = open;
  local_170 = std::__throw_logic_error;
  local_168 = 0;
  auStack_160[0] = 0;
  auStack_160[1] = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_108[0] = std::_Hash_bytes;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_170 = QMetaObject::className;
  local_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 0069dd70 to 0069dd73 has its CatchHandler @ 0069e21c */
  std::ios::init((streambuf *)local_108);
  pbVar6 = (byte *)*param_3;
  pbVar1 = pbVar6 + param_3[1];
  if (pbVar1 != pbVar6) {
LAB_0069ddac:
    uVar8 = (uint)*pbVar6;
    bVar2 = false;
    if (uVar8 == 0xc) goto LAB_0069df98;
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
LAB_0069ddd4:
          if (uVar8 < 0x20) goto code_r0x0069dddc;
          local_1c1 = (char)uVar8;
                    /* try { // try from 0069e09c to 0069e09f has its CatchHandler @ 0069e214 */
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,&local_1c1,1);
        }
      }
      else if (uVar8 == 0x22) {
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\\"",2);
      }
      else if (uVar8 == 0x5c) {
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\\\",2);
      }
      else {
        if (uVar8 != 0xd) goto LAB_0069ddd4;
                    /* try { // try from 0069df78 to 0069e01f has its CatchHandler @ 0069e214 */
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\r",2);
      }
      while( true ) {
        pbVar6 = pbVar6 + 1;
        if (pbVar1 == pbVar6) goto LAB_0069de28;
        uVar8 = (uint)*pbVar6;
        bVar2 = uVar8 == 0xc;
        if (!bVar2) break;
LAB_0069df98:
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\f",2);
      }
    } while( true );
  }
LAB_0069de28:
  __n = local_120;
  puVar7 = param_1 + 2;
  *param_1 = puVar7;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (local_148 == 0) {
    if (local_120 < 0x10) {
      if (local_120 != 0) {
        if (local_120 != 1) {
          puVar3 = puVar7;
          goto LAB_0069e194;
        }
        *(undefined1 *)(param_1 + 2) = *local_128;
      }
    }
    else {
      local_1c0 = local_120;
                    /* try { // try from 0069e16c to 0069e16f has its CatchHandler @ 0069e1ec */
      puVar3 = (undefined8 *)FUN_0069d078(&local_1c0,0xf);
      if (puVar7 != (undefined8 *)*param_1) {
        operator_delete((undefined8 *)*param_1);
      }
      *param_1 = puVar3;
      param_1[2] = local_1c0;
LAB_0069e194:
      memcpy(puVar3,local_128,__n);
      puVar7 = (undefined8 *)*param_1;
    }
    param_1[1] = __n;
    *(undefined1 *)((long)puVar7 + __n) = 0;
    goto LAB_0069dec0;
  }
  if (local_158 < local_148) {
    local_198 = local_188;
                    /* try { // try from 0069de5c to 0069de5f has its CatchHandler @ 0069e1ec */
    FUN_0069d0e0(&local_198,uStack_150,local_148);
    puVar3 = (undefined8 *)*param_1;
    if (local_198 == local_188) {
      if (local_190 != 0) {
        if (local_190 == 1) {
          *(undefined1 *)puVar3 = (undefined1)local_188[0];
          puVar3 = (undefined8 *)*param_1;
        }
        else {
          memcpy(puVar3,local_198,local_190);
          puVar3 = (undefined8 *)*param_1;
        }
      }
      param_1[1] = local_190;
      *(undefined1 *)((long)puVar3 + local_190) = 0;
    }
    else {
      if (puVar7 == puVar3) {
        *param_1 = local_198;
        param_1[1] = local_190;
        param_1[2] = local_188[0];
      }
      else {
        uVar5 = param_1[2];
        *param_1 = local_198;
        param_1[1] = local_190;
        param_1[2] = local_188[0];
        if (puVar3 != (undefined8 *)0x0) {
          local_198 = puVar3;
          local_188[0] = uVar5;
          goto LAB_0069de98;
        }
      }
      local_198 = local_188;
    }
LAB_0069de98:
    local_190 = 0;
    *(undefined1 *)local_198 = 0;
    puVar7 = local_198;
    if (local_198 != local_188) {
LAB_0069deb0:
      operator_delete(puVar7);
    }
  }
  else {
    local_1b8 = local_1a8;
                    /* try { // try from 0069e034 to 0069e037 has its CatchHandler @ 0069e1ec */
    FUN_0069d0e0(&local_1b8,uStack_150);
    puVar3 = (undefined8 *)*param_1;
    if (local_1b8 == local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *(undefined1 *)puVar3 = (undefined1)local_1a8[0];
          puVar3 = (undefined8 *)*param_1;
        }
        else {
          memcpy(puVar3,local_1b8,local_1b0);
          puVar3 = (undefined8 *)*param_1;
        }
      }
      param_1[1] = local_1b0;
      *(undefined1 *)((long)puVar3 + local_1b0) = 0;
    }
    else {
      if (puVar7 == puVar3) {
        *param_1 = local_1b8;
        param_1[1] = local_1b0;
        param_1[2] = local_1a8[0];
      }
      else {
        uVar5 = param_1[2];
        *param_1 = local_1b8;
        param_1[1] = local_1b0;
        param_1[2] = local_1a8[0];
        if (puVar3 != (undefined8 *)0x0) {
          local_1b8 = puVar3;
          local_1a8[0] = uVar5;
          goto LAB_0069e070;
        }
      }
      local_1b8 = local_1a8;
    }
LAB_0069e070:
    local_1b0 = 0;
    *(undefined1 *)local_1b8 = 0;
    puVar7 = local_1b8;
    if (local_1b8 != local_1a8) goto LAB_0069deb0;
  }
  lVar9 = _reallocData;
  uVar5 = ___Result_base;
LAB_0069dec0:
  local_178 = open;
  local_170 = QMetaObject::className;
  local_108[0] = std::_Hash_bytes;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = std::__throw_logic_error;
  std::locale::~locale(alStack_138);
  local_178 = (code *)lVar9;
  *(undefined8 *)((ostream *)&local_178 + *(long *)(lVar9 + -0x18)) = uVar5;
  local_108[0] = QVariant::canConvert;
  std::ios_base::~ios_base((ios_base *)local_108);
  return param_1;
code_r0x0069dddc:
                    /* try { // try from 0069dde8 to 0069de17 has its CatchHandler @ 0069e214 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  *(uint *)((long)auStack_160 + *(long *)(local_178 + -0x18)) =
       *(uint *)((long)auStack_160 + *(long *)(local_178 + -0x18)) & 0xffffffb5 | 8;
  std::ostream::operator<<((ostream *)&local_178,uVar8);
  pbVar6 = pbVar6 + 1;
  if (pbVar1 == pbVar6) goto LAB_0069de28;
  goto LAB_0069ddac;
}

