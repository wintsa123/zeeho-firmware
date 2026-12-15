// 功能：判断是否为 Tbox。
// rea decompile_all
// name: isTbox
// address: 0x2d3730
// body: available
// range: 0x2d3730-0x2d3d6b inclusive
// range: 0x2d3d80-0x2d3e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d3d68 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d3dfc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* isTbox(libusb_device*, libusb_device_descriptor&) */

undefined8 isTbox(libusb_device *param_1,libusb_device_descriptor *param_2)

{
  uint *puVar1;
  json_value *pjVar2;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar3;
  _Rb_tree_node _Var4;
  long lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  basic_json *pbVar11;
  ulong uVar12;
  int *piVar13;
  _Rb_tree_node_base *p_Var14;
  undefined8 uVar15;
  ulong uVar16;
  char *pcVar17;
  string *psVar18;
  _Rb_tree_node *__n;
  _Rb_tree_node *p_Var19;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var20;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var21;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var22;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *__s2;
  _Rb_tree_node *p_Var23;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var24;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var25;
  undefined1 auVar26 [16];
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
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_38;
  string *local_30;
  undefined8 local_28;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *local_20;
  _Rb_tree_node *local_18;
  ulong local_10;
  undefined8 local_8;
  
  uVar8 = libusb_get_bus_number();
  iVar9 = libusb_get_port_numbers(param_1,&local_a0,0x20);
  if (iVar9 == 0) {
    return 1;
  }
  psVar18 = (string *)0x8000000000000000;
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
LAB_002d37f8:
  cVar7 = nlohmann::detail::
          iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                        *)&local_80,(iter_impl *)&local_60);
  if (cVar7 != '\0') {
    return 0;
  }
  do {
    pbVar11 = (basic_json *)
              nlohmann::detail::
              iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::operator*((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                           *)&local_80);
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::basic_json(local_b0,pbVar11);
    p_Var25 = local_a8;
    local_38 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                *)0x0;
    local_30 = (string *)0x0;
    local_28 = 0x8000000000000000;
    local_40 = local_b0;
    if (local_b0[0] ==
        (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
         )0x1) {
      p_Var22 = local_a8 + 8;
      local_38 = p_Var22;
                    /* try { // try from 002d3918 to 002d3a0b has its CatchHandler @ 002d3d6c */
      FUN_002d2f20((iter_impl *)&local_20,&LAB_004207c8);
      if (*(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
            **)(p_Var25 + 0x10) !=
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
           *)0x0) {
        p_Var20 = p_Var22;
        p_Var25 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                    **)(p_Var25 + 0x10);
        do {
          iVar9 = std::__cxx11::string::compare((string *)(p_Var25 + 0x20),(string *)&local_20);
          if (iVar9 < 0) {
            p_Var24 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                        **)(p_Var25 + 0x18);
          }
          else {
            p_Var24 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                        **)(p_Var25 + 0x10);
            p_Var20 = p_Var25;
          }
          p_Var25 = p_Var24;
        } while (p_Var24 !=
                 (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                  *)0x0);
        if (p_Var22 != p_Var20) {
          iVar9 = std::__cxx11::string::compare((string *)&local_20,(string *)(p_Var20 + 0x20));
          if (-1 < iVar9) {
            p_Var22 = p_Var20;
          }
        }
      }
      local_38 = p_Var22;
      if (local_20 !=
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           *)&local_10) {
        operator_delete(local_20);
      }
      local_10 = 0;
      local_8 = 0x8000000000000000;
      if (local_b0[0] !=
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           )0x1) {
        if (local_b0[0] ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             )0x2) goto LAB_002d3854;
        goto LAB_002d39b4;
      }
      local_18 = (_Rb_tree_node *)(local_a8 + 8);
    }
    else if (local_b0[0] ==
             (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              )0x2) {
      psVar18 = *(string **)(local_a8 + 8);
      local_30 = psVar18;
LAB_002d3854:
      local_8 = 0x8000000000000000;
      local_18 = (_Rb_tree_node *)0x0;
      local_10 = *(ulong *)(local_a8 + 8);
    }
    else {
      local_28 = 1;
LAB_002d39b4:
      local_10 = 0;
      local_18 = (_Rb_tree_node *)0x0;
      local_8 = 1;
    }
    local_20 = local_b0;
                    /* try { // try from 002d386c to 002d386f has its CatchHandler @ 002d3d6c */
    cVar7 = nlohmann::detail::
            iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                          *)&local_40,(iter_impl *)&local_20);
    if (cVar7 == '\0') {
      bVar3 = local_b0[0];
      if (local_b0[0] ==
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           )0x0) {
        local_b0[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                       )0x1;
                    /* try { // try from 002d3c84 to 002d3c87 has its CatchHandler @ 002d3d6c */
        nlohmann::
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::json_value::json_value((json_value *)&local_40);
        bVar3 = local_b0[0];
        local_a8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                    *)local_40;
        FUN_002d2db0(local_b0[0],&local_a8);
      }
      p_Var25 = local_a8;
      if (bVar3 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    )0x1) {
        uVar15 = __cxa_allocate_exception(0x20);
        if (local_b0[0] ==
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             )0x2) {
          pcVar17 = "array";
          goto LAB_002d3d00;
        }
        if ((byte)local_b0[0] < 3) {
          if (local_b0[0] ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x0) {
            pcVar17 = "null";
            goto LAB_002d3d00;
          }
          pcVar17 = "object";
          if (local_b0[0] ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x1) goto LAB_002d3d00;
        }
        else {
          if (local_b0[0] ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x4) {
            pcVar17 = "boolean";
            goto LAB_002d3d00;
          }
          if ((byte)local_b0[0] < 4) {
            pcVar17 = "string";
            goto LAB_002d3d00;
          }
          pcVar17 = "discarded";
          if (local_b0[0] ==
              (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               )0x8) goto LAB_002d3d00;
        }
        pcVar17 = "number";
