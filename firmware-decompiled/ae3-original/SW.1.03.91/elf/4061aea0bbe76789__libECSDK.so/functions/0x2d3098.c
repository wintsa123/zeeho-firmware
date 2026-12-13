// 功能：功能未能确认；可见对 libusb_get_bus_number、libusb_get_port_numbers 的调用。
// rea decompile_all
// name: filteredDevice
// address: 0x2d3098
// body: available
// range: 0x2d3098-0x2d35bb inclusive
// range: 0x2d35d0-0x2d36bf inclusive
// range: 0x2d36e8-0x2d36fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d3340 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d3520 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d35b8 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d3690 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d36b4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* filteredDevice(libusb_device*, libusb_device_descriptor&) */

char filteredDevice(libusb_device *param_1,libusb_device_descriptor *param_2)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  basic_json *pbVar8;
  undefined8 uVar9;
  detail *this;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar10;
  ulong uVar11;
  string *psVar12;
  vector *pvVar13;
  ulong uVar14;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar15;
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
  undefined8 uStack_58;
  undefined8 local_50;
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
  iVar5 = libusb_get_port_numbers(param_1,&local_a0,0x20);
  piVar7 = __errno_location();
  iVar6 = *piVar7;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","portNum=%d id=%04x:%04x",iVar5,*(undefined2 *)(param_2 + 8),
        *(undefined2 *)(param_2 + 10));
  *piVar7 = iVar6;
  cVar3 = '\x01';
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar7 = iVar6;
  if (iVar5 != 0) {
    local_80 = &DAT_00550ea8;
    local_78 = (_Rb_tree_node_base *)0x0;
    local_70 = 0;
    local_68 = 0x8000000000000000;
    if (DAT_00550ea8 == '\x01') {
      local_78 = (_Rb_tree_node_base *)DAT_00550eb0[3];
    }
    else if (DAT_00550ea8 == '\x02') {
      local_70 = *DAT_00550eb0;
    }
    else {
      local_68 = (ulong)(DAT_00550ea8 == '\0');
    }
    local_48 = 0x8000000000000000;
    local_50 = 0;
    uStack_58 = 0;
    local_60 = &DAT_00550ea8;
    nlohmann::detail::
    iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
    ::set_end((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *)&local_60);
    while (cVar3 = nlohmann::detail::
                   iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                   ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                 *)&local_80,(iter_impl *)&local_60), cVar3 == '\0') {
      pbVar8 = (basic_json *)
               nlohmann::detail::
               iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                            *)&local_80);
      nlohmann::
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::basic_json(local_b0,pbVar8);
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
      pbVar15 = local_b0;
      local_40 = local_b0;
      while (local_b0[0] ==
             (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              )0x1) {
        pvVar13 = (vector *)(local_a8 + 1);
        if (pbVar15 != local_b0) goto LAB_002d34b8;
        bVar10 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  )0x1;
        if (local_38 == pvVar13) {
LAB_002d364c:
LAB_002d3610:
          local_10[0] = 0;
          local_10[1] = 0x8000000000000000;
          if (bVar10 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                         )0x1) {
            local_18 = local_a8 + 1;
            goto LAB_002d3264;
          }
          if (bVar10 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                         )0x2) goto LAB_002d362c;
          goto LAB_002d3258;
        }
        iVar6 = std::__cxx11::string::compare((string *)(local_38 + 0x20),"ports");
        if (iVar6 == 0) {
          this = (detail *)
                 nlohmann::detail::
                 iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                              *)&local_40);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)0x0;
          local_18 = (long *)0x0;
          local_10[0] = 0;
                    /* try { // try from 002d340c to 002d340f has its CatchHandler @ 002d3704 */
          nlohmann::detail::
          from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int,std::allocator<int>>,0>
                    (this,(basic_json *)&local_20,pvVar13);
          if (*(uint *)local_20 == (uVar4 & 0xff)) {
            uVar14 = (long)local_18 - (long)local_20 >> 2;
            if (uVar14 < 2) {
              uVar11 = 1;
            }
            else {
              if ((uint)local_a0 != *(uint *)(local_20 + 4)) goto LAB_002d3608;
              uVar11 = 2;
              while (uVar14 != uVar11) {
                uVar1 = uVar11 + 1;
                lVar2 = uVar11 - 2;
                uVar11 = uVar1;
                if ((uint)local_9f[lVar2] != *(uint *)(local_20 + uVar1 * 4 + -4))
                goto LAB_002d3608;
              }
            }
            if (uVar11 == uVar14) {
              operator_delete(local_20);
              goto LAB_002d33c0;
            }
          }
