// 功能：功能未能确认；可见对 libusb_get_bus_number、libusb_get_port_numbers 的调用。
// rea decompile_all
// name: imuxFilteredDevice
// address: 0x1ba9c0
// body: available
// range: 0x1ba9c0-0x1baeff inclusive
// range: 0x1baf14-0x1bb03b inclusive
// range: 0x1bb08c-0x1bb093 inclusive
// range: 0x1bb0a0-0x1bb0ab inclusive
// range: 0x1bb0b4-0x1bb0c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bac08 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bae5c to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1baefc to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bafa0 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb014 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb038 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* imuxFilteredDevice(libusb_device*, libusb_device_descriptor&) */

char imuxFilteredDevice(libusb_device *param_1,libusb_device_descriptor *param_2)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  basic_json *pbVar6;
  undefined8 uVar7;
  detail *this;
  ulong uVar8;
  string *psVar9;
  vector *pvVar10;
  ulong uVar11;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar12;
  uint local_b4;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_b0 [8];
  undefined8 local_a8;
  byte local_a0;
  byte local_9f [31];
  char *local_80;
  _Rb_tree_node_base *local_78;
  long local_70;
  ulong local_68;
  undefined1 *local_60;
  long *local_58;
  long local_50;
  undefined8 local_48;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *local_40;
  vector *local_38;
  long local_30;
  ulong local_28;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *local_20;
  long *local_18;
  long local_10 [2];
  
  uVar4 = libusb_get_bus_number();
  cVar3 = '\x01';
  iVar5 = libusb_get_port_numbers(param_1,&local_a0,0x20);
  if (iVar5 != 0) {
    local_80 = &DAT_0035e738;
    local_78 = (_Rb_tree_node_base *)0x0;
    local_70 = 0;
    local_68 = 0x8000000000000000;
    if (DAT_0035e738 == '\x01') {
      local_58 = DAT_0035e740 + 1;
      local_78 = (_Rb_tree_node_base *)DAT_0035e740[3];
      local_50 = 0;
      local_48 = 0x8000000000000000;
    }
    else if (DAT_0035e738 == '\x02') {
      local_70 = *DAT_0035e740;
      local_48 = 0x8000000000000000;
      local_58 = (long *)0x0;
      local_50 = DAT_0035e740[1];
    }
    else {
      local_58 = (long *)0x0;
      local_50 = 0;
      local_68 = (ulong)(DAT_0035e738 == '\0');
      local_48 = 1;
    }
    local_60 = &DAT_0035e738;
    while (cVar3 = nlohmann::detail::
                   iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                   ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                 *)&local_80,(iter_impl *)&local_60), cVar3 == '\0') {
      pbVar6 = (basic_json *)
               nlohmann::detail::
               iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                            *)&local_80);
      nlohmann::
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::basic_json(local_b0,pbVar6);
      local_38 = (vector *)0x0;
      local_30 = 0;
      local_28 = 0x8000000000000000;
      if (local_b0[0] ==
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           )0x1) {
        local_38 = (vector *)local_a8[3];
      }
      else if (local_b0[0] ==
               (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                )0x2) {
        local_30 = *local_a8;
      }
      else {
        local_28 = (ulong)(local_b0[0] ==
                          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                           )0x0);
      }
      pbVar12 = local_b0;
      local_40 = local_b0;
      while (local_b0[0] ==
             (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              )0x1) {
        pvVar10 = (vector *)(local_a8 + 1);
        if (pbVar12 != local_b0) goto LAB_001badf4;
        if (local_38 == pvVar10) {
LAB_001bad94:
          local_10[0] = 0;
          local_10[1] = 0x8000000000000000;
          if (local_b0[0] ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x1) {
            local_18 = local_a8 + 1;
            goto LAB_001bab24;
          }
          if (local_b0[0] !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x2) goto LAB_001badb0;
          goto LAB_001bab18;
        }
        iVar5 = std::__cxx11::string::compare((char *)(local_38 + 0x20));
        if (iVar5 == 0) {
          this = (detail *)
                 nlohmann::detail::
                 iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                              *)&local_40);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)0x0;
          local_18 = (long *)0x0;
          local_10[0] = 0;
                    /* try { // try from 001bacd0 to 001bacd3 has its CatchHandler @ 001bb050 */
          nlohmann::detail::
          from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int,std::allocator<int>>,0>
                    (this,(basic_json *)&local_20,pvVar10);
          if (*(uint *)local_20 != (uVar4 & 0xff)) {
LAB_001bafa8:
            operator_delete(local_20);
            goto LAB_001bad94;
          }
          uVar11 = (long)local_18 - (long)local_20 >> 2;
          if (uVar11 < 2) {
            if (uVar11 != 1) goto LAB_001bafa8;
          }
          else {
            if (*(uint *)(local_20 + 4) != (uint)local_a0) goto LAB_001bafa8;
            uVar8 = 2;
            while (uVar11 != uVar8) {
              uVar1 = uVar8 + 1;
              lVar2 = uVar8 - 2;
              uVar8 = uVar1;
              if ((uint)local_9f[lVar2] != *(uint *)(local_20 + uVar1 * 4 + -4)) goto LAB_001bafa8;
            }
          }
          operator_delete(local_20);
        }
        else {
          if (local_40 ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)0x0) {
LAB_001baff4:
                    /* WARNING: Subroutine does not return */
            __assert_fail("m_object != nullptr","./include/nlohmann/json.hpp",0x1473,
                          "const typename BasicJsonType::object_t::key_type& nlohmann::detail::iter_impl<BasicJsonType>::key() const [with BasicJsonType = nlohmann::basic_json<>; typename BasicJsonType::object_t::key_type = std::__cxx11::basic_string<char>]"
                         );
          }
          if (*local_40 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x1) {
            uVar7 = __cxa_allocate_exception(0x20);
            local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                        *)local_10;
            psVar9 = (string *)0x2ee9b1;
                    /* try { // try from 001baec0 to 001baec3 has its CatchHandler @ 001bb098 */
            FUN_001ba890(&local_20,"cannot use key() for non-object iterators");
                    /* try { // try from 001baed0 to 001baed3 has its CatchHandler @ 001bb094 */
            nlohmann::detail::invalid_iterator::create
                      ((invalid_iterator *)0xcf,(int)&local_20,psVar9);
            if (local_20 !=
                (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)local_10) {
              operator_delete(local_20);
            }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001baefc to 001baeff has its CatchHandler @ 001baf00 */
            __cxa_throw(uVar7,&nlohmann::detail::invalid_iterator::typeinfo,
                        nlohmann::detail::invalid_iterator::~invalid_iterator);
          }
          iVar5 = std::__cxx11::string::compare((char *)(local_38 + 0x20));
          if (iVar5 == 0) {
            pbVar6 = (basic_json *)
                     nlohmann::detail::
                     iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                     ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                  *)&local_40);
            nlohmann::detail::
            from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
                      (pbVar6,(int *)&local_b4);
            if (*(ushort *)(param_2 + 8) != local_b4) goto LAB_001bad94;
          }
          else {
            if (local_40 ==
                (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0) goto LAB_001baff4;
            if (*local_40 !=
                (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 )0x1) {
              uVar7 = __cxa_allocate_exception(0x20);
              local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                          *)local_10;
              psVar9 = (string *)0x2ee9b1;
                    /* try { // try from 001baf64 to 001baf67 has its CatchHandler @ 001bb088 */
              FUN_001ba890(&local_20,"cannot use key() for non-object iterators");
                    /* try { // try from 001baf74 to 001baf77 has its CatchHandler @ 001bb068 */
              nlohmann::detail::invalid_iterator::create
                        ((invalid_iterator *)0xcf,(int)&local_20,psVar9);
              if (local_20 !=
                  (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)local_10) {
                operator_delete(local_20);
              }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bafa0 to 001bafa3 has its CatchHandler @ 001baf00 */
              __cxa_throw(uVar7,&nlohmann::detail::invalid_iterator::typeinfo,
                          nlohmann::detail::invalid_iterator::~invalid_iterator);
            }
            iVar5 = std::__cxx11::string::compare((char *)(local_38 + 0x20));
            if (iVar5 == 0) {
                    /* try { // try from 001bad70 to 001bad7f has its CatchHandler @ 001baf00 */
              pbVar6 = (basic_json *)
                       nlohmann::detail::
                       iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                       ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                    *)&local_40);
              nlohmann::detail::
              from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
                        (pbVar6,(int *)&local_20);
              if (*(ushort *)(param_2 + 10) != (uint)local_20) goto LAB_001bad94;
            }
          }
        }
        pbVar12 = local_40;
        if (local_40 ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)0x0) goto LAB_001bb018;
        if (*local_40 ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             )0x1) {
          local_38 = (vector *)std::_Rb_tree_increment((_Rb_tree_node_base *)local_38);
        }
        else if (*local_40 ==
                 (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  )0x2) {
          local_30 = local_30 + 0x10;
        }
        else {
          local_28 = local_28 + 1;
        }
      }
      if (local_b0[0] ==
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           )0x2) {
        if (pbVar12 != local_b0) {
LAB_001badf4:
          uVar7 = __cxa_allocate_exception(0x20);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)local_10;
          psVar9 = (string *)0x2ee880;
                    /* try { // try from 001bae20 to 001bae23 has its CatchHandler @ 001bb03c */
          FUN_001ba890(&local_20,"cannot compare iterators of different containers");
                    /* try { // try from 001bae30 to 001bae33 has its CatchHandler @ 001bb09c */
          nlohmann::detail::invalid_iterator::create((invalid_iterator *)0xd4,(int)&local_20,psVar9)
          ;
          if (local_20 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)local_10) {
            operator_delete(local_20);
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bae5c to 001bae5f has its CatchHandler @ 001baf00 */
          __cxa_throw(uVar7,&nlohmann::detail::invalid_iterator::typeinfo,
                      nlohmann::detail::invalid_iterator::~invalid_iterator);
        }
        if (local_30 != local_a8[1]) {
LAB_001baba0:
          uVar7 = __cxa_allocate_exception(0x20);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)local_10;
          psVar9 = (string *)0x2ee9b1;
                    /* try { // try from 001babcc to 001babcf has its CatchHandler @ 001bb0b0 */
          FUN_001ba890(&local_20,"cannot use key() for non-object iterators");
                    /* try { // try from 001babdc to 001babdf has its CatchHandler @ 001bb0ac */
          nlohmann::detail::invalid_iterator::create((invalid_iterator *)0xcf,(int)&local_20,psVar9)
          ;
          if (local_20 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)local_10) {
            operator_delete(local_20);
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bac08 to 001bacbf has its CatchHandler @ 001baf00 */
          __cxa_throw(uVar7,&nlohmann::detail::invalid_iterator::typeinfo,
                      nlohmann::detail::invalid_iterator::~invalid_iterator);
        }