LAB_002d3d00:
                    /* try { // try from 002d3d04 to 002d3d07 has its CatchHandler @ 002d3e44 */
        FUN_002d2f20((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      *)&local_40,pcVar17);
                    /* try { // try from 002d3d18 to 002d3d1b has its CatchHandler @ 002d3e88 */
        std::operator+("cannot use operator[] with ",(string *)&local_40);
                    /* try { // try from 002d3d28 to 002d3d2b has its CatchHandler @ 002d3e54 */
        nlohmann::detail::type_error::create
                  ((type_error *)0x131,(int)(iter_impl *)&local_20,psVar18);
        if (local_20 !=
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)&local_10) {
          operator_delete(local_20);
        }
        if (local_40 !=
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)&local_30) {
          operator_delete(local_40);
        }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d3d68 to 002d3d6b has its CatchHandler @ 002d3d6c */
        __cxa_throw(uVar15,&nlohmann::detail::type_error::typeinfo,
                    nlohmann::detail::type_error::~type_error);
      }
      FUN_002d2f20((iter_impl *)&local_20,&LAB_004207c8);
      p_Var19 = local_18;
      __s2 = local_20;
      p_Var22 = p_Var25 + 8;
      if (*(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
            **)(p_Var25 + 0x10) ==
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
           *)0x0) goto LAB_002d3bb8;
      p_Var20 = p_Var22;
      p_Var24 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                  **)(p_Var25 + 0x10);
      goto LAB_002d3a28;
    }
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_b0);
    if (local_80 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1353,
                    "nlohmann::detail::iter_impl<BasicJsonType>& nlohmann::detail::iter_impl<BasicJsonType>::operator++() [with BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    if (*local_80 == '\x01') {
      local_78 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_78);
      goto LAB_002d37f8;
    }
    if (*local_80 != '\x02') break;
    local_70 = local_70 + 0x10;
    cVar7 = nlohmann::detail::
            iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                          *)&local_80,(iter_impl *)&local_60);
    if (cVar7 != '\0') {
      return 0;
    }
  } while( true );
  local_68 = local_68 + 1;
  goto LAB_002d37f8;
LAB_002d3a28:
  do {
    p_Var21 = p_Var24;
    p_Var23 = *(_Rb_tree_node **)(p_Var21 + 0x28);
    __n = p_Var23;
    if (p_Var19 < p_Var23) {
      __n = p_Var19;
    }
    if (__n == (_Rb_tree_node *)0x0) {
LAB_002d3a48:
      uVar12 = (long)p_Var23 - (long)p_Var19;
      if ((long)uVar12 < 0x80000000) {
        if (-0x80000001 < (long)uVar12) goto LAB_002d3a60;
        goto LAB_002d3a64;
      }
LAB_002d3b78:
      p_Var24 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                  **)(p_Var21 + 0x10);
    }
    else {
      uVar10 = memcmp(*(void **)(p_Var21 + 0x20),__s2,(size_t)__n);
      uVar12 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_002d3a48;
LAB_002d3a60:
      if (-1 < (int)uVar12) goto LAB_002d3b78;
LAB_002d3a64:
      p_Var24 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                  **)(p_Var21 + 0x18);
      p_Var21 = p_Var20;
    }
    p_Var20 = p_Var21;
  } while (p_Var24 !=
           (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
            *)0x0);
  bVar6 = p_Var22 != p_Var21;
  p_Var22 = p_Var21;
  if (bVar6) {
    psVar18 = (string *)(p_Var21 + 0x20);
    iVar9 = std::__cxx11::string::compare((string *)&local_20,psVar18);
    if (-1 < iVar9) goto LAB_002d3a8c;
  }