LAB_002d3608:
          operator_delete(local_20);
          bVar10 = local_b0[0];
          goto LAB_002d3610;
        }
        if (local_40 ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1473,
                        "const typename BasicJsonType::object_t::key_type& nlohmann::detail::iter_impl<BasicJsonType>::key() const [with BasicJsonType = nlohmann::basic_json<>; typename BasicJsonType::object_t::key_type = std::__cxx11::basic_string<char>]"
                       );
        }
        if (*local_40 !=
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             )0x1) {
          uVar9 = __cxa_allocate_exception(0x20);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)local_10;
          psVar12 = (string *)0x4207b9;
                    /* try { // try from 002d357c to 002d357f has its CatchHandler @ 002d3724 */
          FUN_002d2e40(&local_20,"cannot use key() for non-object iterators");
                    /* try { // try from 002d358c to 002d358f has its CatchHandler @ 002d36c0 */
          nlohmann::detail::invalid_iterator::create
                    ((invalid_iterator *)0xcf,(int)&local_20,psVar12);
          if (local_20 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)local_10) {
            operator_delete(local_20);
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d35b8 to 002d35bb has its CatchHandler @ 002d35bc */
          __cxa_throw(uVar9,&nlohmann::detail::invalid_iterator::typeinfo,
                      nlohmann::detail::invalid_iterator::~invalid_iterator);
        }
        iVar6 = std::__cxx11::string::compare((string *)(local_38 + 0x20),"vid");
        if (iVar6 != 0) {
          bVar10 = local_b0[0];
          goto LAB_002d364c;
        }
        pbVar8 = (basic_json *)
                 nlohmann::detail::
                 iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                              *)&local_40);
        nlohmann::detail::
        from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
                  (pbVar8,(int *)&local_20);
        if (*(ushort *)(param_2 + 8) != (uint)local_20) {
          bVar10 = local_b0[0];
          goto LAB_002d3610;
        }
LAB_002d33c0:
        pbVar15 = local_40;
        if (local_40 ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)0x0) goto LAB_002d3670;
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
        if (pbVar15 != local_b0) {
LAB_002d34b8:
          uVar9 = __cxa_allocate_exception(0x20);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)local_10;
          psVar12 = (string *)0x420670;
                    /* try { // try from 002d34e4 to 002d34e7 has its CatchHandler @ 002d36fc */
          FUN_002d2e40(&local_20,"cannot compare iterators of different containers");
                    /* try { // try from 002d34f4 to 002d34f7 has its CatchHandler @ 002d3728 */
          nlohmann::detail::invalid_iterator::create
                    ((invalid_iterator *)0xd4,(int)&local_20,psVar12);
          if (local_20 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)local_10) {
            operator_delete(local_20);
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d3520 to 002d3523 has its CatchHandler @ 002d35bc */
          __cxa_throw(uVar9,&nlohmann::detail::invalid_iterator::typeinfo,
                      nlohmann::detail::invalid_iterator::~invalid_iterator);
        }
        if (local_30 != local_a8[1]) {
LAB_002d32d8:
          uVar9 = __cxa_allocate_exception(0x20);
          local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      *)local_10;
          psVar12 = (string *)0x4207b9;
                    /* try { // try from 002d3304 to 002d3307 has its CatchHandler @ 002d3720 */
          FUN_002d2e40(&local_20,"cannot use key() for non-object iterators");
                    /* try { // try from 002d3314 to 002d3317 has its CatchHandler @ 002d371c */
          nlohmann::detail::invalid_iterator::create
                    ((invalid_iterator *)0xcf,(int)&local_20,psVar12);
          if (local_20 !=
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)local_10) {
            operator_delete(local_20);
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d3340 to 002d33fb has its CatchHandler @ 002d35bc */
          __cxa_throw(uVar9,&nlohmann::detail::invalid_iterator::typeinfo,
                      nlohmann::detail::invalid_iterator::~invalid_iterator);
        }
LAB_002d3258:
        local_10[1] = 0x8000000000000000;
        local_18 = (long *)0x0;
        local_10[0] = local_a8[1];
      }
      else {
        if (pbVar15 != local_b0) goto LAB_002d34b8;
        if (local_28 != 1) goto LAB_002d32d8;
LAB_002d362c:
        local_10[0] = 0;
        local_18 = (long *)0x0;
        local_10[1] = 1;
      }
LAB_002d3264:
      local_20 = local_b0;
                    /* try { // try from 002d326c to 002d326f has its CatchHandler @ 002d35bc */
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
LAB_002d3670:
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1353,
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

