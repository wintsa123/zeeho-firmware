// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string
// address: 0x2d73c8
// body: available
// range: 0x2d73c8-0x2d791f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d791c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::get_token_string()
   const */

void nlohmann::detail::
     lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
     ::get_token_string(void)

{
  ulong uVar1;
  string *psVar2;
  ulong uVar3;
  string sVar4;
  char cVar5;
  long in_x0;
  ostream *poVar6;
  ulong *puVar7;
  string *psVar8;
  undefined *puVar9;
  ulong uVar10;
  string *in_x8;
  string *psVar11;
  ctype<char> *this;
  ulong *local_1e8;
  ulong local_1e0;
  ulong local_1d8 [2];
  ulong *local_1c8;
  size_t local_1c0;
  ulong local_1b8 [2];
  ulong *local_1a8;
  size_t local_1a0;
  ulong local_198 [2];
  undefined **local_188;
  undefined8 local_180;
  undefined **local_178;
  undefined **local_170;
  undefined8 local_168;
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
  undefined **local_108 [14];
  char acStack_98 [16];
  undefined8 auStack_88 [11];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  psVar11 = *(string **)(in_x0 + 0x20);
  psVar2 = *(string **)(in_x0 + 0x28);
  if (psVar11 != psVar2) {
    do {
      sVar4 = *psVar11;
      if ((byte)sVar4 < 0x20) {
        std::ios_base::ios_base((ios_base *)local_108);
        local_28 = 0;
        local_27 = 0;
        local_188 = (undefined **)&DAT_004b27d8;
        local_30 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        local_108[0] = (undefined **)&DAT_004b2800;
        local_180 = 0;
                    /* try { // try from 002d7484 to 002d7487 has its CatchHandler @ 002d7a20 */
        std::ios::init((ios *)local_108,(streambuf *)0x0);
        local_178 = (undefined **)&DAT_004b2788;
        local_108[0] = (undefined **)&DAT_004b27b0;
                    /* try { // try from 002d74ac to 002d74af has its CatchHandler @ 002d79fc */
        std::ios::init((ios *)local_108,(streambuf *)0x0);
        local_188 = &PTR__stringstream_004b28f0;
        local_178 = &PTR__stringstream_004b2918;
        local_170 = &PTR__streambuf_004b3c38;
        local_168 = 0;
        auStack_160[0] = 0;
        auStack_160[1] = 0;
        local_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        local_108[0] = &PTR__stringstream_004b2940;
        std::locale::locale(alStack_138);
        local_128 = local_118;
        local_130 = 0x18;
        local_170 = &PTR__stringbuf_004b2580;
        uStack_120 = 0;
        local_118[0] = 0;
                    /* try { // try from 002d7534 to 002d7537 has its CatchHandler @ 002d796c */
        std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002d7548 to 002d75c7 has its CatchHandler @ 002d7920 */
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"<U+",3);
        *(undefined8 *)((long)auStack_160 + (long)(local_178[-3] + -8)) = 4;
        puVar9 = local_178[-3];
        cVar5 = acStack_98[(long)(puVar9 + 1)];
        *(uint *)((long)auStack_160 + (long)puVar9) =
             *(uint *)((long)auStack_160 + (long)puVar9) | 0x4000;
        if (cVar5 == '\0') {
          this = *(ctype<char> **)((long)auStack_88 + (long)puVar9);
          if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_cast();
          }
          if (this[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 002d7844 to 002d791f has its CatchHandler @ 002d7920 */
            std::ctype<char>::_M_widen_init(this);
            if (*(code **)(*(long *)this + 0x30) != std::ctype<char>::do_widen) {
              (**(code **)(*(long *)this + 0x30))(this,0x20);
            }
          }
          acStack_98[(long)(puVar9 + 1)] = '\x01';
        }
        acStack_98[(long)puVar9] = '0';
        *(uint *)((long)auStack_160 + (long)local_178[-3]) =
             *(uint *)((long)auStack_160 + (long)local_178[-3]) & 0xffffffb5 | 8;
        poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_178,(uint)(byte)sVar4);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,">",1);
        local_1e8 = local_1d8;
        local_1e0 = 0;
        local_1d8[0] = local_1d8[0] & 0xffffffffffffff00;
        if (local_148 == 0) {
                    /* try { // try from 002d7838 to 002d783b has its CatchHandler @ 002d7968 */
          std::__cxx11::string::_M_assign((string *)&local_1e8,(string *)&local_128);
        }
        else if (local_158 < local_148) {
          local_1a8 = local_198;
                    /* try { // try from 002d7600 to 002d7603 has its CatchHandler @ 002d7968 */
          FUN_002d2e40(&local_1a8,uStack_150,local_148);
          uVar1 = local_1d8[0];
          puVar7 = local_1e8;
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
              if (puVar7 != (ulong *)0x0) {
                local_1a8 = puVar7;
                local_198[0] = uVar1;
                goto LAB_002d7640;
              }
            }
            local_1d8[0] = local_198[0];
            local_1e0 = local_1a0;
            local_1e8 = local_1a8;
            local_1a8 = local_198;
          }