LAB_002d3bb8:
                    /* try { // try from 002d3bbc to 002d3bbf has its CatchHandler @ 002d3e28 */
  p_Var23 = operator_new(0x50);
  p_Var19 = p_Var23 + 0x20;
  *(_Rb_tree_node **)(p_Var23 + 0x20) = p_Var23 + 0x30;
  if (local_20 ==
      (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
       *)&local_10) {
    *(ulong *)(p_Var23 + 0x30) = local_10;
    *(undefined8 *)(p_Var23 + 0x38) = local_8;
  }
  else {
    *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      **)(p_Var23 + 0x20) = local_20;
    *(ulong *)(p_Var23 + 0x30) = local_10;
  }
  pjVar2 = (json_value *)(p_Var23 + 0x48);
  *(_Rb_tree_node **)(p_Var23 + 0x28) = local_18;
  local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)&local_10;
  p_Var23[0x40] = (_Rb_tree_node)0x0;
  local_18 = (_Rb_tree_node *)0x0;
  local_10 = local_10 & 0xffffffffffffff00;
  nlohmann::
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::json_value::json_value(pjVar2,0);
  _Var4 = p_Var23[0x40];
  FUN_002d2db0(_Var4,pjVar2);
  FUN_002d2db0(_Var4,pjVar2);
  auVar26 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
            ::_M_get_insert_hint_unique_pos(p_Var25,p_Var22);
  __n = auVar26._8_8_;
  p_Var14 = auVar26._0_8_;
  if (__n == (_Rb_tree_node *)0x0) {
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)(p_Var23 + 0x40));
    __n = p_Var19;
    if (p_Var23 + 0x30 != *(_Rb_tree_node **)(p_Var23 + 0x20)) {
      operator_delete(*(_Rb_tree_node **)(p_Var23 + 0x20));
      __n = p_Var19;
    }
    operator_delete(p_Var23);
  }
  else {
    p_Var14 = (_Rb_tree_node_base *)
              std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
              ::_M_insert_node(p_Var25,p_Var14,(_Rb_tree_node_base *)__n,p_Var23);
  }
  psVar18 = (string *)(p_Var14 + 0x20);
  __s2 = local_20;
LAB_002d3a8c:
  if (__s2 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)&local_10) {
    operator_delete(__s2);
  }
  local_20 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)0x0;
  local_18 = (_Rb_tree_node *)0x0;
  local_10 = 0;
                    /* try { // try from 002d3ab4 to 002d3ab7 has its CatchHandler @ 002d3e40 */
  nlohmann::detail::
  from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int,std::allocator<int>>,0>
            ((detail *)(psVar18 + 0x20),(basic_json *)&local_20,(vector *)__n);
  if (*(uint *)local_20 == (uVar8 & 0xff)) {
    uVar12 = (long)local_18 - (long)local_20 >> 2;
    if (uVar12 < 2) {
      if (uVar12 == 1) {
LAB_002d3b18:
        piVar13 = __errno_location();
        iVar9 = *piVar13;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002d3b48 to 002d3b4b has its CatchHandler @ 002d3e10 */
        ecLog(2,1,"DEBUG","bingo");
        *piVar13 = iVar9;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar13 = iVar9;
        if (local_20 !=
            (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *)0x0) {
          operator_delete(local_20);
        }
        nlohmann::
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::~basic_json(local_b0);
        return 1;
      }
    }
    else if (*(uint *)((long)local_20 + 4) == (uint)local_a0) {
      uVar16 = 2;
      do {
        if (uVar16 == uVar12) goto LAB_002d3b18;
        lVar5 = uVar16 - 2;
        puVar1 = (uint *)((long)local_20 + uVar16 * 4);
        uVar16 = uVar16 + 1;
      } while ((uint)local_9f[lVar5] == *puVar1);
    }
  }
  operator_delete(local_20);
  nlohmann::
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(local_b0);
  return 0;
}

