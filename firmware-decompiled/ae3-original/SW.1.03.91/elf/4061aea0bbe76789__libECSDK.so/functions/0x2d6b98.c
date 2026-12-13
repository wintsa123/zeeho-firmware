// 功能：功能未能确认；可见对 decode、snprintf 的调用。
// rea decompile_all
// name: nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::dump_escaped
// address: 0x2d6b98
// body: available
// range: 0x2d6b98-0x2d7013 inclusive
// range: 0x2d7028-0x2d7253 inclusive
// range: 0x2d7268-0x2d729f inclusive
// range: 0x2d7324-0x2d732f inclusive
// range: 0x2d73a0-0x2d73c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d6fb4 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d7250 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d7298 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d729c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d732c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d73c4 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* nlohmann::detail::serializer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::dump_escaped(std::__cxx11::string const&, bool) */

void __thiscall
nlohmann::detail::
serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::dump_escaped(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *this,string *param_1,bool param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  sVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  string *psVar9;
  ulong uVar10;
  uint uVar11;
  ctype<char> *pcVar12;
  ulong uVar13;
  ulong uVar14;
  uint unaff_w26;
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
  
  uVar10 = *(ulong *)(param_1 + 8);
  if (uVar10 == 0) {
    return;
  }
  uVar13 = 0;
  uVar11 = 0;
  uVar14 = 0;
  do {
    sVar4 = *(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *)(*(long *)param_1 + uVar13);
    uVar1 = unaff_w26 << 6;
    unaff_w26 = 0xff >> ((byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                               [(byte)sVar4] & 0x1f) & (uint)(byte)sVar4;
    if (uVar11 != 0) {
      unaff_w26 = (byte)sVar4 & 0x3f | uVar1;
    }
    uVar11 = (uint)(byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                         [(uint)(byte)decode(unsigned_char&,unsigned_int&,unsigned_char)::utf8d
                                      [(byte)sVar4] + (uVar11 + 0x10) * 0x10];
    if (uVar11 == 0) {
      if (unaff_w26 == 0xc) {
        this[uVar14 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar10 = uVar14 + 2;
        this[uVar14 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x66;
      }
      else if (unaff_w26 < 0xd) {
        if (unaff_w26 == 9) {
          this[uVar14 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar10 = uVar14 + 2;
          this[uVar14 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x74;
        }
        else if (unaff_w26 == 10) {
          this[uVar14 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar10 = uVar14 + 2;
          this[uVar14 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x6e;
        }
        else {
          if (unaff_w26 != 8) goto LAB_002d6cac;
          this[uVar14 + 0x5a] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x5c;
          uVar10 = uVar14 + 2;
          this[uVar14 + 0x5b] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x62;
        }
      }
      else if (unaff_w26 == 0x22) {
        this[uVar14 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar10 = uVar14 + 2;
        this[uVar14 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x22;
      }
      else if (unaff_w26 == 0x5c) {
        this[uVar14 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar10 = uVar14 + 2;
        this[uVar14 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
      }
      else if (unaff_w26 == 0xd) {
        this[uVar14 + 0x5a] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x5c;
        uVar10 = uVar14 + 2;
        this[uVar14 + 0x5b] =
             (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              )0x72;
      }
      else {
LAB_002d6cac:
        if (unaff_w26 < 0x20) {
LAB_002d6e2c:
          uVar10 = uVar14 + 6;
          snprintf((char *)(this + uVar14 + 0x5a),7,"\\u%04x",unaff_w26);
        }
        else if (0x7e < unaff_w26 && param_2) {
          if (unaff_w26 < 0x10000) goto LAB_002d6e2c;
          snprintf((char *)(this + uVar14 + 0x5a),0xd,"\\u%04x\\u%04x",
                   (ulong)((unaff_w26 >> 10) - 0x2840 & 0xffff),
                   (ulong)((unaff_w26 & 0x3ff) - 0x2400 & 0xffff));
          uVar10 = uVar14 + 0xc;
        }
        else {
          this[uVar14 + 0x5a] = sVar4;
          uVar10 = uVar14 + 1;
        }
      }
      uVar14 = uVar10;
      if (0xc < 0x200 - uVar10) goto LAB_002d6c50;
      plVar5 = *(long **)this;
      if (*(code **)(*plVar5 + 8) ==
          output_string_adapter<char,std::__cxx11::string>::write_characters) {
        if (0x7fffffffffffffffU - *(long *)((string *)plVar5[1] + 8) < uVar10) goto LAB_002d7290;
        std::__cxx11::string::_M_append((string *)plVar5[1],(char *)(this + 0x5a),uVar10);
        uVar14 = 0;
        uVar10 = *(ulong *)(param_1 + 8);
      }
      else {
        (**(code **)(*plVar5 + 8))(plVar5,this + 0x5a,uVar10);
        uVar14 = 0;
        uVar10 = *(ulong *)(param_1 + 8);
      }
    }
    else {
      if (uVar11 == 1) {
        std::__cxx11::stringstream::stringstream(asStack_188,0x18);
        *(undefined8 *)((long)local_178 + *(long *)(local_178[0] + -0x18) + 0x10) = 2;
        lVar8 = *(long *)(local_178[0] + -0x18);
        cVar3 = acStack_98[lVar8 + 1];
        *(uint *)((long)auStack_160 + lVar8) = *(uint *)((long)auStack_160 + lVar8) | 0x4000;
        if (cVar3 == '\0') {
          pcVar12 = *(ctype<char> **)((long)auStack_88 + lVar8);
          if (pcVar12 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_cast();
          }
          if (pcVar12[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 002d73a4 to 002d73c7 has its CatchHandler @ 002d7254 */
            std::ctype<char>::_M_widen_init(pcVar12);
            (**(code **)(*(long *)pcVar12 + 0x30))(pcVar12,0x20);
          }
          acStack_98[lVar8 + 1] = '\x01';
        }
        acStack_98[lVar8] = '0';
        *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) =
             *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) & 0xffffffb5 | 8;
                    /* try { // try from 002d70f8 to 002d70fb has its CatchHandler @ 002d7254 */
        std::ostream::operator<<((ostream *)local_178,(uint)(byte)sVar4);
        uVar6 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002d7128 to 002d712b has its CatchHandler @ 002d7348 */
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  (vsnprintf,0x20,"%lu",(string *)local_228,uVar13);
                    /* try { // try from 002d7140 to 002d7143 has its CatchHandler @ 002d7330 */
        std::operator+("invalid UTF-8 byte at index ",(string *)local_228);
        if (0x7fffffffffffffffU - local_200 < 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d732c to 002d732f has its CatchHandler @ 002d731c */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 002d7168 to 002d716b has its CatchHandler @ 002d731c */
        puVar7 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_208,": 0x",4);
        local_1e8 = &local_1d8;
        if ((undefined8 *)*puVar7 == puVar7 + 2) {
          local_1d8 = puVar7[2];
          uStack_1d0 = puVar7[3];
        }
        else {
          local_1d8 = puVar7[2];
          local_1e8 = (undefined8 *)*puVar7;
        }
        psVar9 = (string *)puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        local_1e0 = psVar9;
                    /* try { // try from 002d71b0 to 002d71b3 has its CatchHandler @ 002d7340 */
        std::__cxx11::stringbuf::str();
                    /* try { // try from 002d71c4 to 002d71c7 has its CatchHandler @ 002d7338 */
        std::operator+((string *)&local_1e8,(string *)local_1c8);
                    /* try { // try from 002d71d4 to 002d71d7 has its CatchHandler @ 002d72a0 */
        type_error::create((type_error *)0x13c,(int)local_1a8,psVar9);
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
                    /* try { // try from 002d7250 to 002d7253 has its CatchHandler @ 002d7254 */
        __cxa_throw(uVar6,&type_error::typeinfo,type_error::~type_error);
      }
      if (!param_2) {
        this[uVar14 + 0x5a] = sVar4;
        uVar14 = uVar14 + 1;
LAB_002d6c50:
        uVar10 = *(ulong *)(param_1 + 8);
      }
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < uVar10);
  if (uVar11 != 0) {
    std::__cxx11::stringstream::stringstream(asStack_188,0x18);
    *(undefined8 *)((long)local_178 + *(long *)(local_178[0] + -0x18) + 0x10) = 2;
    lVar8 = *(long *)(local_178[0] + -0x18);
    cVar3 = acStack_98[lVar8 + 1];
    *(uint *)((long)auStack_160 + lVar8) = *(uint *)((long)auStack_160 + lVar8) | 0x4000;
    if (cVar3 == '\0') {
      pcVar12 = *(ctype<char> **)((long)auStack_88 + lVar8);
      if (pcVar12 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d729c to 002d729f has its CatchHandler @ 002d7014 */
        std::__throw_bad_cast();
      }
      if (pcVar12[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 002d7048 to 002d7077 has its CatchHandler @ 002d7014 */
        std::ctype<char>::_M_widen_init(pcVar12);
        if (*(code **)(*(long *)pcVar12 + 0x30) != std::ctype<char>::do_widen) {
          (**(code **)(*(long *)pcVar12 + 0x30))(pcVar12,0x20);
        }
      }
      acStack_98[lVar8 + 1] = '\x01';
    }
    acStack_98[lVar8] = '0';
    lVar8 = *(long *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    uVar11 = *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) & 0xffffffb5 | 8;
    psVar9 = (string *)(ulong)uVar11;
    *(uint *)((long)auStack_160 + *(long *)(local_178[0] + -0x18)) = uVar11;
                    /* try { // try from 002d6f30 to 002d6f33 has its CatchHandler @ 002d7014 */
    std::ostream::operator<<((ostream *)local_178,(uint)*(byte *)(lVar8 + lVar2 + -1));
    uVar6 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002d6f4c to 002d6f4f has its CatchHandler @ 002d7398 */
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002d6f64 to 002d6f67 has its CatchHandler @ 002d7390 */
    std::operator+("incomplete UTF-8 string; last byte: 0x",(string *)local_1c8);
                    /* try { // try from 002d6f74 to 002d6f77 has its CatchHandler @ 002d7350 */
    type_error::create((type_error *)0x13c,(int)local_1a8,psVar9);
    if (local_1a8[0] != auStack_198) {
      operator_delete(local_1a8[0]);
    }
    if (local_1c8[0] != auStack_1b8) {
      operator_delete(local_1c8[0]);
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d6fb4 to 002d6fb7 has its CatchHandler @ 002d7014 */
    __cxa_throw(uVar6,&type_error::typeinfo,type_error::~type_error);
  }
  if (uVar14 != 0) {
    plVar5 = *(long **)this;
    if (*(code **)(*plVar5 + 8) ==
        output_string_adapter<char,std::__cxx11::string>::write_characters) {
      if (uVar14 <= 0x7fffffffffffffffU - *(long *)((string *)plVar5[1] + 8)) {
        std::__cxx11::string::_M_append((string *)plVar5[1],(char *)(this + 0x5a),uVar14);
        return;
      }
LAB_002d7290:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    (**(code **)(*plVar5 + 8))(plVar5,this + 0x5a,uVar14);
  }
  return;
}

