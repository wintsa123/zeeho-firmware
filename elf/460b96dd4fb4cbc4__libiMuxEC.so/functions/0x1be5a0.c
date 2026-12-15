// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string
// address: 0x1be5a0
// body: available
// range: 0x1be5a0-0x1beb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1beb1c to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::get_token_string()
   const */

void nlohmann::detail::
     lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
     ::get_token_string(void)

{
  long *plVar1;
  ulong uVar2;
  byte *pbVar3;
  code *pcVar4;
  ulong uVar5;
  byte bVar6;
  char cVar7;
  undefined8 uVar8;
  long in_x0;
  ostream *poVar9;
  ulong *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *in_x8;
  byte *pbVar16;
  long *plVar17;
  ulong *local_1e8;
  size_t local_1e0;
  ulong local_1d8 [2];
  ulong *local_1c8;
  size_t local_1c0;
  ulong local_1b8 [2];
  ulong *local_1a8;
  size_t local_1a0;
  ulong local_198 [2];
  code *local_188;
  undefined8 local_180;
  code *local_178 [3];
  uint auStack_160 [2];
  ulong local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  code *local_108 [14];
  char acStack_98 [16];
  undefined8 auStack_88 [11];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar1 = in_x8 + 2;
  *in_x8 = (long)plVar1;
  in_x8[1] = 0;
  *(undefined1 *)(in_x8 + 2) = 0;
  pbVar16 = *(byte **)(in_x0 + 0x20);
  pbVar3 = *(byte **)(in_x0 + 0x28);
  if (pbVar16 != pbVar3) {
    do {
      bVar6 = *pbVar16;
      if (bVar6 < 0x20) {
        std::ios_base::ios_base((ios_base *)local_108);
        lVar13 = _operator_;
        local_28 = 0;
        local_27 = 0;
        local_188 = (code *)_operator_;
        local_108[0] = std::__cxx11::stringbuf::str;
        local_30 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        *(undefined8 *)((stringstream *)&local_188 + *(long *)(_operator_ + -0x18)) = _accept;
        local_180 = 0;
                    /* try { // try from 001be65c to 001be65f has its CatchHandler @ 001bebf8 */
        std::ios::init((streambuf *)((stringstream *)&local_188 + *(long *)(lVar13 + -0x18)));
        local_178[0] = _close;
        lVar13 = *(long *)(_close + -0x18);
        *(undefined8 *)((long)local_178 + lVar13) = _modf;
                    /* try { // try from 001be684 to 001be687 has its CatchHandler @ 001bebd4 */
        std::ios::init((streambuf *)((long)local_178 + lVar13));
        *(undefined8 *)((stringstream *)&local_188 + *(long *)(_memchr + -0x18)) = _vtable;
        local_188 = std::__throw_length_error;
        local_178[0] = __ctype_b_loc;
        local_178[1] = fseek;
        local_178[2] = (code *)0x0;
        auStack_160[0] = 0;
        auStack_160[1] = 0;
        local_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        local_108[0] = strncpy;
        std::locale::locale(alStack_138);
        local_128 = local_118;
        local_130 = 0x18;
        local_178[1] = operator_delete;
        uStack_120 = 0;
        local_118[0] = 0;
                    /* try { // try from 001be70c to 001be70f has its CatchHandler @ 001beb44 */
        std::ios::init((streambuf *)local_108);
                    /* try { // try from 001be720 to 001be79f has its CatchHandler @ 001beaf8 */
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_178,"<U+",3);
        *(undefined8 *)((long)local_178 + *(long *)(local_178[0] + -0x18) + 0x10) = 4;
        lVar13 = *(long *)(local_178[0] + -0x18);
        cVar7 = acStack_98[lVar13 + 1];
        *(uint *)((long)auStack_160 + lVar13) = *(uint *)((long)auStack_160 + lVar13) | 0x4000;
        if (cVar7 == '\0') {
          plVar17 = *(long **)((long)auStack_88 + lVar13);
          if (plVar17 == (long *)0x0) {
            uVar11 = std::__throw_bad_cast();
                    /* catch() { ... } // from try @ 001be720 with catch @ 001beaf8
                       catch() { ... } // from try @ 001bea1c with catch @ 001beaf8 */
            std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
            if (plVar1 != (long *)*in_x8) {
              operator_delete((long *)*in_x8);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar11);
          }
          if ((char)plVar17[7] == '\0') {
                    /* try { // try from 001bea1c to 001beaf7 has its CatchHandler @ 001beaf8 */
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*plVar17 + 0x30) != std::ctype<char>::do_widen) {
              (**(code **)(*plVar17 + 0x30))(plVar17,0x20);
            }
          }
          acStack_98[lVar13 + 1] = '\x01';
        }
        acStack_98[lVar13] = '0';
        *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) =
             *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) & 0xffffffb5 | 8;
        poVar9 = (ostream *)std::ostream::operator<<((ostream *)local_178,(uint)bVar6);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,">",1);
        local_1e8 = local_1d8;
        local_1e0 = 0;
        local_1d8[0] = local_1d8[0] & 0xffffffffffffff00;
        if (local_148 == 0) {
                    /* try { // try from 001bea10 to 001bea13 has its CatchHandler @ 001beb40 */
          std::__cxx11::string::_M_assign((string *)&local_1e8);
        }
        else if (local_158 < local_148) {
          local_1a8 = local_198;
                    /* try { // try from 001be7d8 to 001be7db has its CatchHandler @ 001beb40 */
          FUN_001ba890(&local_1a8,uStack_150,local_148);
          uVar2 = local_1d8[0];
          puVar10 = local_1e8;
          if (local_1a8 == local_198) {
            if (local_1a0 != 0) {
              if (local_1a0 == 1) {
                *(undefined1 *)local_1e8 = (undefined1)local_198[0];
              }
              else {
                memcpy(local_1e8,local_1a8,local_1a0);
              }
            }
            *(undefined1 *)((long)local_1e8 + local_1a0) = 0;
            local_1e0 = local_1a0;
          }
          else {
            if (local_1e8 != local_1d8) {
              local_1e8 = local_1a8;
              local_1e0 = local_1a0;
              local_1d8[0] = local_198[0];
              if (puVar10 != (ulong *)0x0) {
                local_1a8 = puVar10;
                local_198[0] = uVar2;
                goto LAB_001be818;
              }
            }
            local_1d8[0] = local_198[0];
            local_1e0 = local_1a0;
            local_1e8 = local_1a8;
            local_1a8 = local_198;
          }
LAB_001be818:
          local_1a0 = 0;
          *(undefined1 *)local_1a8 = 0;
          puVar10 = local_1a8;
          if (local_1a8 != local_198) {
LAB_001be830:
            operator_delete(puVar10);
          }
        }
        else {
          local_1c8 = local_1b8;
                    /* try { // try from 001be970 to 001be973 has its CatchHandler @ 001beb40 */
          FUN_001ba890(&local_1c8,uStack_150);
          uVar2 = local_1d8[0];
          puVar10 = local_1e8;
          if (local_1c8 == local_1b8) {
            if (local_1c0 != 0) {
              if (local_1c0 == 1) {
                *(undefined1 *)local_1e8 = (undefined1)local_1b8[0];
              }
              else {
                memcpy(local_1e8,local_1c8,local_1c0);
              }
            }
            *(undefined1 *)((long)local_1e8 + local_1c0) = 0;
            local_1e0 = local_1c0;
          }
          else {
            if (local_1e8 != local_1d8) {
              local_1e8 = local_1c8;
              local_1e0 = local_1c0;
              local_1d8[0] = local_1b8[0];
              if (puVar10 != (ulong *)0x0) {
                local_1c8 = puVar10;
                local_1b8[0] = uVar2;
                goto LAB_001be9b0;
              }
            }
            local_1d8[0] = local_1b8[0];
            local_1e0 = local_1c0;
            local_1e8 = local_1c8;
            local_1c8 = local_1b8;
          }
LAB_001be9b0:
          local_1c0 = 0;
          *(undefined1 *)local_1c8 = 0;
          puVar10 = local_1c8;
          if (local_1c8 != local_1b8) goto LAB_001be830;
        }
                    /* try { // try from 001be83c to 001be83f has its CatchHandler @ 001beb20 */
        std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_1e8);
        if (local_1e8 != local_1d8) {
          operator_delete(local_1e8);
        }
        local_188 = std::__throw_length_error;
        local_178[0] = __ctype_b_loc;
        local_178[1] = operator_delete;
        local_108[0] = strncpy;
        if (local_128 != local_118) {
          operator_delete(local_128);
        }
        local_178[1] = fseek;
        std::locale::~locale(alStack_138);
        uVar8 = _modf;
        uVar11 = _accept;
        lVar13 = _operator_;
        pcVar4 = _close;
        lVar15 = *(long *)(_close + -0x18);
        lVar14 = *(long *)(_operator_ + -0x18);
        *(undefined8 *)((stringstream *)&local_188 + *(long *)(_memchr + -0x18)) = _vtable;
        local_178[0] = pcVar4;
        *(undefined8 *)((long)local_178 + lVar15) = uVar8;
        local_188 = (code *)lVar13;
        *(undefined8 *)((stringstream *)&local_188 + lVar14) = uVar11;
        local_180 = 0;
        local_108[0] = std::__cxx11::stringbuf::str;
        std::ios_base::~ios_base((ios_base *)local_108);
      }
      else {
        plVar17 = (long *)*in_x8;
        uVar5 = in_x8[1];
        uVar12 = 0xf;
        uVar2 = uVar5 + 1;
        if (plVar1 != plVar17) {
          uVar12 = in_x8[2];
        }
        if (uVar12 < uVar2) {
                    /* try { // try from 001be9fc to 001be9ff has its CatchHandler @ 001bebf0 */
          std::__cxx11::string::_M_mutate((ulong)in_x8,uVar5,(char *)0x0,0);
          plVar17 = (long *)*in_x8;
        }
        *(byte *)((long)plVar17 + uVar5) = bVar6;
        in_x8[1] = uVar2;
        *(undefined1 *)(*in_x8 + uVar2) = 0;
      }
      pbVar16 = pbVar16 + 1;
    } while (pbVar3 != pbVar16);
  }
  return;
}

