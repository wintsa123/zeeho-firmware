// 功能：功能未能确认；可见对 decode、snprintf 的调用。
// rea decompile_all
// name: nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::dump_escaped
// address: 0x1bdd70
// body: available
// range: 0x1bdd70-0x1be1eb inclusive
// range: 0x1be200-0x1be42b inclusive
// range: 0x1be430-0x1be4f3 inclusive
// range: 0x1be4fc-0x1be507 inclusive
// range: 0x1be578-0x1be59f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1be18c to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be428 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be43c to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be470 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be504 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* nlohmann::detail::serializer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::dump_escaped(std::__cxx11::string const&, bool) */

serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
* __thiscall
nlohmann::detail::
serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::dump_escaped(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *this,string *param_1,bool param_2)

{
  uint uVar1;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar2;
  code *pcVar3;
  ulong uVar4;
  char cVar5;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  sVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ostream *poVar11;
  ulong *puVar12;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar13;
  long lVar14;
  string *psVar15;
  long lVar16;
  long lVar17;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *extraout_x8;
  ulong uVar18;
  uint uVar19;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar20;
  ulong uVar21;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar22;
  ulong uVar23;
  uint unaff_w26;
  ulong *puStack_498;
  size_t sStack_490;
  ulong auStack_488 [2];
  ulong *puStack_478;
  size_t sStack_470;
  ulong auStack_468 [2];
  ulong *puStack_458;
  size_t sStack_450;
  ulong auStack_448 [2];
  code *pcStack_438;
  undefined8 uStack_430;
  code *apcStack_428 [3];
  uint auStack_410 [2];
  ulong uStack_408;
  undefined8 uStack_400;
  ulong uStack_3f8;
  undefined8 uStack_3f0;
  locale alStack_3e8 [8];
  undefined4 uStack_3e0;
  undefined1 *puStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  code *apcStack_3b8 [14];
  char acStack_348 [16];
  undefined8 auStack_338 [11];
  undefined8 uStack_2e0;
  undefined1 uStack_2d8;
  undefined1 uStack_2d7;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 *local_228 [2];
  undefined1 auStack_218 [16];
  undefined1 *local_208;
  long local_200;
  undefined1 auStack_1f8 [16];
  undefined8 *local_1e8;
  string *local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 *local_1c8 [2];
  undefined1 auStack_1b8 [16];
  undefined1 *local_1a8 [2];
  undefined1 auStack_198 [16];
  stringstream asStack_188 [16];
  long local_178 [2];
  undefined8 uStack_168;
  uint auStack_160 [50];
  char acStack_98 [16];
  undefined8 auStack_88 [17];
  
  uVar18 = *(ulong *)(param_1 + 8);
  if (uVar18 == 0) {
    return this;
  }
  uVar19 = 0;
  uVar23 = 0;
  uVar4 = 0;
  do {
    uVar21 = uVar4;
    sVar6 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *)(*(long *)param_1 + uVar21);
    psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *)(ulong)(byte)sVar6;
    uVar1 = unaff_w26 << 6;
    unaff_w26 = 0xff >> ((byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                               [(long)psVar20] & 0x1f) & (uint)(byte)sVar6;
    if (uVar19 != 0) {
      unaff_w26 = (byte)sVar6 & 0x3f | uVar1;
    }
    uVar19 = (uint)(byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                         [(uint)(byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                                      [(long)psVar20] + (uVar19 + 0x10) * 0x10];
    if (uVar19 == 0) {
      if (unaff_w26 == 0xc) {
        this[uVar23 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar18 = uVar23 + 2;
        this[uVar23 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x66;
      }
      else if (unaff_w26 < 0xd) {
        if (unaff_w26 == 9) {
          this[uVar23 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar18 = uVar23 + 2;
          this[uVar23 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x74;
        }
        else if (unaff_w26 == 10) {
          this[uVar23 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar18 = uVar23 + 2;
          this[uVar23 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x6e;
        }
        else {
          if (unaff_w26 != 8) goto LAB_001bde84;
          this[uVar23 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar18 = uVar23 + 2;
          this[uVar23 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x62;
        }
      }
      else if (unaff_w26 == 0x22) {
        this[uVar23 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar18 = uVar23 + 2;
        this[uVar23 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x22;
      }
      else if (unaff_w26 == 0x5c) {
        this[uVar23 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar18 = uVar23 + 2;
        this[uVar23 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
      }
      else if (unaff_w26 == 0xd) {
        this[uVar23 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar18 = uVar23 + 2;
        this[uVar23 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x72;
      }
      else {
LAB_001bde84:
        if (unaff_w26 < 0x20) {
LAB_001be004:
          uVar18 = uVar23 + 6;
          snprintf((char *)(this + uVar23 + 0x5a),7,"\\u%04x",unaff_w26);
        }
        else if (0x7e < unaff_w26 && param_2) {
          if (unaff_w26 < 0x10000) goto LAB_001be004;
          snprintf((char *)(this + uVar23 + 0x5a),0xd,"\\u%04x\\u%04x",
                   (unaff_w26 >> 10) - 0x2840 & 0xffff,(unaff_w26 & 0x3ff) - 0x2400 & 0xffff);
          uVar18 = uVar23 + 0xc;
        }
        else {
          this[uVar23 + 0x5a] = sVar6;
          uVar18 = uVar23 + 1;
        }
      }
      psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 *)(0x200 - uVar18);
      uVar23 = uVar18;
      if (psVar20 < (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                     *)0xd) {
        plVar8 = *(long **)this;
        if (*(code **)(*plVar8 + 8) ==
            output_string_adapter<char,std::__cxx11::string>::write_characters) {
          if (0x7fffffffffffffffU - *(long *)((char *)plVar8[1] + 8) < uVar18) goto LAB_001be468;
          psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                     *)std::__cxx11::string::_M_append((char *)plVar8[1],(ulong)(this + 0x5a));
          uVar23 = 0;
          uVar18 = *(ulong *)(param_1 + 8);
        }
        else {
          psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                     *)(**(code **)(*plVar8 + 8))(plVar8,this + 0x5a,uVar18);
          uVar23 = 0;
          uVar18 = *(ulong *)(param_1 + 8);
        }
      }
      else {
LAB_001bde28:
        uVar18 = *(ulong *)(param_1 + 8);
      }
    }
    else {
      if (uVar19 == 1) {
        std::__cxx11::stringstream::stringstream(asStack_188,0x18);
        *(undefined8 *)((long)local_178 + *(long *)(local_178[0] + -0x18) + 0x10) = 2;
        lVar14 = *(long *)(local_178[0] + -0x18);
        cVar5 = acStack_98[lVar14 + 1];
        *(uint *)((long)auStack_160 + lVar14) = *(uint *)((long)auStack_160 + lVar14) | 0x4000;
        if (cVar5 == '\0') {
          plVar8 = *(long **)((long)auStack_88 + lVar14);
          if (plVar8 == (long *)0x0) {
            lVar14 = std::__throw_bad_cast();
            psVar20 = extraout_x8 + 0x10;
            *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              **)extraout_x8 = psVar20;
            *(long *)(extraout_x8 + 8) = 0;
            extraout_x8[0x10] =
                 (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  )0x0;
            psVar22 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                        **)(lVar14 + 0x20);
            psVar2 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                       **)(lVar14 + 0x28);
            if (psVar22 == psVar2) {
              return extraout_x8;
            }
            break;
          }
          if ((char)plVar8[7] == '\0') {
                    /* try { // try from 001be57c to 001be59f has its CatchHandler @ 001be42c */
            std::ctype<char>::_M_widen_init();
            (**(code **)(*plVar8 + 0x30))(plVar8,0x20);
          }
          acStack_98[lVar14 + 1] = '\x01';
        }
        acStack_98[lVar14] = '0';
        *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) =
             *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) & 0xffffffb5 | 8;
                    /* try { // try from 001be2d0 to 001be2d3 has its CatchHandler @ 001be42c */
        std::ostream::operator<<((ostream *)local_178,(uint)(byte)sVar6);
        uVar9 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001be300 to 001be303 has its CatchHandler @ 001be520 */
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  (vsnprintf,0x20,"%lu",(string *)local_228,uVar21);
                    /* try { // try from 001be318 to 001be31b has its CatchHandler @ 001be508 */
        std::operator+("invalid UTF-8 byte at index ",(string *)local_228);
        if (0x7fffffffffffffffU - local_200 < 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001be504 to 001be507 has its CatchHandler @ 001be4f4 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 001be340 to 001be343 has its CatchHandler @ 001be4f4 */
        puVar10 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_208,0x2edcb8);
        local_1e8 = &local_1d8;
        if ((undefined8 *)*puVar10 == puVar10 + 2) {
          local_1d8 = puVar10[2];
          uStack_1d0 = puVar10[3];
        }
        else {
          local_1d8 = puVar10[2];
          local_1e8 = (undefined8 *)*puVar10;
        }
        psVar15 = (string *)puVar10[1];
        *puVar10 = puVar10 + 2;
        puVar10[1] = 0;
        *(undefined1 *)(puVar10 + 2) = 0;
        local_1e0 = psVar15;
                    /* try { // try from 001be388 to 001be38b has its CatchHandler @ 001be518 */
        std::__cxx11::stringbuf::str();
                    /* try { // try from 001be39c to 001be39f has its CatchHandler @ 001be510 */
        std::operator+((string *)&local_1e8,(string *)local_1c8);
                    /* try { // try from 001be3ac to 001be3af has its CatchHandler @ 001be478 */
        type_error::create((type_error *)0x13c,(int)local_1a8,psVar15);
        if (local_1a8[0] != auStack_198) {
          operator_delete(local_1a8[0]);
        }
        if (local_1c8[0] != auStack_1b8) {
          operator_delete(local_1c8[0]);
        }
        if (local_1e8 != &local_1d8) {
          operator_delete(local_1e8);
        }
        if (local_208 != auStack_1f8) {
          operator_delete(local_208);
        }
        if (local_228[0] != auStack_218) {
          operator_delete(local_228[0]);
        }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001be428 to 001be42b has its CatchHandler @ 001be42c */
        __cxa_throw(uVar9,&type_error::typeinfo,type_error::~type_error);
      }
      if (!param_2) {
        this[uVar23 + 0x5a] = sVar6;
        uVar23 = uVar23 + 1;
        goto LAB_001bde28;
      }
    }
    uVar4 = uVar21 + 1;
    if (uVar18 <= uVar21 + 1) {
      if (uVar19 != 0) {
        std::__cxx11::stringstream::stringstream(asStack_188,0x18);
        *(undefined8 *)((long)local_178 + *(long *)(local_178[0] + -0x18) + 0x10) = 2;
        lVar14 = *(long *)(local_178[0] + -0x18);
        cVar5 = acStack_98[lVar14 + 1];
        *(uint *)((long)auStack_160 + lVar14) = *(uint *)((long)auStack_160 + lVar14) | 0x4000;
        if (cVar5 == '\0') {
          plVar8 = *(long **)((long)auStack_88 + lVar14);
          if (plVar8 == (long *)0x0) {
                    /* try { // try from 001be474 to 001be477 has its CatchHandler @ 001be1ec */
            uVar9 = std::__throw_bad_cast();
                    /* catch() { ... } // from try @ 001be3ac with catch @ 001be478 */
            if (local_1a8[0] != (undefined1 *)0x10) {
              operator_delete(local_1a8[0]);
            }
            if (local_1c8[0] != (undefined1 *)((long)local_178 + lVar14 + 0x10)) {
              operator_delete(local_1c8[0]);
            }
            if (local_1e8 != (void *)(uVar23 + 0x10)) {
              operator_delete(local_1e8);
            }
            if (local_208 != (undefined1 *)(uVar21 + 0x11)) {
              operator_delete(local_208);
            }
            if (local_228[0] != decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d + 0x10) {
              operator_delete(local_228[0]);
            }
            __cxa_free_exception(param_1);
            std::__cxx11::stringstream::~stringstream(asStack_188);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar9);
          }
          if ((char)plVar8[7] == '\0') {
                    /* try { // try from 001be220 to 001be24f has its CatchHandler @ 001be1ec */
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*plVar8 + 0x30) != std::ctype<char>::do_widen) {
              (**(code **)(*plVar8 + 0x30))(plVar8,0x20);
            }
          }
          acStack_98[lVar14 + 1] = '\x01';
        }
        acStack_98[lVar14] = '0';
        lVar14 = *(long *)param_1;
        lVar16 = *(long *)(param_1 + 8);
        uVar19 = *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) & 0xffffffb5 | 8;
        psVar15 = (string *)(ulong)uVar19;
        *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) = uVar19;
                    /* try { // try from 001be108 to 001be10b has its CatchHandler @ 001be1ec */
        std::ostream::operator<<((ostream *)local_178,(uint)*(byte *)(lVar14 + lVar16 + -1));
        uVar9 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001be124 to 001be127 has its CatchHandler @ 001be570 */
        std::__cxx11::stringbuf::str();
                    /* try { // try from 001be13c to 001be13f has its CatchHandler @ 001be568 */
        std::operator+("incomplete UTF-8 string; last byte: 0x",(string *)local_1c8);
                    /* try { // try from 001be14c to 001be14f has its CatchHandler @ 001be528 */
        type_error::create((type_error *)0x13c,(int)local_1a8,psVar15);
        if (local_1a8[0] != auStack_198) {
          operator_delete(local_1a8[0]);
        }
        if (local_1c8[0] != auStack_1b8) {
          operator_delete(local_1c8[0]);
        }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001be18c to 001be18f has its CatchHandler @ 001be1ec */
        __cxa_throw(uVar9,&type_error::typeinfo,type_error::~type_error);
      }
      if (uVar23 != 0) {
        plVar8 = *(long **)this;
        if (*(code **)(*plVar8 + 8) ==
            output_string_adapter<char,std::__cxx11::string>::write_characters) {
          if (uVar23 <= 0x7fffffffffffffffU - *(long *)((char *)plVar8[1] + 8)) {
            psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                       *)std::__cxx11::string::_M_append((char *)plVar8[1],(ulong)(this + 0x5a));
            return psVar20;
          }
LAB_001be468:
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        psVar20 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                   *)(**(code **)(*plVar8 + 8))(plVar8,this + 0x5a,uVar23);
      }
      return psVar20;
    }
  } while( true );
LAB_001be5f8:
  sVar6 = *psVar22;
  if ((byte)sVar6 < 0x20) {
    std::ios_base::ios_base((ios_base *)apcStack_3b8);
    lVar14 = _operator_;
    uStack_2d8 = 0;
    uStack_2d7 = 0;
    pcStack_438 = (code *)_operator_;
    apcStack_3b8[0] = std::__cxx11::stringbuf::str;
    uStack_2e0 = 0;
    uStack_2d0 = 0;
    uStack_2c8 = 0;
    uStack_2c0 = 0;
    uStack_2b8 = 0;
    *(undefined8 *)((stringstream *)&pcStack_438 + *(long *)(_operator_ + -0x18)) = _accept;
    uStack_430 = 0;
    std::ios::init((streambuf *)((stringstream *)&pcStack_438 + *(long *)(lVar14 + -0x18)));
    apcStack_428[0] = _close;
    lVar14 = *(long *)(_close + -0x18);
    *(undefined8 *)((long)apcStack_428 + lVar14) = _modf;
    std::ios::init((streambuf *)((long)apcStack_428 + lVar14));
    *(undefined8 *)((stringstream *)&pcStack_438 + *(long *)(_memchr + -0x18)) = _vtable;
    pcStack_438 = std::__throw_length_error;
    apcStack_428[0] = __ctype_b_loc;
    apcStack_428[1] = fseek;
    apcStack_428[2] = (code *)0x0;
    auStack_410[0] = 0;
    auStack_410[1] = 0;
    uStack_408 = 0;
    uStack_400 = 0;
    uStack_3f8 = 0;
    uStack_3f0 = 0;
    apcStack_3b8[0] = strncpy;
    std::locale::locale(alStack_3e8);
    puStack_3d8 = auStack_3c8;
    uStack_3e0 = 0x18;
    apcStack_428[1] = operator_delete;
    uStack_3d0 = 0;
    auStack_3c8[0] = 0;
    std::ios::init((streambuf *)apcStack_3b8);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)apcStack_428,"<U+",3);
    *(undefined8 *)((long)apcStack_428 + *(long *)(apcStack_428[0] + -0x18) + 0x10) = 4;
    lVar14 = *(long *)(apcStack_428[0] + -0x18);
    cVar5 = acStack_348[lVar14 + 1];
    *(uint *)((long)auStack_410 + lVar14) = *(uint *)((long)auStack_410 + lVar14) | 0x4000;
    if (cVar5 == '\0') {
      plVar8 = *(long **)((long)auStack_338 + lVar14);
      if (plVar8 == (long *)0x0) {
        uVar9 = std::__throw_bad_cast();
        std::__cxx11::stringstream::~stringstream((stringstream *)&pcStack_438);
        if (psVar20 !=
            *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              **)extraout_x8) {
          operator_delete(*(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                            **)extraout_x8);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar9);
      }
      if ((char)plVar8[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*plVar8 + 0x30) != std::ctype<char>::do_widen) {
          (**(code **)(*plVar8 + 0x30))(plVar8,0x20);
        }
      }
      acStack_348[lVar14 + 1] = '\x01';
    }
    acStack_348[lVar14] = '0';
    *(uint *)((long)auStack_410 + *(long *)(apcStack_428[0] + -0x18)) =
         *(uint *)((long)auStack_410 + *(long *)(apcStack_428[0] + -0x18)) & 0xffffffb5 | 8;
    poVar11 = (ostream *)std::ostream::operator<<((ostream *)apcStack_428,(uint)(byte)sVar6);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,">",1);
    puStack_498 = auStack_488;
    sStack_490 = 0;
    auStack_488[0] = auStack_488[0] & 0xffffffffffffff00;
    if (uStack_3f8 == 0) {
      std::__cxx11::string::_M_assign((string *)&puStack_498);
    }
    else if (uStack_408 < uStack_3f8) {
      puStack_458 = auStack_448;
      FUN_001ba890(&puStack_458,uStack_400,uStack_3f8);
      uVar18 = auStack_488[0];
      puVar12 = puStack_498;
      if (puStack_458 == auStack_448) {
        if (sStack_450 != 0) {
          if (sStack_450 == 1) {
            *(undefined1 *)puStack_498 = (undefined1)auStack_448[0];
          }
          else {
            memcpy(puStack_498,puStack_458,sStack_450);
          }
        }
        *(undefined1 *)((long)puStack_498 + sStack_450) = 0;
        sStack_490 = sStack_450;
      }
      else {
        if (puStack_498 != auStack_488) {
          puStack_498 = puStack_458;
          sStack_490 = sStack_450;
          auStack_488[0] = auStack_448[0];
          if (puVar12 != (ulong *)0x0) {
            puStack_458 = puVar12;
            auStack_448[0] = uVar18;
            goto LAB_001be818;
          }
        }
        auStack_488[0] = auStack_448[0];
        sStack_490 = sStack_450;
        puStack_498 = puStack_458;
        puStack_458 = auStack_448;
      }
LAB_001be818:
      sStack_450 = 0;
      *(undefined1 *)puStack_458 = 0;
      puVar12 = puStack_458;
      if (puStack_458 != auStack_448) goto LAB_001be830;
    }
    else {
      puStack_478 = auStack_468;
      FUN_001ba890(&puStack_478,uStack_400);
      uVar18 = auStack_488[0];
      puVar12 = puStack_498;
      if (puStack_478 == auStack_468) {
        if (sStack_470 != 0) {
          if (sStack_470 == 1) {
            *(undefined1 *)puStack_498 = (undefined1)auStack_468[0];
          }
          else {
            memcpy(puStack_498,puStack_478,sStack_470);
          }
        }
        *(undefined1 *)((long)puStack_498 + sStack_470) = 0;
        sStack_490 = sStack_470;
      }
      else {
        if (puStack_498 != auStack_488) {
          puStack_498 = puStack_478;
          sStack_490 = sStack_470;
          auStack_488[0] = auStack_468[0];
          if (puVar12 != (ulong *)0x0) {
            puStack_478 = puVar12;
            auStack_468[0] = uVar18;
            goto LAB_001be9b0;
          }
        }
        auStack_488[0] = auStack_468[0];
        sStack_490 = sStack_470;
        puStack_498 = puStack_478;
        puStack_478 = auStack_468;
      }
LAB_001be9b0:
      sStack_470 = 0;
      *(undefined1 *)puStack_478 = 0;
      puVar12 = puStack_478;
      if (puStack_478 != auStack_468) {
LAB_001be830:
        operator_delete(puVar12);
      }
    }
    std::__cxx11::string::_M_append((char *)extraout_x8,(ulong)puStack_498);
    if (puStack_498 != auStack_488) {
      operator_delete(puStack_498);
    }
    pcStack_438 = std::__throw_length_error;
    apcStack_428[0] = __ctype_b_loc;
    apcStack_428[1] = operator_delete;
    apcStack_3b8[0] = strncpy;
    if (puStack_3d8 != auStack_3c8) {
      operator_delete(puStack_3d8);
    }
    apcStack_428[1] = fseek;
    std::locale::~locale(alStack_3e8);
    uVar7 = _modf;
    uVar9 = _accept;
    lVar14 = _operator_;
    pcVar3 = _close;
    lVar17 = *(long *)(_close + -0x18);
    lVar16 = *(long *)(_operator_ + -0x18);
    *(undefined8 *)((stringstream *)&pcStack_438 + *(long *)(_memchr + -0x18)) = _vtable;
    apcStack_428[0] = pcVar3;
    *(undefined8 *)((long)apcStack_428 + lVar17) = uVar7;
    pcStack_438 = (code *)lVar14;
    *(undefined8 *)((stringstream *)&pcStack_438 + lVar16) = uVar9;
    uStack_430 = 0;
    apcStack_3b8[0] = std::__cxx11::stringbuf::str;
    std::ios_base::~ios_base((ios_base *)apcStack_3b8);
  }
  else {
    psVar13 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                **)extraout_x8;
    uVar4 = *(ulong *)(extraout_x8 + 8);
    uVar23 = 0xf;
    uVar18 = uVar4 + 1;
    if (psVar20 != psVar13) {
      uVar23 = *(ulong *)(extraout_x8 + 0x10);
    }
    if (uVar23 < uVar18) {
      std::__cxx11::string::_M_mutate((ulong)extraout_x8,uVar4,(char *)0x0,0);
      psVar13 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  **)extraout_x8;
    }
    psVar13[uVar4] = sVar6;
    *(ulong *)(extraout_x8 + 8) = uVar18;
    *(undefined1 *)(*(long *)extraout_x8 + uVar18) = 0;
  }
  psVar22 = psVar22 + 1;
  if (psVar2 == psVar22) {
    return extraout_x8;
  }
  goto LAB_001be5f8;
}