LAB_001bab18:
        local_10[1] = 0x8000000000000000;
        local_18 = (long *)0x0;
        local_10[0] = local_a8[1];
      }
      else {
        if (pbVar12 != local_b0) goto LAB_001badf4;
        if (local_28 != 1) goto LAB_001baba0;
LAB_001badb0:
        local_10[0] = 0;
        local_18 = (long *)0x0;
        local_10[1] = 1;
      }
LAB_001bab24:
      local_20 = local_b0;
                    /* try { // try from 001bab2c to 001bab2f has its CatchHandler @ 001baf00 */
      cVar3 = nlohmann::detail::
              iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                            *)&local_40,(iter_impl *)&local_20);
      if (cVar3 != '\0') {
        nlohmann::
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::~basic_json(local_b0);
        return cVar3;
      }
      nlohmann::
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json(local_b0);
      if (local_80 == (char *)0x0) {
LAB_001bb018:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_object != nullptr","./include/nlohmann/json.hpp",0x1353,
                      "nlohmann::detail::iter_impl<BasicJsonType>& nlohmann::detail::iter_impl<BasicJsonType>::operator++() [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      if (*local_80 == '\x01') {
        local_78 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_78);
      }
      else if (*local_80 == '\x02') {
        local_70 = local_70 + 0x10;
      }
      else {
        local_68 = local_68 + 1;
      }
    }
    cVar3 = '\0';
  }
  return cVar3;
}