LAB_002d7640:
          local_1a0 = 0;
          *(undefined1 *)local_1a8 = 0;
          puVar7 = local_1a8;
          if (local_1a8 != local_198) {
LAB_002d7658:
            operator_delete(puVar7);
          }
        }
        else {
          local_1c8 = local_1b8;
                    /* try { // try from 002d7798 to 002d779b has its CatchHandler @ 002d7968 */
          FUN_002d2e40(&local_1c8,uStack_150);
          uVar1 = local_1d8[0];
          puVar7 = local_1e8;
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
              if (puVar7 != (ulong *)0x0) {
                local_1c8 = puVar7;
                local_1b8[0] = uVar1;
                goto LAB_002d77d8;
              }
            }
            local_1d8[0] = local_1b8[0];
            local_1e0 = local_1c0;
            local_1e8 = local_1c8;
            local_1c8 = local_1b8;
          }
LAB_002d77d8:
          local_1c0 = 0;
          *(undefined1 *)local_1c8 = 0;
          puVar7 = local_1c8;
          if (local_1c8 != local_1b8) goto LAB_002d7658;
        }
                    /* try { // try from 002d7664 to 002d7667 has its CatchHandler @ 002d7948 */
        std::__cxx11::string::_M_append(in_x8,(char *)local_1e8,local_1e0);
        if (local_1e8 != local_1d8) {
          operator_delete(local_1e8);
        }
        local_188 = &PTR__stringstream_004b28f0;
        local_178 = &PTR__stringstream_004b2918;
        local_170 = &PTR__stringbuf_004b2580;
        local_108[0] = &PTR__stringstream_004b2940;
        if (local_128 != local_118) {
          operator_delete(local_128);
        }
        local_170 = &PTR__streambuf_004b3c38;
        std::locale::~locale(alStack_138);
        local_188 = (undefined **)&DAT_004b27d8;
        local_178 = (undefined **)&DAT_004b2788;
        local_180 = 0;
        local_108[0] = &PTR__ios_004b2370;
        std::ios_base::~ios_base((ios_base *)local_108);
      }
      else {
        psVar8 = *(string **)in_x8;
        uVar3 = *(ulong *)(in_x8 + 8);
        uVar10 = 0xf;
        uVar1 = uVar3 + 1;
        if (in_x8 + 0x10 != psVar8) {
          uVar10 = *(ulong *)(in_x8 + 0x10);
        }
        if (uVar10 < uVar1) {
                    /* try { // try from 002d7824 to 002d7827 has its CatchHandler @ 002d7a18 */
          std::__cxx11::string::_M_mutate(in_x8,uVar3,0,(char *)0x0,1);
          psVar8 = *(string **)in_x8;
        }
        psVar8[uVar3] = sVar4;
        *(ulong *)(in_x8 + 8) = uVar1;
        *(undefined1 *)(*(long *)in_x8 + uVar1) = 0;
      }
      psVar11 = psVar11 + 1;
    } while (psVar2 != psVar11);
  }
  return;
}

