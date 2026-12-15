// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_00e6a20c
// address: 0xe6a20c
// body: available
// range: 0xe6a20c-0xe6a5db inclusive
// range: 0xe722e0-0xe72407 inclusive
// range: 0xe74000-0xe7400b inclusive
// range: 0xe74090-0xe740a7 inclusive
// range: 0xe85760-0xe85787 inclusive
// range: 0xe85790-0xe857bf inclusive
// range: 0xe857c8-0xe857f3 inclusive
// range: 0xe858e8-0xe858ef inclusive
// range: 0xe85c70-0xe85ccf inclusive
// range: 0xe85cdc-0xe85d2b inclusive
// range: 0xe85d40-0xe85de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6a27c to 0x7c4df8 FUN_007c4df8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe6a3b8 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe6a530 to 0xe6a5dc FUN_00e6a5dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e88b50) */
/* WARNING: Removing unreachable block (ram,0x00e8887c) */
/* WARNING: Removing unreachable block (ram,0x00e8886c) */
/* WARNING: Removing unreachable block (ram,0x00e88894) */
/* WARNING: Removing unreachable block (ram,0x00e8889c) */
/* WARNING: Removing unreachable block (ram,0x00e888a0) */
/* WARNING: Removing unreachable block (ram,0x00e88a34) */
/* WARNING: Removing unreachable block (ram,0x00e88a50) */
/* WARNING: Removing unreachable block (ram,0x00e88c14) */
/* WARNING: Removing unreachable block (ram,0x00e84cf4) */
/* WARNING: Removing unreachable block (ram,0x00e84d2c) */
/* WARNING: Removing unreachable block (ram,0x00e84f68) */
/* WARNING: Removing unreachable block (ram,0x00e84f7c) */
/* WARNING: Type propagation algorithm not settling */

string * FUN_00e6a20c(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *param_1,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_2,_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              *param_3,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_4,undefined8 param_5,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_6,_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              *param_7,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_8,_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              *param_9,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_10,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_11,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_12,ulong param_13,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_14,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_15,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_16,string *param_17,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_18,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_19,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_20,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_21,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_22,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_23,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_24,undefined8 param_25,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_26,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_27,undefined8 param_28,long *param_29,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *param_30,undefined8 param_31,
                     _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     param_32)

{
  string *psVar1;
  int iVar2;
  short sVar3;
  code *pcVar4;
  undefined1 *puVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  _Var9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar13;
  uint uVar14;
  string *extraout_x0;
  string *extraout_x0_00;
  string *extraout_x0_01;
  string *extraout_x0_02;
  long lVar21;
  undefined8 uVar22;
  string *psVar23;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var24;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *UNRECOVERED_JUMPTABLE;
  undefined8 uVar25;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var26;
  char *__s;
  undefined1 *puVar27;
  long extraout_x1;
  undefined8 *puVar28;
  ulong uVar29;
  string sVar30;
  ushort uVar31;
  uint uVar32;
  byte *pbVar33;
  ulong uVar34;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var35;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var36;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var37;
  long *plVar38;
  int in_w9;
  undefined8 in_x15;
  undefined8 in_x16;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x20;
  void *__s1;
  long lVar39;
  ulong uVar40;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x23;
  string *psVar41;
  undefined8 *puVar42;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x24;
  long *plVar43;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x25;
  size_t sVar44;
  uint uVar45;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x26;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x27;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x28;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_x30;
  undefined1 auVar46 [16];
  void *in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffb0;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined8 uStack_8;
  
  uVar29 = uRama94263f7a9415bdd;
  auVar46._8_8_ = param_3;
  auVar46._0_8_ = unaff_x20;
  uVar40 = param_13 >> 0x20;
  puVar5 = auStack_44 + 4;
  _Var9 = param_3[8];
  p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)(ulong)(byte)_Var9;
  bVar6 = 0xf < (byte)_Var9;
  bVar7 = _Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x10;
  __s = (char *)0xe6a24c;
  lVar21 = (long)(short)(&switchD_00e6a248::switchdataD_012b6d70)[(long)p_Var35] * 4;
  UNRECOVERED_JUMPTABLE =
       (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        *)(lVar21 + 0xe6a24c);
  uVar45 = (uint)UNRECOVERED_JUMPTABLE;
  uVar19 = (uint)unaff_x20;
  uVar14 = (uint)param_4;
  uVar17 = (uint)param_3;
  uVar13 = (uint)param_2;
  uVar32 = (uint)unaff_x24;
  uVar15 = (uint)unaff_x28;
  p_Var24 = UNRECOVERED_JUMPTABLE;
  p_Var26 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)__s;
  psVar23 = (string *)param_4;
  p_Var37 = param_4;
  p_Var36 = p_Var35;
  switch(_Var9) {
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x0:
    __s = &DAT_011afb00;
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1:
    __s = &DAT_011b5db0;
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2:
    __s = "float";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x3:
    __s = "double";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x4:
    __s = "x86_fp80";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x5:
    __s = "fp128";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6:
    __s = "ppc_fp128";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x7:
    __s = "label";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x8:
    __s = "metadata";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9:
    __s = "x86_mmx";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa:
    __s = "token";
    break;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2e:
    puVar27 = *(undefined1 **)(param_4 + 0x18);
    if (puVar27 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar27 + 1;
      *puVar27 = 0x69;
    }
    else {
      param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)FUN_0101f140(param_4,0x69);
    }
    uVar13 = *(uint *)(param_3 + 8) >> 8;
    goto LAB_00e6a3a8;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc:
    FUN_00e6a20c(param_2,**(undefined8 **)(param_3 + 0x10));
    __s = " (";
    UNRECOVERED_JUMPTABLE = param_4;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x89:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9b:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xae:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb6:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xce:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf1:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xfb:
    FUN_005debd0(UNRECOVERED_JUMPTABLE,__s);
    unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)*(uint *)(param_3 + 0xc);
    __s = *(char **)(param_3 + 0x10);
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(__s + 8);
switchD_00e6a248_caseD_5c:
    unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(__s + (long)unaff_x23 * 8);
    unaff_x20 = UNRECOVERED_JUMPTABLE;
    if (UNRECOVERED_JUMPTABLE != unaff_x23) {
switchD_00e6a248_caseD_65:
      while( true ) {
        if (unaff_x20 != UNRECOVERED_JUMPTABLE) {
          FUN_005debd0(param_4,&DAT_011cf468);
        }
        FUN_00e6a20c(param_2,*(undefined8 *)unaff_x20,param_4);
        if (unaff_x20 + 8 == unaff_x23) break;
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)(*(long *)(param_3 + 0x10) + 8);
        unaff_x20 = unaff_x20 + 8;
      }
    }
    if (*(uint *)(param_3 + 8) >> 8 != 0) {
      if (*(int *)(param_3 + 0xc) != 1) {
        FUN_005debd0(param_4,&DAT_011cf468);
      }
      FUN_005debd0(param_4,&DAT_012b71b0);
    }
    __s = (char *)0x29;
LAB_00e6a268:
    UNRECOVERED_JUMPTABLE = param_4;
switchD_00e6a248_caseD_2f:
    psVar23 = (string *)FUN_007c4df8(UNRECOVERED_JUMPTABLE,__s);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd:
    if ((*(uint *)(param_3 + 8) >> 10 & 1) != 0) {
      psVar23 = (string *)FUN_00e6a5dc(param_2,param_3);
      return psVar23;
    }
    FUN_00f056ac(param_3);
    if (extraout_x1 != 0) {
      auVar46 = FUN_00f056ac(param_3);
      goto switchD_00e6a248_caseD_2d;
    }
    FUN_00e6a038(param_2);
    lVar21 = FUN_00e68620(param_2 + 0x70,param_3);
    if (lVar21 == *(long *)(param_2 + 0x70) + (ulong)*(uint *)(param_2 + 0x80) * 0x10) {
      uVar22 = FUN_005debd0(param_4,"%\"type ");
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)FUN_0101f0d8(uVar22,param_3);
      __s = (char *)0x22;
      goto switchD_00e6a248_caseD_2f;
    }
    param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)FUN_007c4df8(param_4,0x25);
    uVar13 = *(uint *)(lVar21 + 8);
LAB_00e6a3a8:
    psVar23 = (string *)FUN_0101f034(param_4,uVar13);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe:
    uVar22 = FUN_007c4df8(param_4,0x5b);
    uVar22 = FUN_0101f034(uVar22,*(undefined8 *)(param_3 + 0x20));
    FUN_005debd0(uVar22,&DAT_012b71c0);
    FUN_00e6a20c(param_2,*(undefined8 *)(param_3 + 0x18),param_4);
    __s = (char *)0x5d;
    goto LAB_00e6a268;
  default:
    FUN_00e6a20c(param_2,*(undefined8 *)(param_3 + 0x18));
    uVar13 = *(uint *)(param_3 + 8);
    if (uVar13 >> 8 == 0) {
      __s = (char *)0x2a;
    }
    else {
      uVar22 = FUN_005debd0(param_4," addrspace(");
      uVar22 = FUN_0101f034(uVar22,uVar13 >> 8);
      FUN_007c4df8(uVar22,0x29);
      __s = (char *)0x2a;
    }
    goto LAB_00e6a268;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x10:
    uVar22 = FUN_005debd0(param_4,&DAT_011b5bb0);
    uVar22 = FUN_0101f034(uVar22,*(undefined8 *)(param_3 + 0x20));
    FUN_005debd0(uVar22,&DAT_012b71c0);
    FUN_00e6a20c(param_2,*(undefined8 *)(param_3 + 0x18),param_4);
    __s = (char *)0x3e;
    goto LAB_00e6a268;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x12:
    goto switchD_00e6a248_caseD_12;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x13:
    if (uVar45 != 0) {
      uVar22 = FUN_005debd0(*(undefined8 *)param_4,", align ");
      FUN_0101f034(uVar22,(uVar17 << (ulong)(*(ushort *)(unaff_x20 + 0x12) & 0x1f)) >> 1);
    }
    uVar13 = *(uint *)(*(long *)unaff_x20 + 8) >> 8;
    if (uVar13 == 0) {
      _Var9 = unaff_x20[0x10];
      if (_Var9 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x37) goto LAB_00e6ec38;
LAB_00e6f06c:
      cVar10 = FUN_00eced74();
      if (cVar10 == '\0') {
LAB_00e6f07c:
        uVar13 = *(ushort *)(unaff_x20 + 0x12) & 0xffff7fff;
      }
      else {
        uVar22 = FUN_00f0e9b0();
        uVar13 = *(ushort *)(unaff_x20 + 0x12) & 0xffff7fff;
        uVar45 = uVar13 >> 7 & 7;
        if (uVar45 != 0) {
          FUN_00e671f0(param_4,uVar22,uVar45,unaff_x20[0x38]);
          goto LAB_00e6f07c;
        }
      }
      if ((1 << ((ulong)(uVar13 >> 1) & 0x1f)) >> 1 == 0) goto LAB_00e6f098;
      uVar22 = FUN_005debd0(*(undefined8 *)param_4,", align ");
      FUN_0101f034(uVar22,(1 << ((ulong)(*(ushort *)(unaff_x20 + 0x12) >> 1) & 0x1f)) >> 1);
      lVar21 = *(long *)(unaff_x20 + 0x30);
    }
    else {
      uVar22 = FUN_005debd0(*(undefined8 *)param_4,", addrspace(");
      uVar22 = FUN_0101f034(uVar22,uVar13);
      FUN_007c4df8(uVar22,0x29);
      _Var9 = unaff_x20[0x10];
      if (_Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x37) goto LAB_00e6f06c;
LAB_00e6ec38:
      if (_Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x38) goto LAB_00e6f06c;
      if (_Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x3b) {
        uVar22 = FUN_00f0e9b0();
        _Var9 = unaff_x20[0x38];
        uVar31 = *(ushort *)(unaff_x20 + 0x12);
        if (_Var9 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      )0x1) {
          if (*(int *)(param_4 + 0x1b8) == 0) {
            FUN_00eda468(uVar22,(string *)(param_4 + 0x1b0));
          }
          FUN_005debd0(*(undefined8 *)param_4," syncscope(\"");
          puVar28 = (undefined8 *)(*(long *)(param_4 + 0x1b0) + (ulong)(byte)_Var9 * 0x10);
          FUN_0100524c(*puVar28,puVar28[1],*(undefined8 *)param_4);
          FUN_005debd0(*(undefined8 *)param_4,&UNK_012b70e8);
        }
        uVar22 = FUN_005debd0(*(undefined8 *)param_4," ");
        FUN_005debd0(uVar22,(&PTR_s_not_atomic_013bafa0)[(ulong)((uVar31 & 0xffff7fff) >> 2) & 7]);
        uVar22 = FUN_005debd0(*(undefined8 *)param_4," ");
        FUN_005debd0(uVar22,(&PTR_s_not_atomic_013bafa0)[(ulong)((uVar31 & 0xffff7fff) >> 5) & 7]);
      }
      else {
        if (_Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      )0x3c) {
          uVar22 = FUN_00f0e9b0();
          _Var9 = unaff_x20[0x38];
          uVar31 = *(ushort *)(unaff_x20 + 0x12) >> 2 & 7;
        }
        else {
          if (_Var9 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        )0x3a) goto LAB_00e6f098;
          uVar22 = FUN_00f0e9b0();
          _Var9 = unaff_x20[0x38];
          uVar31 = *(ushort *)(unaff_x20 + 0x12) >> 1 & 0x3fff;
        }
        if (uVar31 != 0) {
          FUN_00e671f0(param_4,uVar22,uVar31,_Var9);
        }
      }
LAB_00e6f098:
      lVar21 = *(long *)(unaff_x20 + 0x30);
    }
    if (lVar21 == 0) {
      param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)0x400000000;
      param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)&param_20;
      if (-1 < *(short *)(unaff_x20 + 0x12)) goto LAB_00e6f0c0;
    }
    param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)0x400000000;
    param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&param_20;
    FUN_00ef2900();
LAB_00e6f0c0:
    FUN_00e6e8d0(param_4,&param_18,param_14 + 0x468,2);
    FUN_00e6e1b0(param_4);
    if (param_18 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)&param_20) {
      free(param_18);
      param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)extraout_x0_02;
    }
    return (string *)param_18;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x14:
    psVar23 = (string *)FUN_005debd0(*(undefined8 *)UNRECOVERED_JUMPTABLE,"<null operand!>");
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x15:
    if (UNRECOVERED_JUMPTABLE ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      auVar46 = ZEXT816(0);
    }
    else {
      auVar46 = FUN_00ef0c6c();
    }
    FUN_00e670f4(&param_22,param_2,4,auVar46._0_8_,auVar46._8_8_);
    FUN_00e6e7ec(&param_22,&LAB_012fa650,4,
                 *(undefined8 *)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8 + 8));
    FUN_00e66b0c(&param_22,&LAB_013091e0,4,*(undefined4 *)(param_4 + 0x18));
    if (*(long *)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8 + 0x18) == 0) {
      auVar46 = ZEXT816(0);
    }
    else {
      auVar46 = FUN_00ef0c6c();
    }
    FUN_00e670f4(&param_22,"setter",6,auVar46._0_8_,auVar46._8_8_);
    if (*(long *)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8 + 0x10) == 0) {
      auVar46 = ZEXT816(0);
    }
    else {
      auVar46 = FUN_00ef0c6c();
    }
    FUN_00e670f4(&param_22,"getter",6,auVar46._0_8_,auVar46._8_8_);
    FUN_00e66b0c(&param_22,"attributes",10,*(undefined4 *)(param_4 + 0x1c));
    FUN_00e6e7ec(&param_22,&LAB_013010a8,4,
                 *(undefined8 *)(param_4 + (ulong)*(uint *)(param_4 + 8) * -8 + 0x20));
    psVar23 = (string *)FUN_005debd0();
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x16:
switchD_00e6a248_caseD_16:
    UNRECOVERED_JUMPTABLE = param_8;
    p_Var35 = param_1;
    if (param_1 ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      p_Var35 = p_Var36;
    }
LAB_00e6b4d8:
    uVar13 = (uint)__s;
    iVar18 = *(int *)(unaff_x20 + 0x48) + 1;
    if (uVar13 * 3 <= (uint)(iVar18 * 4)) goto LAB_00e6b564;
    if ((uVar13 - *(int *)(unaff_x20 + 0x4c)) - iVar18 <= uVar13 >> 3) goto LAB_00e6b568;
    do {
      *(int *)(unaff_x20 + 0x48) = iVar18;
      if (*(long *)p_Var35 != -8) {
        *(int *)(unaff_x20 + 0x4c) = *(int *)(unaff_x20 + 0x4c) + -1;
      }
      *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)p_Var35 = UNRECOVERED_JUMPTABLE;
      *(undefined4 *)(p_Var35 + 8) = 0;
      while( true ) {
        *(int *)(p_Var35 + 8) = (int)unaff_x28;
        do {
          do {
            UNRECOVERED_JUMPTABLE = unaff_x23;
            unaff_x23 = UNRECOVERED_JUMPTABLE;
            if (((*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)(psVar23 + -8) ==
                  (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   )0x4f) ||
                (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(psVar23 + -8) ==
                 (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  )0x1d)) && (psVar23 != (string *)&DAT_00000018)) {
              __s = *(char **)(psVar23 + 0x20);
switchD_00e6a248_caseD_30:
              param_17 = (string *)__s;
              lVar21 = FUN_00e784ac(UNRECOVERED_JUMPTABLE);
              if (lVar21 != 0) {
                FUN_00e6ae2c();
              }
            }
            psVar23 = *(string **)(psVar23 + 8);
            if (param_3 ==
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)psVar23) {
              do {
                param_2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            **)(param_2 + 8);
                if (unaff_x24 == param_2) goto LAB_00e6b4ac;
LAB_00e6b3fc:
                if (param_2 ==
                    (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)0x0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xe6b540);
                  (*pcVar4)();
                }
                if (((byte)param_2[-1] >> 5 & 1) == 0) {
                  iVar18 = *(int *)(unaff_x20 + 0x58);
                  *(int *)(unaff_x20 + 0x58) = iVar18 + 1;
                  param_15 = param_2 + -0x18;
                  lVar21 = FUN_008c1574(unaff_x25,unaff_x26);
                  *(int *)(lVar21 + 8) = iVar18;
                }
                psVar23 = *(string **)(param_2 + 0x18);
                param_3 = param_2 + 0x10;
              } while (psVar23 == (string *)param_3);
            }
            if (psVar23 == (string *)0x0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xe6b538);
              (*pcVar4)();
            }
          } while (*(char *)(*(long *)(psVar23 + -0x18) + 8) == '\0');
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)(psVar23 + -0x18);
        } while (((byte)*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *)(psVar23 + -1) >> 5 & 1) != 0);
        unaff_x28 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)(ulong)*(uint *)(unaff_x20 + 0x58);
        uVar45 = *(uint *)(unaff_x20 + 0x50);
        __s = (char *)(ulong)uVar45;
        *(uint *)(unaff_x20 + 0x58) = *(uint *)(unaff_x20 + 0x58) + 1;
        param_6 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    **)(unaff_x20 + 0x40);
        uVar13 = 0;
        param_16 = UNRECOVERED_JUMPTABLE;
        if (uVar45 == 0) break;
        param_9 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)(uVar45 - 1);
        param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)(uVar45 - 1 &
                            ((uint)((ulong)UNRECOVERED_JUMPTABLE >> 4) & 0xfffffff ^
                            (uint)UNRECOVERED_JUMPTABLE >> 9));
        p_Var35 = param_6 + (long)param_4 * 0x10;
        param_7 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    **)(param_6 + (long)param_4 * 0x10);
        if (UNRECOVERED_JUMPTABLE != param_7) {
          if (param_7 ==
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)&DAT_fffffffffffffff8) goto LAB_00e6b4d8;
          in_w9 = 1;
          param_1 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)0x0;
          param_8 = UNRECOVERED_JUMPTABLE;
          while( true ) {
            if ((param_1 ==
                 (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)0x0) &&
               (param_7 ==
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&DAT_fffffffffffffff0)) {
              param_1 = p_Var35;
            }
            uVar13 = (int)param_4 + in_w9;
            in_w9 = in_w9 + 1;
            param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)(ulong)(uVar13 & (uint)param_9);
            p_Var35 = param_6 + (long)param_4 * 0x10;
            param_7 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)(param_6 + (long)param_4 * 0x10);
switchD_00e6a248_caseD_18:
            if (UNRECOVERED_JUMPTABLE == param_7) break;
            p_Var36 = p_Var35;
            if (param_7 ==
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&DAT_fffffffffffffff8) goto switchD_00e6a248_caseD_16;
          }
        }
      }
LAB_00e6b564:
      __s = (char *)(ulong)(uVar13 * 2);
LAB_00e6b568:
      FUN_007839f4(unaff_x25,__s);
      FUN_007fe558(unaff_x25,unaff_x27,unaff_x23);
      iVar18 = *(int *)(unaff_x20 + 0x48) + 1;
      p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)param_17;
      UNRECOVERED_JUMPTABLE = param_16;
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x17:
    goto switchD_00e6a248_caseD_17;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x18:
    goto switchD_00e6a248_caseD_18;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x19:
    *(undefined8 *)(lVar21 + 0xe6a304) = 0;
    *(undefined8 *)(lVar21 + 0xe6a30c) = 0;
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      **)(lVar21 + 0xe6a314) = param_6;
    *(undefined4 *)(lVar21 + 0xe6a32c) = 0;
    p_Var37 = unaff_x26 + 0xd0;
    *(undefined8 *)p_Var37 = 0;
    *(undefined4 *)(unaff_x26 + 0xd8) = 0;
    *(undefined4 *)(unaff_x26 + 0xdc) = 0;
    *(undefined8 *)(lVar21 + 0xe6a334) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(char *)(lVar21 + 0xe6a34c) = (char)param_7;
    *(char *)(lVar21 + 0xe6a34d) = (char)param_8;
    *(undefined8 *)(lVar21 + 0xe6a354) = 0;
    *(undefined8 *)(lVar21 + 0xe6a35c) = 0;
    *(undefined8 *)(lVar21 + 0xe6a364) = 0;
    *(undefined8 *)(lVar21 + 0xe6a36c) = in_x16;
    *(undefined4 *)(lVar21 + 0xe6a374) = 0;
    *(int *)(lVar21 + 0xe6a378) = in_w9;
    *(undefined8 *)(lVar21 + 0xe6a3fc) = in_x15;
    *(undefined4 *)(lVar21 + 0xe6a404) = 0;
    *(int *)(lVar21 + 0xe6a408) = in_w9;
    *(undefined4 *)(lVar21 + 0xe6a49c) = 0;
    *(undefined8 *)(lVar21 + 0xe6a48c) = 0;
    *(undefined4 *)(lVar21 + 0xe6a494) = 0;
    *(undefined4 *)(lVar21 + 0xe6a498) = 0;
    param_18 = UNRECOVERED_JUMPTABLE;
    if (p_Var35 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      UNRECOVERED_JUMPTABLE = p_Var35 + 0x18;
      p_Var24 = p_Var35 + 8;
      param_16 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(p_Var35 + 0x10);
      param_17 = (string *)
                 *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(p_Var35 + 0x20);
      param_18 = p_Var24;
      param_19 = UNRECOVERED_JUMPTABLE;
      while ((((UNRECOVERED_JUMPTABLE !=
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)param_17 || (p_Var24 != param_16)) || (UNRECOVERED_JUMPTABLE != param_19)) ||
             (p_Var24 != param_18))) {
        param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)PTR_DAT_013bc800;
        param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)DAT_013bc808;
        param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)PTR_FUN_013bc810;
        param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)DAT_013bc818;
        plVar43 = (long *)&param_20;
        do {
          lVar39 = plVar43[1] >> 1;
          if ((plVar43[1] & 1U) == 0) {
            pcVar4 = (code *)*plVar43;
          }
          else {
            pcVar4 = *(code **)(*(long *)((long)&param_16 + lVar39) + *plVar43);
          }
          plVar43 = plVar43 + 2;
          lVar39 = (*pcVar4)((long)&param_16 + lVar39);
        } while (lVar39 == 0);
        param_15 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(lVar39 + 0x30);
        if (param_15 !=
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0) {
          uVar13 = *(uint *)(lVar21 + 0xe6a32c);
          lVar39 = *(long *)(lVar21 + 0xe6a31c);
          if (uVar13 == 0) {
LAB_00e6c06c:
            uVar13 = uVar13 * 2;
LAB_00e6c070:
            FUN_00e6bba8(p_Var37,uVar13);
            FUN_00e6942c(p_Var37,&param_15,&param_20);
            iVar18 = *(int *)(lVar21 + 0xe6a324) + 1;
            plVar38 = (long *)param_20;
          }
          else {
            uVar40 = (ulong)(((uint)((ulong)param_15 >> 4) & 0xfffffff ^ (uint)param_15 >> 9) &
                            uVar13 - 1);
            plVar43 = (long *)(lVar39 + uVar40 * 8);
            p_Var35 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)(lVar39 + uVar40 * 8);
            if (param_15 == p_Var35) goto LAB_00e6bfd0;
            if (p_Var35 ==
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&DAT_fffffffffffffff8) {
LAB_00e6bf54:
              plVar38 = plVar43;
            }
            else {
              iVar18 = 1;
              plVar38 = (long *)0x0;
              do {
                uVar40 = (ulong)((int)uVar40 + iVar18 & uVar13 - 1);
                if ((plVar38 == (long *)0x0) &&
                   (p_Var35 ==
                    (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&DAT_fffffffffffffff0)) {
                  plVar38 = plVar43;
                }
                p_Var35 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            **)(lVar39 + uVar40 * 8);
                iVar18 = iVar18 + 1;
                plVar43 = (long *)(lVar39 + uVar40 * 8);
                if (param_15 == p_Var35) goto LAB_00e6bfd0;
              } while (p_Var35 !=
                       (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&DAT_fffffffffffffff8);
              if (plVar38 == (long *)0x0) goto LAB_00e6bf54;
            }
            iVar18 = *(int *)(lVar21 + 0xe6a324) + 1;
            if (uVar13 * 3 <= (uint)(iVar18 * 4)) goto LAB_00e6c06c;
            if ((uVar13 - *(int *)(lVar21 + 0xe6a328)) - iVar18 <= uVar13 >> 3) goto LAB_00e6c070;
          }
          *(int *)(lVar21 + 0xe6a324) = iVar18;
          if (*plVar38 != -8) {
            *(int *)(lVar21 + 0xe6a328) = *(int *)(lVar21 + 0xe6a328) + -1;
          }
          *plVar38 = (long)param_15;
          puVar28 = *(undefined8 **)(param_2 + 8);
          if (puVar28 == *(undefined8 **)(param_2 + 0x10)) {
            FUN_00e692a4(param_2,&param_15);
          }
          else {
            lVar39 = 0;
            if (puVar28 != (undefined8 *)0x0) {
              *puVar28 = param_15;
              lVar39 = *(long *)(param_2 + 8);
            }
            *(long *)(param_2 + 8) = lVar39 + 8;
          }
        }
LAB_00e6bfd0:
        param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)PTR_LAB_013bc820;
        param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)DAT_013bc828;
        param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)PTR_FUN_013bc830;
        param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)DAT_013bc838;
        plVar43 = (long *)&param_20;
        do {
          lVar39 = plVar43[1] >> 1;
          if ((plVar43[1] & 1U) == 0) {
            pcVar4 = (code *)*plVar43;
          }
          else {
            pcVar4 = *(code **)(*(long *)((long)&param_16 + lVar39) + *plVar43);
          }
          cVar10 = (*pcVar4)((long)&param_16 + lVar39);
          plVar43 = plVar43 + 2;
        } while (cVar10 == '\0');
      }
    }
    return (string *)param_18;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1a:
    uVar13 = 0xe6e6ef;
    if (0xe6e6ef < uVar14) {
      uVar13 = uVar14;
    }
    *(uint *)(param_4 + 0x10) = uVar13;
    UNRECOVERED_JUMPTABLE = operator_new((ulong)uVar13 << 3);
    *(undefined4 *)(param_4 + 8) = 0;
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      **)param_4 = UNRECOVERED_JUMPTABLE;
    *(undefined4 *)(param_4 + 0xc) = 0;
    if (param_3 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      p_Var35 = UNRECOVERED_JUMPTABLE + (ulong)*(uint *)(param_4 + 0x10) * 8;
      param_6 = param_3 + ((ulong)unaff_x20 & 0xffffffff) * 8;
      for (; UNRECOVERED_JUMPTABLE != p_Var35; UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8) {
        if (UNRECOVERED_JUMPTABLE !=
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0) {
          *(undefined8 *)UNRECOVERED_JUMPTABLE = 0xfffffffffffffff8;
        }
      }
      UNRECOVERED_JUMPTABLE = param_3;
      if (param_3 != param_6) {
        do {
          __s = *(char **)UNRECOVERED_JUMPTABLE;
          if (((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)__s != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *)&DAT_fffffffffffffff8) &&
             ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)__s != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         *)&DAT_fffffffffffffff0)) {
            param_7 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)param_4;
            if (*(int *)(param_4 + 0x10) == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xe6bca8);
              p_Ram0000000000000000 =
                   (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)__s;
              (*pcVar4)();
            }
            uVar13 = *(int *)(param_4 + 0x10) - 1;
            psVar23 = (string *)(ulong)uVar13;
            p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)(ulong)(((uint)((ulong)__s >> 4) & 0xfffffff ^ (uint)__s >> 9) & uVar13);
            param_8 = param_7 + (long)p_Var35 * 8;
            param_9 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)(param_7 + (long)p_Var35 * 8);
            if (((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)__s != param_9) &&
               (param_9 !=
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&DAT_fffffffffffffff8)) {
              in_w9 = 1;
              param_1 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         *)0x0;
              do {
                iVar18 = (int)p_Var35;
                if (param_1 ==
                    (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)0x0) {
switchD_00e6a248_caseD_1b:
                  iVar18 = (int)p_Var35;
                  if (param_9 ==
                      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)&DAT_fffffffffffffff0) {
                    param_1 = param_8;
                  }
                }
                uVar13 = iVar18 + in_w9;
                in_w9 = in_w9 + 1;
                p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           *)(ulong)(uVar13 & (uint)psVar23);
                p_Var37 = param_7 + (long)p_Var35 * 8;
                param_9 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            **)(param_7 + (long)p_Var35 * 8);
                param_8 = p_Var37;
                if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)__s == param_9) goto LAB_00e6bc60;
              } while (param_9 !=
                       (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)&DAT_fffffffffffffff8);
              param_8 = param_1;
              if (param_1 ==
                  (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)0x0) {
                param_8 = p_Var37;
              }
            }
LAB_00e6bc60:
            *(char **)param_8 = __s;
            *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
          }
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8;
        } while (param_6 != UNRECOVERED_JUMPTABLE);
      }
      operator_delete(param_3);
      return extraout_x0_01;
    }
    p_Var35 = UNRECOVERED_JUMPTABLE + (ulong)*(uint *)(param_4 + 0x10) * 8;
    for (; UNRECOVERED_JUMPTABLE != p_Var35; UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8) {
      if (UNRECOVERED_JUMPTABLE !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
        *(undefined8 *)UNRECOVERED_JUMPTABLE = 0xfffffffffffffff8;
      }
    }
switchD_00e6a248_caseD_17:
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1b:
    goto switchD_00e6a248_caseD_1b;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1c:
    while( true ) {
      if (((uint)UNRECOVERED_JUMPTABLE >> 5 & 1) == 0) {
        iVar18 = *(int *)(unaff_x20 + 0x38);
        *(int *)(unaff_x20 + 0x38) = iVar18 + 1;
        param_11 = param_4 + -0x38;
        lVar21 = FUN_008cb064(unaff_x24,param_2);
        *(int *)(lVar21 + 8) = iVar18;
      }
      if (unaff_x20[0x11] !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           )0x0) {
        FUN_00e6ac08();
      }
      param_11 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(param_4 + 0x38);
      lVar21 = FUN_00e784ac(param_2);
      psVar23 = (string *)0x0;
      if (lVar21 != 0) {
        psVar23 = (string *)FUN_00e6ae2c();
      }
      param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(param_4 + 8);
      if (unaff_x23 == param_4) {
        return psVar23;
      }
LAB_00e6b23c:
      if (param_4 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) break;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)(byte)param_4[-0x21];
    }
    goto LAB_00e6b294;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1d:
    while( true ) {
      if (bVar7) {
        return (string *)0xffffffff;
      }
      iVar18 = (int)UNRECOVERED_JUMPTABLE;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)(iVar18 + 1);
      p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)((int)p_Var35 + iVar18 & (uint)param_8);
      lVar21 = (long)p_Var35 * 0x10;
      if (unaff_x20 ==
          *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            **)(lVar21 + 0xe6a24c)) break;
      bVar7 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                **)(lVar21 + 0xe6a24c) ==
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)&DAT_fffffffffffffff8;
    }
    if (lVar21 + 0xe6a24c == ((ulong)param_4 & 0xffffffff) * 0x10 + 0xe6a24c) {
      return (string *)0xffffffff;
    }
    return (string *)(ulong)*(uint *)(lVar21 + 0xe6a254);
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1e:
    while( true ) {
      lVar21 = (long)p_Var35 * 0x10;
      if (unaff_x20 ==
          *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            **)(lVar21 + 0xe6a24c)) {
        psVar23 = (string *)0xffffffff;
        if (lVar21 + 0xe6a24c != ((ulong)param_4 & 0xffffffff) * 0x10 + 0xe6a24c) {
          psVar23 = (string *)(ulong)*(uint *)(lVar21 + 0xe6a254);
        }
        return psVar23;
      }
      if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            **)(lVar21 + 0xe6a24c) ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0xfffffffffffffffc) break;
      iVar18 = (int)UNRECOVERED_JUMPTABLE;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)(iVar18 + 1);
      p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)((int)p_Var35 + iVar18 & (uint)param_8);
    }
    return (string *)0xffffffff;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x1f:
    do {
      lVar21 = FUN_008c1574();
      *(int *)(lVar21 + 8) = (int)param_2;
      UNRECOVERED_JUMPTABLE = param_4;
      do {
        param_4 = UNRECOVERED_JUMPTABLE + 0x28;
        if (param_4 == param_3) {
          unaff_x24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)(*(long *)(unaff_x20 + 8) + 0x48);
          param_2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      **)(*(long *)(unaff_x20 + 8) + 0x50);
          if (param_2 != unaff_x24) {
            unaff_x26 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         *)&param_15;
            unaff_x25 = unaff_x20 + 0x40;
            unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         *)&param_17;
            unaff_x27 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         *)&param_16;
            goto LAB_00e6b3fc;
          }
LAB_00e6b4ac:
          unaff_x20[0x10] =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                )0x1;
          return (string *)0x1;
        }
        p_Var35 = UNRECOVERED_JUMPTABLE + 0x3f;
        UNRECOVERED_JUMPTABLE = param_4;
      } while (((byte)*p_Var35 >> 5 & 1) != 0);
      param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)*(uint *)(unaff_x20 + 0x58);
      *(uint *)(unaff_x20 + 0x58) = *(uint *)(unaff_x20 + 0x58) + 1;
      param_14 = param_4;
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x20:
    do {
      *(int *)(unaff_x20 + 0x38) = (int)param_2 + 1;
      param_11 = param_4;
      lVar21 = FUN_008cb064(unaff_x23,unaff_x24);
      *(int *)(lVar21 + 8) = (int)param_2;
      do {
        psVar23 = *(string **)(psVar23 + 8);
        if (param_3 ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)psVar23) {
          psVar41 = *(string **)unaff_x20;
          goto LAB_00e6b1cc;
        }
LAB_00e6b1ac:
        if (psVar23 == (string *)0x0) goto LAB_00e6b294;
        param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(psVar23 + -0x30);
      } while (((byte)*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)(psVar23 + -0x19) >> 5 & 1) != 0);
      param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)*(uint *)(unaff_x20 + 0x38);
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x21:
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x22:
    do {
      psVar23 = (string *)FUN_00e6aab0(UNRECOVERED_JUMPTABLE,__s);
      param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(param_4 + 8);
      if (unaff_x20 == param_4) {
        do {
          param_2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      **)(param_2 + 8);
          if (unaff_x23 == param_2) {
            return psVar23;
          }
          if (param_2 ==
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xe6ac8c);
            (*pcVar4)();
          }
          param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      **)(param_2 + 0x18);
          unaff_x20 = param_2 + 0x10;
        } while (unaff_x20 == param_4);
      }
      if (param_4 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
        __s = (char *)0x0;
      }
      else {
        __s = (char *)(param_4 + -0x18);
      }
      UNRECOVERED_JUMPTABLE = param_3;
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x23:
    unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0xe6a24c;
    if (*(long *)UNRECOVERED_JUMPTABLE != 0) {
      FUN_00e6b0f0();
      *(undefined8 *)UNRECOVERED_JUMPTABLE = 0;
    }
    if ((*(long *)(lVar21 + 0xe6a254) != 0) && (*(char *)(lVar21 + 0xe6a25c) == '\0')) {
      FUN_00e6b33c(UNRECOVERED_JUMPTABLE);
    }
    param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)(ulong)*(uint *)(lVar21 + 0xe6a2bc);
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)0xffffffff;
    __s = *(char **)(lVar21 + 0xe6a2ac);
    if (*(uint *)(lVar21 + 0xe6a2bc) == 0) {
      return (string *)
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)0xffffffff;
    }
    p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)0xe6a24;
switchD_00e6a248_caseD_12:
    uVar13 = (int)param_4 + (int)UNRECOVERED_JUMPTABLE;
    uVar40 = (ulong)(((uint)p_Var35 ^ (uint)unaff_x20 >> 9) & uVar13);
    lVar21 = uVar40 * 0x10;
    if (unaff_x20 ==
        *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          **)(__s + lVar21)) {
LAB_00e6b6b0:
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)0xffffffff;
      if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)(__s + lVar21) !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)(__s + ((ulong)param_4 & 0xffffffff) * 0x10)) {
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)(ulong)*(uint *)((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)(__s + lVar21) + 8);
      }
    }
    else if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(__s + lVar21) !=
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&DAT_fffffffffffffff8) {
      iVar18 = 1;
      do {
        uVar45 = (int)uVar40 + iVar18;
        iVar18 = iVar18 + 1;
        uVar40 = (ulong)(uVar45 & uVar13);
        lVar21 = uVar40 * 0x10;
        if (unaff_x20 ==
            *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              **)(__s + lVar21)) goto LAB_00e6b6b0;
      } while (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(__s + lVar21) !=
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&DAT_fffffffffffffff8);
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)0xffffffff;
    }
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x24:
    for (; param_2 != param_4; param_4 = param_4 + 0x18) {
      lVar21 = *(long *)param_4;
      if (((lVar21 != 0) && (*(char *)(lVar21 + 0x10) == '\x13')) &&
         (**(byte **)(lVar21 + 0x18) - 4 < 0x1b)) {
        FUN_00e6a860(param_3,*(byte **)(lVar21 + 0x18));
      }
    }
    uStack_8 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)0x400000000;
    if ((*(long *)(unaff_x20 + 0x30) == 0) && (-1 < *(short *)(unaff_x20 + 0x12))) {
      return (string *)(long)*(short *)(unaff_x20 + 0x12);
    }
    FUN_00ef2900();
    psVar41 = (string *)(&param_10 + ((ulong)uStack_8 & 0xffffffff) * 2);
    psVar23 = (string *)register0x00000008;
    if (psVar41 != (string *)&param_10) {
      do {
        psVar1 = psVar23 + 8;
        psVar23 = psVar23 + 0x10;
        FUN_00e6a860(param_3,*(undefined8 *)psVar1);
      } while (psVar23 != psVar41);
      psVar41 = (string *)register0x00000008;
    }
    if (psVar41 != (string *)&param_10) {
      free(psVar41);
      psVar41 = extraout_x0_00;
    }
    return psVar41;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x25:
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x26:
switchD_00e6a248_caseD_26:
    iVar18 = (int)psVar23;
    if (bVar6 && !bVar7) goto LAB_00e6a8fc;
    goto LAB_00e6a8d4;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x27:
    psVar23 = (string *)(ulong)((uVar45 ^ uVar19 >> 9) & 0xe6a24b);
    p_Var35 = param_4 + (long)psVar23 * 0x10;
    UNRECOVERED_JUMPTABLE =
         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           **)(param_4 + (long)psVar23 * 0x10);
    if (unaff_x20 == UNRECOVERED_JUMPTABLE) {
      return psVar23;
    }
    if (UNRECOVERED_JUMPTABLE !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)&DAT_fffffffffffffff8) {
      iVar18 = 1;
      p_Var24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x0;
      p_Var37 = p_Var35;
      do {
        psVar23 = (string *)(ulong)((int)psVar23 + iVar18 & 0xe6a24b);
        if ((p_Var24 ==
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)0x0) &&
           (UNRECOVERED_JUMPTABLE ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)&DAT_fffffffffffffff0)) {
          p_Var24 = p_Var37;
        }
        iVar18 = iVar18 + 1;
        p_Var37 = param_4 + (long)psVar23 * 0x10;
        UNRECOVERED_JUMPTABLE =
             *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(param_4 + (long)psVar23 * 0x10);
        if (unaff_x20 == UNRECOVERED_JUMPTABLE) {
          return psVar23;
        }
      } while (UNRECOVERED_JUMPTABLE !=
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&DAT_fffffffffffffff8);
      p_Var35 = p_Var24;
      if (p_Var24 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
        p_Var35 = p_Var37;
      }
    }
    uVar13 = *(int *)(param_3 + 0x68) + 1;
    if (uVar13 * 4 < 0x2b3e6e4) {
      psVar23 = (string *)(ulong)uVar13;
      uVar13 = (0xe6a24c - *(int *)(param_3 + 0x6c)) - uVar13;
      bVar6 = 0x1cd448 < uVar13;
      bVar7 = uVar13 == 0x1cd449;
      param_7 = unaff_x20;
      goto switchD_00e6a248_caseD_26;
    }
    __s = (char *)0x1cd4498;
LAB_00e6a8d4:
    FUN_00972d88(param_4,__s);
    FUN_0096c1d4(param_4,&param_10,&uStack_8);
    iVar18 = *(int *)(param_3 + 0x68) + 1;
    p_Var35 = uStack_8;
    param_7 = param_10;
LAB_00e6a8fc:
    *(int *)(param_3 + 0x68) = iVar18;
    if (*(long *)p_Var35 != -8) {
      *(int *)(param_3 + 0x6c) = *(int *)(param_3 + 0x6c) + -1;
    }
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      **)p_Var35 = param_7;
    *(uint *)(p_Var35 + 8) = (uint)param_11;
    iVar18 = *(int *)(param_3 + 0x78);
    *(uint *)(param_3 + 0x78) = iVar18 + 1U;
    uVar13 = *(uint *)(unaff_x20 + 8);
    if (uVar13 == 0) {
      return (string *)(ulong)(iVar18 + 1U);
    }
    uVar45 = uVar13 - 1;
    lVar21 = 0;
    while( true ) {
      pbVar33 = *(byte **)(unaff_x20 + lVar21 + (ulong)uVar13 * -8);
      UNRECOVERED_JUMPTABLE = param_3;
      if ((pbVar33 != (byte *)0x0) && (*pbVar33 - 4 < 0x1b)) {
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)FUN_00e6a860(param_3,pbVar33);
      }
      lVar21 = lVar21 + 8;
      if (lVar21 == ((ulong)uVar45 + 1) * 8) break;
      uVar13 = *(uint *)(unaff_x20 + 8);
    }
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x28:
    goto switchD_00e6a248_caseD_28;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x29:
    if ((*(string *)(param_4 + 8) == (string)0xd) && ((*(uint *)(param_4 + 8) >> 10 & 1) == 0)) {
      FUN_005debd0();
      FUN_00e6a5dc(param_3,param_4);
    }
    if ((void *)CONCAT44(param_25._4_4_,(undefined4)param_25) != (void *)0x0) {
      operator_delete((void *)CONCAT44(param_25._4_4_,(undefined4)param_25));
    }
    UNRECOVERED_JUMPTABLE = param_22;
switchD_00e6a248_caseD_28:
    operator_delete(UNRECOVERED_JUMPTABLE);
    if (param_18 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      operator_delete(param_18);
    }
    operator_delete(param_15);
    operator_delete(param_12);
    operator_delete(uStack_8);
    return extraout_x0;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2a:
    goto switchD_00e6a248_caseD_2a;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2b:
    while( true ) {
      if (((uint)UNRECOVERED_JUMPTABLE >> 5 & 1) == 0) {
        iVar18 = *(int *)(unaff_x20 + 0x38);
        *(int *)(unaff_x20 + 0x38) = iVar18 + 1;
        param_11 = param_4 + -0x38;
        lVar21 = FUN_008cb064();
        *(int *)(lVar21 + 8) = iVar18;
      }
      FUN_00e6aa20();
      if (*(long *)(param_4 + 0x10) != 0) {
        FUN_00e6ae2c();
      }
      param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(param_4 + 8);
      if (param_2 == param_4) break;
      if (param_4 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) goto LAB_00e6b294;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)(byte)param_4[-0x21];
    }
    psVar41 = *(string **)unaff_x20;
    psVar23 = *(string **)(psVar41 + 0x30);
    if (psVar23 == psVar41 + 0x28) goto LAB_00e6b194;
    while (psVar23 != (string *)0x0) {
      if (((byte)psVar23[-0x19] >> 5 & 1) == 0) {
        iVar18 = *(int *)(unaff_x20 + 0x38);
        *(int *)(unaff_x20 + 0x38) = iVar18 + 1;
        param_11 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)(psVar23 + -0x30);
        lVar21 = FUN_008cb064(unaff_x20 + 0x20,&param_11);
        *(int *)(lVar21 + 8) = iVar18;
      }
      psVar23 = *(string **)(psVar23 + 8);
      if (psVar41 + 0x28 == psVar23) {
        psVar41 = *(string **)unaff_x20;
LAB_00e6b194:
        psVar23 = *(string **)(psVar41 + 0x40);
        param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(psVar41 + 0x38);
        if (psVar23 != (string *)param_3) {
          unaff_x24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)&param_11;
          unaff_x23 = unaff_x20 + 0x20;
          goto LAB_00e6b1ac;
        }
LAB_00e6b1cc:
        psVar23 = *(string **)(psVar41 + 0x50);
        if (psVar23 != psVar41 + 0x48) {
          do {
            iVar12 = FUN_00ef12d0(psVar23);
            iVar18 = 0;
            if (iVar12 != 0) {
              do {
                iVar2 = iVar18 + 1;
                FUN_00ef12dc(psVar23,iVar18);
                FUN_00e6a860();
                iVar18 = iVar2;
              } while (iVar2 != iVar12);
            }
            psVar23 = *(string **)(psVar23 + 8);
          } while (psVar23 != psVar41 + 0x48);
          psVar41 = *(string **)unaff_x20;
        }
        param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    **)(psVar41 + 0x20);
        unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)(psVar41 + 0x18);
        if (unaff_x23 == param_4) {
          return psVar41;
        }
        param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)&param_11;
        unaff_x24 = unaff_x20 + 0x20;
        goto LAB_00e6b23c;
      }
    }
LAB_00e6b294:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xe6b29c);
    (*pcVar4)();
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2c:
    if (uVar45 == 0) {
      FUN_005debd0(param_4,&DAT_012b71d0);
      uVar13 = *(uint *)(param_2 + 8);
      goto joined_r0x00e6a708;
    }
    unaff_x23 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(param_2 + 0x10);
    __s = (char *)&DAT_012a4618;
    unaff_x20 = unaff_x23 + 8;
    unaff_x24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x11cf000;
    UNRECOVERED_JUMPTABLE = param_4;
    goto switchD_00e6a248_caseD_2a;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2d:
switchD_00e6a248_caseD_2d:
    puVar27 = *(undefined1 **)(param_4 + 0x18);
    if (puVar27 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar27 + 1;
      *puVar27 = 0x25;
    }
    else {
      FUN_0101f140(param_4,0x25);
    }
    psVar23 = (string *)FUN_00e677e0(param_4,auVar46._0_8_,auVar46._8_8_);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x2f:
    goto switchD_00e6a248_caseD_2f;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x30:
    goto switchD_00e6a248_caseD_30;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x34:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x5b:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xdc:
    while( true ) {
      __s = (char *)unaff_x28;
      psVar23 = (string *)FUN_00e9baa4(param_3,p_Var26,0);
      p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x0;
switchD_00e6a248_caseD_3e:
      param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)FUN_00e9ba8c((ulong)unaff_x20 & 0xffffffff,__s,psVar23,p_Var35);
switchD_00e6a248_caseD_36:
      if (param_17._4_4_ <= (uint)param_17) {
        FUN_00ffe354(unaff_x26,unaff_x27,0,8);
      }
      param_2 = param_2 + 1;
      *(undefined8 *)(param_16 + (ulong)(uint)param_17 * 8) = *(undefined8 *)unaff_x25;
      iVar18 = (uint)param_17 + 1;
      param_17 = (string *)CONCAT44(param_17._4_4_,iVar18);
      if ((int)unaff_x24 == (int)param_2) break;
LAB_00e85bb8:
      __s = (char *)FUN_00e985c8(unaff_x23,param_2,0);
      psVar23 = (string *)0x0;
switchD_00e6a248_caseD_8c:
      unaff_x28 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)FUN_00e9baa4(param_4,__s,psVar23);
      p_Var26 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)FUN_00e985c8(unaff_x23,param_2,0);
    }
LAB_00e85c40:
    psVar23 = (string *)FUN_00e98150(param_16,iVar18);
    if (param_16 == unaff_x26 + 0x10) {
      return psVar23;
    }
    free(param_16);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x35:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x61:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6e:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xdd:
    goto switchD_00e6a248_caseD_35;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x36:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x62:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6f:
    goto switchD_00e6a248_caseD_36;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x37:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x70:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb4:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xcc:
switchD_00e6a248_caseD_37:
    __s = (char *)((ulong)__s & 0xff);
switchD_00e6a248_caseD_6b:
    if ((5 < (uint)__s) ||
       (((int)UNRECOVERED_JUMPTABLE != 5 &&
        (param_3[0x10] !=
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          )0x5)))) {
      uVar20 = FUN_00ed6310((ulong)unaff_x20 & 0xffffffff);
      iVar18 = FUN_00e84b94(param_4,param_3,uVar20);
      uVar13 = iVar18 - 0x20;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)uVar13;
      bVar6 = 9 < uVar13;
      bVar7 = uVar13 == 10;
      goto switchD_00e6a248_caseD_a1;
    }
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)FUN_00e7f318(param_4,param_3);
    switch((ulong)UNRECOVERED_JUMPTABLE & 0xffffffff) {
    case 0:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      goto switchD_00e8590c_caseD_0;
    case 1:
      uVar40 = 1;
      if ((uVar19 & 0xfffffff3) != 1) {
        uVar40 = (ulong)((uVar19 & 0xfffffff7) == 3);
      }
      goto LAB_00e85428;
    case 2:
      bVar7 = true;
      if ((uVar19 & 0xfffffff3) == 2) goto LAB_00e859b0;
      uVar40 = (ulong)((uVar19 & 0xfffffff7) == 3);
      goto LAB_00e85428;
    case 3:
      if ((uVar19 & 0xfff7) != 4) {
        if ((uVar19 & 0xfff7) != 2) {
          return (string *)0x0;
        }
        uVar40 = 1;
        goto LAB_00e85428;
      }
      break;
    case 4:
      bVar7 = true;
      if ((uVar19 & 0xfffffff5) != 4) {
        bVar7 = (uVar19 & 0xfffffff7) == 5;
      }
LAB_00e859b0:
      uVar40 = (ulong)bVar7;
      goto LAB_00e85428;
    case 5:
      if ((uVar19 & 0xfff7) != 2) {
        if ((uVar19 & 0xfff7) != 4) {
          return (string *)0x0;
        }
        uVar40 = 1;
        goto LAB_00e85428;
      }
      break;
    case 6:
      if ((uVar19 & 0xfff7) != 1) {
        if ((uVar19 & 0xfff7) != 6) {
          return (string *)0x0;
        }
        uVar40 = 1;
        goto LAB_00e85428;
      }
      break;
    default:
      if (param_3[0x10] ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           )0xd) {
        psVar23 = (string *)(param_4 + 0x18);
        UNRECOVERED_JUMPTABLE = param_3 + 0x18;
        switch(uVar19) {
        case 0x20:
          if (*(uint *)(param_4 + 0x20) < 0x41) {
            uVar8 = *(long *)(param_4 + 0x18) == *(long *)(param_3 + 0x18);
          }
          else {
            uVar8 = FUN_00fd9568();
          }
          psVar23 = (string *)FUN_00e985c8(param_2,uVar8,0);
          return psVar23;
        case 0x21:
          if (*(uint *)(param_4 + 0x20) < 0x41) {
            bVar11 = *(long *)(param_4 + 0x18) == *(long *)(param_3 + 0x18);
          }
          else {
            bVar11 = FUN_00fd9568();
          }
          psVar23 = (string *)FUN_00e985c8(param_2,bVar11 ^ 1,0);
          return psVar23;
        case 0x22:
          iVar18 = FUN_00fd9598();
          break;
        case 0x23:
          uVar40 = FUN_00fd9598();
          goto LAB_00e85600;
        case 0x24:
          uVar40 = FUN_00fd9598();
          uVar40 = uVar40 >> 0x1f & 1;
          goto LAB_00e85428;
        case 0x25:
          iVar18 = FUN_00fd9598();
          goto LAB_00e85640;
        case 0x26:
          iVar18 = FUN_00fd9610(psVar23,UNRECOVERED_JUMPTABLE);
          break;
        case 0x27:
          uVar40 = FUN_00fd9610(psVar23,UNRECOVERED_JUMPTABLE);
LAB_00e85600:
          psVar23 = (string *)FUN_00e985c8(param_2,(uVar40 ^ 0x80000000) >> 0x1f & 1,0);
          return psVar23;
        case 0x28:
          uVar40 = FUN_00fd9610(psVar23,UNRECOVERED_JUMPTABLE);
          uVar40 = uVar40 >> 0x1f & 1;
          goto LAB_00e85428;
        case 0x29:
          iVar18 = FUN_00fd9610(psVar23,UNRECOVERED_JUMPTABLE);
LAB_00e85640:
          psVar23 = (string *)FUN_00e985c8(param_2,iVar18 < 1,0);
          return psVar23;
        default:
          goto switchD_00e855ec_default;
        }
        psVar23 = (string *)FUN_00e985c8(param_2,0 < iVar18,0);
        return psVar23;
      }
      if (*(byte *)(*(long *)param_4 + 8) != 0x10) goto code_r0x00e853cc;
      unaff_x26 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)&param_16;
      unaff_x27 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)&param_18;
      param_17 = (string *)&DAT_400000000;
      param_16 = unaff_x27;
      uVar22 = FUN_00f0e9b0(param_4);
      unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)FUN_00f06fbc(uVar22,0x20);
      unaff_x24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(*(ulong *)(*(long *)param_4 + 0x20) & 0xffffffff);
      iVar18 = (uint)param_17;
      if ((int)*(ulong *)(*(long *)param_4 + 0x20) != 0) {
        param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)0x0;
        unaff_x25 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&param_15;
        goto LAB_00e85bb8;
      }
      goto LAB_00e85c40;
    }
switchD_00e855ec_default:
    uVar40 = 0;
    goto LAB_00e85428;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x3c:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x44:
    goto LAB_00e83e84;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x3d:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x45:
    do {
      unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)((int)unaff_x20 + 1);
LAB_00e85008:
      if ((int)unaff_x20 == (int)param_3) goto LAB_00e84cd4;
      cVar10 = FUN_00e8e9b0(*(undefined8 *)
                             (param_4 +
                             ((long)unaff_x20 * ((ulong)unaff_x23 & 0xffffffff) -
                             ((ulong)unaff_x23 & 0xffffffff) *
                             ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff))));
    } while (cVar10 != '\0');
    goto LAB_00e85014;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x3e:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x46:
    goto switchD_00e6a248_caseD_3e;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x3f:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x47:
    FUN_00fd9708(&param_18);
    param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)CONCAT44(param_21._4_4_,(uint)param_19);
    if ((uint)param_19 < 0x41) {
      param_20 = param_18;
LAB_00e835c0:
      param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_20 & *(ulong *)(unaff_x20 + 0x18));
      uVar13 = (uint)param_19;
LAB_00e835d0:
      cVar10 = param_22 == param_18;
      param_20 = param_22;
    }
    else {
      FUN_00fd8bd8(&param_20,&param_18);
      if ((uint)param_21 < 0x41) {
        goto LAB_00e835c0;
      }
      FUN_00fd925c(&param_20);
      uVar13 = (uint)param_21;
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,(uint)param_21);
      param_22 = param_20;
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_21 & 0xffffffff00000000);
      if (uVar13 < 0x41) {
        uVar13 = (uint)param_19;
        goto LAB_00e835d0;
      }
      cVar10 = FUN_00fd9568(&param_22,&param_18);
      FUN_00e7f4a0(&param_22);
      uVar13 = (uint)param_19;
      if (0x40 < (uint)param_21) {
        FUN_00e7f4a0(&param_20);
        uVar13 = (uint)param_19;
      }
    }
    if (cVar10 != '\0') {
      if (uVar13 < 0x41) {
        return (string *)param_4;
      }
      FUN_00e7f4a0(&param_18);
      return (string *)param_4;
    }
    if (uVar13 < 0x41) {
      sVar3 = *(short *)(param_4 + 0x12);
    }
    else {
      FUN_00e7f4a0(&param_18);
      sVar3 = *(short *)(param_4 + 0x12);
    }
    if (sVar3 == 0x2e) {
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)*(uint *)(param_4 + 0x14);
      __s = &DAT_00000018;
      goto switchD_00e6a248_caseD_81;
    }
    goto switchD_00e82460_caseD_d;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x48:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x52:
    uVar13 = *(uint *)(param_4 + 4);
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(ulong)uVar13;
    __s = (char *)((ulong)param_21 & 0xffffffff);
    bVar6 = 0x3f < uVar13;
    bVar7 = uVar13 == 0x40;
    p_Var37 = param_20;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x80:
    uStack_8 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)CONCAT44(uStack_8._4_4_,(int)__s);
    param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)CONCAT44(param_21._4_4_,(int)UNRECOVERED_JUMPTABLE);
    if (!bVar6 || bVar7) {
      param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)(0xffffffffffffffff >> (-(int)UNRECOVERED_JUMPTABLE & 0x3fU));
    }
    else {
      FUN_00fd8a88(&param_20,0xffffffffffffffff,1);
    }
    if ((0x40 < (uint)param_11) &&
       (param_10 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(param_10);
    }
    uVar13 = (uint)param_21;
    param_10 = param_20;
    param_11 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)CONCAT44(param_11._4_4_,(uint)param_21);
    unaff_x30 = p_Var37;
    if (*(string *)param_4 == (string)0x0) {
      uVar45 = *(uint *)(unaff_x20 + 8);
      if (uVar45 < 0x41) {
        psVar23 = *(string **)unaff_x20;
        if (psVar23 != (string *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar45) & 0x3f))) {
          unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)0x1;
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)(ulong)(uVar45 - 1 & 0x3f);
          __s = (char *)0x1;
switchD_00e6a248_caseD_75:
          p_Var37 = unaff_x30;
          uVar40 = (long)unaff_x23 << ((ulong)UNRECOVERED_JUMPTABLE & 0x3f);
          param_13._0_4_ = (uint)__s;
          param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)CONCAT44(param_15._4_4_,(uint)param_13);
          goto LAB_00e86414;
        }
      }
      else {
        uVar14 = FUN_00fda17c();
        if (uVar45 != uVar14) {
          param_13._0_4_ = 1;
          param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)CONCAT44(param_15._4_4_,1);
          uVar40 = 1L << (uVar45 - 1 & 0x3f);
          psVar23 = *(string **)(*(long *)unaff_x20 + (ulong)(uVar45 - 1 >> 6) * 8);
LAB_00e86414:
          param_14 = (void *)0x0;
          param_12 = (void *)0x0;
          if (((ulong)psVar23 & uVar40) == 0) {
            FUN_00fe1afc(&param_20,auStack_44 + 0x34);
            if ((0x40 < (uint)param_13) && (param_12 != (void *)0x0)) {
              operator_delete__(param_12);
            }
            puVar27 = (undefined1 *)register0x00000008;
          }
          else {
            FUN_00fe1afc(&param_20,&param_10);
            if ((0x40 < (uint)param_13) && (param_12 != (void *)0x0)) {
              operator_delete__(param_12);
            }
            puVar27 = auStack_44 + 0x34;
          }
          param_12 = param_20;
          param_13._0_4_ = (uint)param_21;
          FUN_00fe1afc(&param_20,puVar27);
          unaff_x30 = p_Var37;
          goto joined_r0x00e86134;
        }
      }
      param_17 = (string *)CONCAT44(param_17._4_4_,uVar13);
      if (uVar13 < 0x41) {
        param_16 = param_10;
LAB_00e8605c:
        param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)(0xffffffffffffffffU >> (-uVar13 & 0x3f) &
                      ((ulong)param_16 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&param_16,&param_10);
        uVar13 = (uint)param_17;
        if ((uint)param_17 < 0x41) goto LAB_00e8605c;
        FUN_00fd9788(&param_16);
      }
      FUN_00fd8e14(&param_16);
      uVar20 = (uint)param_17;
      param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_19._4_4_,(uint)param_17);
      param_18 = param_16;
      param_17 = (string *)((ulong)param_17 & 0xffffffff00000000);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,(uint)uStack_8);
      if ((uint)uStack_8 < 0x41) {
        *(undefined4 *)(param_3 + 8) = uVar20;
        *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          **)param_3 = param_16;
        *(uint *)(param_3 + 0x18) = (uint)uStack_8;
        *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          **)(param_3 + 0x10) = p_Var37;
        param_20 = p_Var37;
        goto LAB_00e8626c;
      }
      FUN_00fd8bd8(&param_20,auStack_44 + 0x34);
      *(undefined4 *)(param_3 + 8) = uVar20;
      *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)param_3 = param_18;
      *(uint *)(param_3 + 0x18) = (uint)param_21;
      *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)(param_3 + 0x10) = param_20;
      UNRECOVERED_JUMPTABLE = param_16;
      uVar13 = (uint)param_17;
    }
    else {
      param_12 = (void *)0x0;
      param_13._0_4_ = 1;
      param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_15._4_4_,1);
      param_14 = (void *)0x0;
      FUN_00fe19bc(&param_20,auStack_44 + 0x34);
      if ((0x40 < (uint)param_13) && (param_12 != (void *)0x0)) {
        operator_delete__(param_12);
      }
      param_12 = param_20;
      param_13._0_4_ = (uint)param_21;
      FUN_00fe19bc(&param_20,&param_10);
joined_r0x00e86134:
      if ((0x40 < (uint)param_15) && (param_14 != (void *)0x0)) {
        operator_delete__(param_14);
      }
      unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)&param_12;
      param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&param_20;
      param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_15._4_4_,(uint)param_21);
      param_14 = param_20;
      if (*(string *)param_4 == (string)0x0) {
        FUN_00fda7b4(param_2,unaff_x23,*(undefined4 *)(param_4 + 4));
        if ((0x40 < (uint)param_13) &&
           (param_12 !=
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0)) {
          operator_delete__(param_12);
        }
        unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&param_14;
        param_12 = param_20;
        param_13._0_4_ = (uint)param_21;
        FUN_00fda7b4(param_2,unaff_x20,*(undefined4 *)(param_4 + 4));
        if (0x40 < (uint)param_15) goto LAB_00e861b8;
switchD_00e6a248_caseD_58:
      }
      else {
        FUN_00fda758(unaff_x23);
        if ((0x40 < (uint)param_13) &&
           (param_12 !=
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0)) {
          operator_delete__(param_12);
        }
        unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&param_14;
        param_12 = param_20;
        param_13._0_4_ = (uint)param_21;
        FUN_00fda758(param_2,unaff_x20,*(undefined4 *)(param_4 + 4));
        if (0x40 < (uint)param_15) {
LAB_00e861b8:
          unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)&param_14;
          if (param_14 !=
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)0x0) {
            operator_delete__(param_14);
          }
        }
      }
      param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_15._4_4_,(uint)param_21);
      param_14 = param_20;
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,(uint)param_13);
      if ((uint)param_13 < 0x41) {
        param_20 = param_12;
      }
      else {
        FUN_00fd8bd8(param_2,unaff_x23);
      }
      param_17 = (string *)CONCAT44(param_17._4_4_,(uint)param_15);
      if ((uint)param_15 < 0x41) {
        param_16 = param_14;
      }
      else {
        FUN_00fd8bd8(&param_16,unaff_x20);
      }
      FUN_00fd902c(&param_16,1);
      *(uint *)(param_3 + 8) = (uint)param_21;
      *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)param_3 = param_20;
      *(uint *)(param_3 + 0x18) = (uint)param_17;
      param_18 = param_16;
      *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)(param_3 + 0x10) = param_16;
      UNRECOVERED_JUMPTABLE = param_12;
      p_Var37 = unaff_x30;
      uVar13 = (uint)param_13;
      if ((0x40 < (uint)param_15) &&
         (param_14 !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0)) {
        operator_delete__(param_14);
        UNRECOVERED_JUMPTABLE = param_12;
        uVar13 = (uint)param_13;
      }
    }
    if ((0x40 < uVar13) &&
       (UNRECOVERED_JUMPTABLE !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(UNRECOVERED_JUMPTABLE);
    }
LAB_00e8626c:
    if ((0x40 < (uint)param_11) &&
       (param_10 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(param_10);
    }
    if (((uint)uStack_8 < 0x41) ||
       (p_Var37 ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      return (string *)param_3;
    }
    operator_delete__(p_Var37);
    return (string *)param_3;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x49:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x53:
    UNRECOVERED_JUMPTABLE = param_2;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x96:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9e:
    uVar13 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE);
    __s = (char *)(ulong)(uVar19 == uVar13);
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)0x0;
switchD_00e6a248_caseD_e4:
    if ((int)__s != 0) {
      *(undefined4 *)unaff_x23 = 0x23;
      FUN_007c4338(param_3,param_4);
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)0x1;
    }
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x4c:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x50:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x84:
    goto switchD_00e6a248_caseD_4c;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x4d:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x51:
    goto switchD_00e6a248_caseD_4d;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x58:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe6:
    goto switchD_00e6a248_caseD_58;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x59:
    UNRECOVERED_JUMPTABLE =
         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           **)(unaff_x20 + 0x18);
    if (UNRECOVERED_JUMPTABLE ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      return (string *)param_4;
    }
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xca:
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(ulong)(UNRECOVERED_JUMPTABLE ==
                   (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)0x1);
switchD_00e6a248_caseD_35:
    if ((int)UNRECOVERED_JUMPTABLE != 0) {
      return (string *)param_4;
    }
    goto LAB_00e82538;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x5a:
    goto switchD_00e6a248_caseD_5a;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x5c:
    goto switchD_00e6a248_caseD_5c;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x60:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6d:
    goto LAB_00e882ac;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x63:
    FUN_00e85e7c(param_3,(ulong)param_2 & 0xffffffff);
    return (string *)param_3;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x64:
    goto switchD_00e6a248_caseD_64;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x65:
    goto switchD_00e6a248_caseD_65;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x68:
    FUN_00fd8a88(&param_14,0,0);
    FUN_00e86728(param_3,&param_16,&param_14);
    if ((0x40 < (uint)param_15) &&
       (param_14 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(param_14);
    }
    if ((0x40 < (uint)param_17) &&
       (param_16 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(param_16);
    }
    if (((uint)param_13 < 0x41) ||
       (param_12 ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      return (string *)param_3;
    }
    operator_delete__(param_12);
    return (string *)param_3;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x69:
    __s = &DAT_00000018;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe1:
    uVar40 = (ulong)UNRECOVERED_JUMPTABLE & 0xfffffff;
    if (*(char *)(**(long **)(param_4 + ((ulong)((int)uVar40 - 1) * (long)__s - (long)__s * uVar40))
                 + 8) != '\x10') {
      param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)&param_30;
      param_30 = &param_32;
      param_31._0_4_ = 0;
      param_31._4_4_ = 0x10;
      if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)&DAT_00000010 < unaff_x20 + uVar40) {
        FUN_00ffe354(param_15,param_30,unaff_x20 + uVar40,8);
        uVar34 = (ulong)(uint)param_31;
        uVar40 = (ulong)*(uint *)(param_4 + 0x14) & 0xfffffff;
        uVar29 = param_31._4_4_ - uVar34;
      }
      else {
        uVar29 = 0x10;
        uVar34 = 0;
      }
      psVar41 = (string *)(param_4 + -0x18);
      psVar23 = (string *)(param_4 + uVar40 * -0x18 + 0x18);
      uVar40 = ((long)psVar41 - (long)psVar23 >> 3) * -0x5555555555555555;
      if (uVar29 < uVar40) {
        FUN_00ffe354(param_15,param_15 + 0x10,uVar40 + uVar34,8);
        uVar34 = (ulong)(uint)param_31;
      }
      UNRECOVERED_JUMPTABLE = param_30 + uVar34 * 8;
      if (psVar23 != psVar41) {
        do {
          uVar22 = *(undefined8 *)psVar23;
          psVar23 = psVar23 + 0x18;
          if (UNRECOVERED_JUMPTABLE !=
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)0x0) {
            *(undefined8 *)UNRECOVERED_JUMPTABLE = uVar22;
          }
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8;
        } while (psVar41 != psVar23);
        uVar34 = (ulong)(uint)param_31;
      }
      param_31._0_4_ = (int)uVar34 + (int)uVar40;
      plVar43 = *(long **)(param_4 +
                          (ulong)((int)((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) - 1) * 0x18 +
                          ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18);
      cVar10 = FUN_00e8e9b0();
      if (cVar10 == '\0') {
        puVar28 = (undefined8 *)*plVar43;
        if (puVar28 == *(undefined8 **)unaff_x26) {
          plVar43 = (long *)FUN_00e9b02c(0xc);
        }
        else {
          uVar45 = *(uint *)(*(undefined8 **)unaff_x26 + 1) >> 8;
          if (uVar45 < *(uint *)(puVar28 + 1) >> 8) {
            uVar45 = *(uint *)(puVar28 + 1) >> 8;
          }
          if (uVar45 < 0x40) {
            uVar45 = 0x40;
          }
          uVar22 = thunk_FUN_00f06fbc(*puVar28,uVar45);
          uVar25 = FUN_00e9aae0();
          uVar22 = FUN_00e9aae0(plVar43,uVar22);
          plVar43 = (long *)FUN_00e9b02c(0xc,uVar25,uVar22,0,0);
        }
      }
      param_29 = plVar43;
      if (param_31._4_4_ <= (uint)param_31) {
        FUN_00ffe354(param_15,param_15 + 0x10,0,8);
      }
      UNRECOVERED_JUMPTABLE = unaff_x27 + 8;
      sVar44 = (long)(unaff_x27 + (long)unaff_x20 * 8) - (long)UNRECOVERED_JUMPTABLE;
      *(long **)(param_30 + (ulong)(uint)param_31 * 8) = param_29;
      uVar40 = (long)sVar44 >> 3;
      param_31._0_4_ = (uint)param_31 + 1;
      if ((ulong)param_31._4_4_ - (ulong)(uint)param_31 < uVar40) {
        FUN_00ffe354(param_15,param_15 + 0x10,uVar40 + (uint)param_31,8);
      }
      if (UNRECOVERED_JUMPTABLE != unaff_x27 + (long)unaff_x20 * 8) {
        memcpy(param_30 + (ulong)(uint)param_31 * 8,UNRECOVERED_JUMPTABLE,sVar44);
      }
      param_31._0_4_ = (uint)param_31 + (int)uVar40;
      unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)0x0;
      if ((byte)*(string *)(param_4 + 0x11) >> 2 != 0) {
        uVar45 = ((byte)*(string *)(param_4 + 0x11) >> 2) - 1;
        psVar23 = (string *)(ulong)uVar45;
        param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(param_16._4_4_,uVar45);
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff);
switchD_00e6a248_caseD_ac:
        unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)0x1;
        if ((int)UNRECOVERED_JUMPTABLE + -2 == (int)psVar23) {
          bVar11 = FUN_00e8e9b0();
          unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       *)(ulong)bVar11;
        }
      }
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)FUN_00eff740(param_4);
      param_6 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x0;
      p_Var35 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)(uint)param_31;
      __s = (char *)(((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * 0x18);
      p_Var37 = param_30;
switchD_00e6a248_caseD_c2:
      if (uVar13 != 0) {
        param_6 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)((ulong)((byte)*(string *)(param_4 + 0x11) >> 1) & 1);
      }
      param_29._0_5_ = CONCAT14((char)unaff_x20,(uint)param_29);
      if ((int)unaff_x20 == 0) {
        psVar23 = (string *)
                  FUN_00e9b3a8(UNRECOVERED_JUMPTABLE,*(undefined8 *)(param_4 + -(long)__s),p_Var37,
                               p_Var35,param_6,&param_29,0);
      }
      else {
        param_29 = (long *)CONCAT44(param_29._4_4_,(uint)param_16);
        psVar23 = (string *)
                  FUN_00e9b3a8(UNRECOVERED_JUMPTABLE,*(undefined8 *)(param_4 + -(long)__s),p_Var37,
                               p_Var35,param_6,&param_29,0);
      }
      goto LAB_00e83f84;
    }
LAB_00e83e84:
    cVar10 = FUN_00e8f0ec(param_4);
    if ((((cVar10 == '\0') ||
         (unaff_x20 <
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x2)) || (cVar10 = FUN_00e8e9b0(), cVar10 == '\0')) ||
       (lVar21 = **(long **)(param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18),
       *(char *)(lVar21 + 8) != '\x0f')) {
      unaff_x24 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    **)param_4;
    }
    else {
      unaff_x24 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    **)param_4;
      if (((unaff_x24[8] ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             )0xf) && (*(char *)(*(long *)(lVar21 + 0x18) + 8) == '\x0e')) &&
         ((*(char *)(*(long *)(unaff_x24 + 0x18) + 8) == '\x0e' &&
          ((*(long *)(*(long *)(lVar21 + 0x18) + 0x18) ==
            *(long *)(*(long *)(unaff_x24 + 0x18) + 0x18) &&
           (*(uint *)(lVar21 + 8) >> 8 == *(uint *)(unaff_x24 + 8) >> 8)))))) {
        param_30._0_5_ = CONCAT14(param_3[4],param_30._0_4_);
        if (param_3[4] !=
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             )0x0) {
          param_30 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)CONCAT44(param_30._4_4_,*(undefined4 *)param_3);
        }
        psVar23 = (string *)FUN_00e9b3a8();
        return psVar23;
      }
    }
    param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)&param_30;
    UNRECOVERED_JUMPTABLE =
         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           **)unaff_x27;
    __s = (char *)&param_32;
switchD_00e6a248_caseD_f9:
    param_31._0_4_ = 0;
    param_31._4_4_ = 8;
    uVar45 = (uint)(1 < (byte)((char)UNRECOVERED_JUMPTABLE[0x10] - 0xcU));
    param_30 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)__s;
    if (uVar19 != 1) {
      param_17 = (string *)((long)unaff_x20 << 3);
      uVar14 = 1;
      param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)__s;
      do {
        p_Var35 = unaff_x23;
        UNRECOVERED_JUMPTABLE =
             *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(unaff_x27 + (ulong)uVar14 * 8);
        p_Var37 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)uVar14;
        if ((byte)((char)UNRECOVERED_JUMPTABLE[0x10] - 0xcU) < 2) {
          uVar17 = uVar14 - 1;
          if ((byte)(*(char *)(*(long *)(unaff_x27 + (ulong)uVar17 * 8) + 0x10) - 0xcU) < 2) {
            if (param_3[4] !=
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 )0x0) {
              if (*(int *)param_3 + 1U == uVar14) goto LAB_00e83c74;
            }
            if (p_Var35[8] !=
                (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 )0xd) {
              if (p_Var35[8] ==
                  (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   )0x10) goto LAB_00e83c6c;
              if (UNRECOVERED_JUMPTABLE[0x10] ==
                  (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   )0xd) {
                param_16 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                             **)(p_Var35 + 0x20);
                param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            *)CONCAT44(param_21._4_4_,uVar17);
                param_19 = UNRECOVERED_JUMPTABLE;
                param_20 = p_Var35;
                param_22 = p_Var37;
                cVar10 = FUN_00e7f77c(param_16,UNRECOVERED_JUMPTABLE);
                UNRECOVERED_JUMPTABLE = param_19;
                p_Var35 = param_20;
                if (cVar10 == '\0') {
                  if (*(uint *)(param_19 + 0x20) < 0x41) {
                    uVar40 = (ulong)(0x40 - *(uint *)(param_19 + 0x20));
                    lVar21 = ((long)*(long **)(param_19 + 0x18) << (uVar40 & 0x3f)) >>
                             (uVar40 & 0x3f);
                  }
                  else {
                    lVar21 = **(long **)(param_19 + 0x18);
                  }
                  p_Var37 = param_22;
                  p_Var24 = param_16;
                  uVar17 = (uint)param_21;
                  if (lVar21 < 0) goto LAB_00e83c6c;
LAB_00e844e0:
                  if (unaff_x24[8] ==
                      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       )0xd) {
LAB_00e84838:
                    uVar45 = 1;
                    UNRECOVERED_JUMPTABLE =
                         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           **)(unaff_x27 + (long)p_Var37 * 8);
                  }
                  else {
                    UNRECOVERED_JUMPTABLE =
                         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *)(ulong)(uint)param_31;
                    param_20 = p_Var37;
                    if (unaff_x20 < UNRECOVERED_JUMPTABLE) {
                      p_Var24 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  **)(p_Var35 + 0x20);
                      param_21 = p_Var35;
                      param_31._0_4_ = uVar19;
                    }
                    else if (UNRECOVERED_JUMPTABLE < unaff_x20) {
                      if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           *)(ulong)param_31._4_4_ < unaff_x20) {
                        param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                    *)CONCAT44(param_16._4_4_,uVar17);
                        param_19 = p_Var35;
                        FUN_00ffe354(param_15,param_18);
                        UNRECOVERED_JUMPTABLE =
                             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              *)(ulong)(uint)param_31;
                        p_Var35 = param_19;
                        uVar17 = (uint)param_16;
                      }
                      for (UNRECOVERED_JUMPTABLE = param_30 + (long)UNRECOVERED_JUMPTABLE * 8;
                          UNRECOVERED_JUMPTABLE != param_30 + (long)param_17;
                          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 8) {
                        if (UNRECOVERED_JUMPTABLE !=
                            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                             *)0x0) {
                          *(undefined8 *)UNRECOVERED_JUMPTABLE = 0;
                        }
                      }
                      p_Var24 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  **)(p_Var35 + 0x20);
                      param_21 = p_Var35;
                      param_31._0_4_ = uVar19;
                    }
                    else {
                      param_21 = p_Var35;
                    }
                    param_16 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                 **)(unaff_x27 + (long)param_20 * 8);
                    plVar43 = *(long **)(param_30 + (ulong)uVar17 * 8);
                    if (plVar43 == (long *)0x0) {
                      plVar43 = *(long **)(unaff_x27 + (ulong)uVar17 * 8);
                    }
                    lVar21 = *(long *)param_16;
                    cVar10 = *(char *)(lVar21 + 8);
                    bVar7 = *(char *)(*plVar43 + 8) == '\x10';
                    param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_23._4_4_,(uint)bVar7);
                    uVar32 = (uint)(cVar10 == '\x10');
                    param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_22._4_4_,(uint)(bVar7 || cVar10 == '\x10'));
                    if (uVar32 < bVar7) {
                      param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)CONCAT44(param_19._4_4_,uVar17);
                      param_24 = param_20;
                      param_20 = p_Var24;
                      param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)FUN_00e99780(*(undefined4 *)(*plVar43 + 0x20),param_16);
                      lVar21 = *(long *)param_16;
                      cVar10 = *(char *)(lVar21 + 8);
                      UNRECOVERED_JUMPTABLE = param_24;
                      p_Var24 = param_20;
                      uVar17 = (uint)param_19;
                    }
                    else {
                      UNRECOVERED_JUMPTABLE = param_20;
                      if (uVar32 != bVar7) {
                        param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                    *)CONCAT44(param_19._4_4_,uVar17);
                        param_24 = param_20;
                        param_20 = p_Var24;
                        plVar43 = (long *)FUN_00e99780(*(undefined4 *)(lVar21 + 0x20),plVar43);
                        lVar21 = *(long *)param_16;
                        cVar10 = *(char *)(lVar21 + 8);
                        UNRECOVERED_JUMPTABLE = param_24;
                        p_Var24 = param_20;
                        uVar17 = (uint)param_19;
                      }
                    }
                    if (cVar10 == '\x10') {
                      lVar21 = **(long **)(lVar21 + 0x10);
                    }
                    param_20 = param_21;
                    param_21 = UNRECOVERED_JUMPTABLE;
                    param_19._0_4_ = uVar17;
                    uVar22 = FUN_00e985c8(lVar21,p_Var24,0);
                    UNRECOVERED_JUMPTABLE = param_20;
                    if ((int)param_22 != 0) {
                      if ((uint)param_23 == 0) {
                        uVar20 = *(undefined4 *)(*(long *)param_16 + 0x20);
                      }
                      else {
                        uVar20 = *(undefined4 *)(*plVar43 + 0x20);
                      }
                      uVar22 = FUN_00e99780(uVar20,uVar22);
                      UNRECOVERED_JUMPTABLE = param_20;
                    }
                    param_20 = param_30;
                    param_25._4_4_ = (uint)param_19;
                    param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)uVar22;
                    param_26 = UNRECOVERED_JUMPTABLE;
                    uVar22 = FUN_00e9b2ac(param_16,uVar22);
                    param_24 = param_21;
                    *(undefined8 *)(param_20 + (long)param_21 * 8) = uVar22;
                    param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)FUN_00e9b12c(param_16,param_19,0);
                    uVar17 = FUN_00f04d88(*plVar43);
                    param_20._0_4_ = uVar17;
                    uVar17 = FUN_00f04d88(*(undefined8 *)param_19);
                    if (uVar17 < (uint)param_20) {
                      uVar17 = (uint)param_20;
                    }
                    if (uVar17 < 0x40) {
                      uVar17 = 0x40;
                    }
                    param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_20._4_4_,uVar17);
                    uVar22 = FUN_00f0e9b0(param_19);
                    param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)thunk_FUN_00f06fbc(uVar22,(ulong)param_20 & 0xffffffff);
                    bVar7 = (int)param_22 != 0;
                    param_22 = param_26;
                    UNRECOVERED_JUMPTABLE = param_24;
                    uVar17 = param_25._4_4_;
                    if (bVar7) {
                      if ((uint)param_23 == 0) {
                        uVar20 = *(undefined4 *)(*(long *)param_16 + 0x20);
                      }
                      else {
                        uVar20 = *(undefined4 *)(*plVar43 + 0x20);
                      }
                      param_23 = param_24;
                      param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)CONCAT44(param_16._4_4_,param_25._4_4_);
                      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)FUN_00f08c08(param_21,uVar20);
                      UNRECOVERED_JUMPTABLE = param_23;
                      uVar17 = (uint)param_16;
                    }
                    lVar21 = *plVar43;
                    if (*(char *)(lVar21 + 8) == '\x10') {
                      lVar21 = **(long **)(lVar21 + 0x10);
                    }
                    param_23 = UNRECOVERED_JUMPTABLE;
                    param_16._0_4_ = uVar17;
                    cVar10 = FUN_00f04408(lVar21,(ulong)param_20 & 0xffffffff);
                    if (cVar10 == '\0') {
                      plVar43 = (long *)FUN_00e9a8c4(plVar43,param_21,0);
                    }
                    lVar21 = *(long *)param_19;
                    if (*(char *)(lVar21 + 8) == '\x10') {
                      lVar21 = **(long **)(lVar21 + 0x10);
                    }
                    cVar10 = FUN_00f04408(lVar21,(ulong)param_20 & 0xffffffff);
                    UNRECOVERED_JUMPTABLE = param_22;
                    param_22 = param_23;
                    if (cVar10 == '\0') {
                      param_20 = UNRECOVERED_JUMPTABLE;
                      param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                  *)FUN_00e9a8c4(param_19,param_21,0);
                      UNRECOVERED_JUMPTABLE = param_20;
                    }
                    param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_20._4_4_,(uint)param_16);
                    param_16 = param_30;
                    param_21 = UNRECOVERED_JUMPTABLE;
                    uVar22 = FUN_00e9b090(plVar43,param_19,0,0);
                    *(undefined8 *)(param_16 + ((ulong)param_20 & 0xffffffff) * 8) = uVar22;
                    UNRECOVERED_JUMPTABLE =
                         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           **)(unaff_x27 + (long)param_22 * 8);
                    p_Var35 = param_21;
                  }
                }
              }
              else {
                param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            *)CONCAT44(param_21._4_4_,uVar17);
                param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            *)((ulong)param_19 & 0xffffffff00000000);
                param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            *)CONCAT44(param_16._4_4_,1);
                param_20 = UNRECOVERED_JUMPTABLE;
                param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            *)((long)p_Var37 << 3);
                param_23 = p_Var35;
                param_24 = p_Var37;
                uVar15 = FUN_00e8f974(UNRECOVERED_JUMPTABLE);
                UNRECOVERED_JUMPTABLE = param_20;
                p_Var35 = param_23;
                p_Var37 = param_24;
                p_Var24 = param_22;
                uVar32 = (uint)param_21;
                uVar17 = (uint)param_19;
                if (uVar15 == 0) {
                  UNRECOVERED_JUMPTABLE =
                       *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         **)(unaff_x27 + (long)param_24 * 8);
                }
                else {
                  do {
                    param_25._4_4_ = uVar15;
                    param_24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_24._4_4_,uVar32);
                    param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_23._4_4_,uVar17);
                    param_19 = p_Var35;
                    param_22 = UNRECOVERED_JUMPTABLE;
                    param_26 = p_Var24;
                    param_27 = p_Var37;
                    param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)FUN_00e987e4(UNRECOVERED_JUMPTABLE,uVar17);
                    param_21 = param_19;
                    param_19 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                 **)(param_19 + 0x20);
                    uVar16 = FUN_00e7f77c(param_19,param_20);
                    uVar16 = uVar16 & (uint)param_16;
                    param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)CONCAT44(param_16._4_4_,uVar16);
                    uVar40 = (ulong)(0x40 - *(uint *)(param_20 + 0x20));
                    if (*(uint *)(param_20 + 0x20) < 0x41) {
                      lVar21 = ((long)*(long **)(param_20 + 0x18) << (uVar40 & 0x3f)) >>
                               (uVar40 & 0x3f);
                    }
                    else {
                      lVar21 = **(long **)(param_20 + 0x18);
                    }
                    uVar17 = (uint)param_23 + 1;
                    p_Var35 = param_21;
                    p_Var37 = param_27;
                    if (lVar21 < 0) goto LAB_00e84838;
                    UNRECOVERED_JUMPTABLE = param_22;
                    p_Var24 = param_26;
                    uVar32 = (uint)param_24;
                    uVar15 = param_25._4_4_;
                  } while (uVar17 != param_25._4_4_);
                  if (uVar16 == 0) {
                    p_Var24 = param_19;
                    uVar17 = (uint)param_24;
                    if (uVar45 == 0) goto LAB_00e844e0;
                  }
                  UNRECOVERED_JUMPTABLE =
                       *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                         **)(unaff_x27 + (long)param_26);
                }
              }
            }
          }
        }
        else {
LAB_00e83c6c:
          uVar45 = 1;
        }
LAB_00e83c74:
        uVar14 = uVar14 + 1;
        unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)FUN_00f056cc(p_Var35,UNRECOVERED_JUMPTABLE);
        if (uVar19 == uVar14) goto LAB_00e83e24;
        unaff_x24 = p_Var35;
      } while( true );
    }
LAB_00e83f68:
    psVar23 = (string *)0x0;
    if (((uVar13 ^ 1) <= uVar45) || (*(string *)(param_4 + 0x10) != (string)0x3)) goto LAB_00e83f84;
    if (((byte)*(string *)(param_4 + 0x20) & 0xf) == 9) {
LAB_00e84888:
      psVar23 = (string *)0x0;
    }
    else {
      cVar10 = FUN_00e8e9b0(*(undefined8 *)unaff_x27);
      if (cVar10 == '\0') {
        lVar21 = *(long *)unaff_x27;
        if (*(char *)(lVar21 + 0x10) == '\r') {
          uVar13 = *(uint *)(lVar21 + 0x20);
          if (uVar13 < 0x41) {
            cVar10 = *(long *)(lVar21 + 0x18) == 1;
          }
          else {
            iVar18 = FUN_00fd9f6c(lVar21 + 0x18);
            cVar10 = iVar18 == uVar13 - 1;
          }
        }
        else {
          lVar21 = FUN_00e99104();
          if ((lVar21 == 0) || (*(char *)(lVar21 + 0x10) != '\r')) goto LAB_00e84888;
          cVar10 = FUN_00846f14(lVar21 + 0x18);
        }
        if (cVar10 == '\0') goto LAB_00e84888;
        if (uVar19 != 1) {
          uVar40 = 1;
          do {
            lVar21 = uVar40 * 8;
            uVar13 = (int)uVar40 + 1;
            uVar40 = (ulong)uVar13;
            cVar10 = FUN_00e8e9b0(*(undefined8 *)(unaff_x27 + lVar21));
            if (cVar10 == '\0') {
              psVar23 = (string *)0x0;
              goto LAB_00e83f84;
            }
          } while (uVar19 != uVar13);
        }
      }
      param_29._0_5_ = CONCAT14(param_3[4],(uint)param_29);
      if (param_3[4] !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           )0x0) {
        param_29 = (long *)CONCAT44(param_29._4_4_,*(undefined4 *)param_3);
      }
      psVar23 = (string *)FUN_00e9b3a8();
    }
LAB_00e83f84:
    if (param_30 != param_15 + 0x10) {
      free(param_30);
    }
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6a:
    goto switchD_00e6a248_caseD_6a;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6b:
    goto switchD_00e6a248_caseD_6b;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x6c:
    psVar23 = (string *)FUN_00e939c8();
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x71:
    *(uint *)(unaff_x20 + 8) = uVar17;
    FUN_00fd8bd8();
    uVar13 = *(uint *)(param_2 + 8);
    *(uint *)(unaff_x20 + 0x18) = uVar13;
    if (uVar13 < 0x41) {
      *(undefined8 *)(unaff_x20 + 0x10) = *(undefined8 *)(param_4 + 0x10);
      return (string *)unaff_x20;
    }
    FUN_00fd8bd8(unaff_x20 + 0x10,param_2);
    return (string *)unaff_x20;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x74:
    goto switchD_00e6a248_caseD_74;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x75:
    goto switchD_00e6a248_caseD_75;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x76:
    lVar39 = lVar21 + 0xe6a25c;
    uVar13 = *(uint *)(lVar21 + 0xe6a254);
    if (0x40 < uVar13) {
      cVar10 = FUN_00fd9568(UNRECOVERED_JUMPTABLE,lVar39);
      if ((cVar10 == '\0') || (uVar45 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE), uVar13 != uVar45))
      goto LAB_00e8885c;
      *(uint *)(param_1 + 8) = uVar13;
LAB_00e888cc:
      FUN_00fd8bd8(param_1,UNRECOVERED_JUMPTABLE);
      goto LAB_00e88914;
    }
    if ((*(long *)UNRECOVERED_JUMPTABLE == *(long *)(lVar21 + 0xe6a25c)) &&
       (*(long *)UNRECOVERED_JUMPTABLE == 0)) {
      *(uint *)(param_1 + 8) = uVar13;
    }
    else {
LAB_00e8885c:
      cVar10 = FUN_00fd9568(0xe6a24c,0xe6a25c);
      if ((cVar10 == '\0') || (iVar18 = FUN_00fda17c(0xe6a24c), iVar18 != -0x68000012)) {
        cVar10 = FUN_00fd9568(0xe6a24c,0xe6a25c);
        if ((cVar10 != '\0') && (iVar18 = FUN_00fd9f6c(0xe6a24c), iVar18 == -0x68000012)) {
          *(undefined4 *)(param_1 + 8) = 0x97ffffee;
          goto LAB_00e88970;
        }
        if (uVar13 < 0x41) {
          if (*(ulong *)UNRECOVERED_JUMPTABLE == *(ulong *)(lVar21 + 0xe6a25c)) {
            bVar7 = *(ulong *)UNRECOVERED_JUMPTABLE ==
                    0xffffffffffffffffU >> ((ulong)(0x40 - uVar13) & 0x3f);
            goto LAB_00e88a24;
          }
LAB_00e88998:
          iVar18 = FUN_00fd9598(UNRECOVERED_JUMPTABLE,lVar39);
          if (0 < iVar18) {
            iVar18 = FUN_00fd9598(0xe6a24c,0xe6a25c);
            if (iVar18 < 1) {
              iVar18 = FUN_00fd9598(0xe6a24c,lVar39);
              if (-1 < iVar18) {
                iVar18 = FUN_00fd9598(0xe6a24c,UNRECOVERED_JUMPTABLE);
                if (-1 < iVar18) goto LAB_00e88a28;
                iVar18 = FUN_00fd9598(0xe6a25c,UNRECOVERED_JUMPTABLE);
                if (iVar18 < 1) goto LAB_00e88be8;
                goto LAB_00e88b28;
              }
              iVar18 = FUN_00fd9598(0xe6a25c,lVar39);
              if (iVar18 < 0) goto LAB_00e88d0c;
              iVar18 = FUN_00fd9598(0xe6a25c,UNRECOVERED_JUMPTABLE);
              if (0 < iVar18) goto LAB_00e88cf8;
            }
            else {
              iVar18 = FUN_00fd9598(0xe6a25c,lVar39);
              if (iVar18 < 0) {
                iVar18 = FUN_00fd9598(0xe6a24c,lVar39);
                if (iVar18 < 0) {
LAB_00e88cf8:
                  cVar10 = FUN_00e86d14(UNRECOVERED_JUMPTABLE,0xe6a24c);
                  if (cVar10 != '\0') {
LAB_00e88c40:
                    FUN_00de2124(param_1,UNRECOVERED_JUMPTABLE);
                    return (string *)param_1;
                  }
LAB_00e88d0c:
                  FUN_00de2124(param_1,0xe6a24c);
                  return (string *)param_1;
                }
                iVar18 = FUN_00fd9598(0xe6a24c,UNRECOVERED_JUMPTABLE);
                if (-1 < iVar18) goto LAB_00e88d0c;
LAB_00e88b28:
                if (uVar13 < 0x41) {
                  in_stack_ffffffffffffffa0 = *(void **)UNRECOVERED_JUMPTABLE;
                }
                else {
                  FUN_00fd8bd8(auStack_44 + -0x1c,UNRECOVERED_JUMPTABLE);
                }
                uStack_48 = 0x52800541;
                FUN_00fd8bd8(auStack_44 + -0xc,0xe6a25c);
                goto LAB_00e88b5c;
              }
              iVar18 = FUN_00fd9598(0xe6a25c,UNRECOVERED_JUMPTABLE);
              if (0 < iVar18) {
                cVar10 = FUN_00e86d14(UNRECOVERED_JUMPTABLE,0xe6a24c);
                if (cVar10 != '\0') goto LAB_00e88c40;
                *(undefined4 *)(param_1 + 8) = 0x97ffffee;
                goto LAB_00e88970;
              }
              iVar18 = FUN_00fd9598(0xe6a24c,UNRECOVERED_JUMPTABLE);
              if (iVar18 < 0) goto LAB_00e88c40;
            }
LAB_00e88c08:
            uVar13 = 0x97ffffee;
            FUN_00fd8bd8(auStack_44 + -0x1c,0xe6a24c);
            uStack_48 = *(uint *)(lVar21 + 0xe6a264);
            if (uStack_48 < 0x41) {
              in_stack_ffffffffffffffb0 = *(void **)(lVar21 + 0xe6a25c);
            }
            else {
              FUN_00fd8bd8(auStack_44 + -0xc,lVar39);
            }
LAB_00e88b5c:
            FUN_00e86728(param_1,auStack_44 + -0x1c,auStack_44 + -0xc);
            if ((0x40 < uStack_48) && (in_stack_ffffffffffffffb0 != (void *)0x0)) {
              operator_delete__(in_stack_ffffffffffffffb0);
            }
            if (uVar13 < 0x41) {
              return (string *)param_1;
            }
            if (in_stack_ffffffffffffffa0 == (void *)0x0) {
              return (string *)param_1;
            }
            operator_delete__(in_stack_ffffffffffffffa0);
            return (string *)param_1;
          }
          iVar18 = FUN_00fd9598(0xe6a24c,0xe6a25c);
          if (0 < iVar18) {
            switchD_00e6a248::caseD_76(param_1,0xe6a24c,UNRECOVERED_JUMPTABLE);
            return (string *)param_1;
          }
          iVar18 = FUN_00fd9598(UNRECOVERED_JUMPTABLE,0xe6a24c);
          if (-1 < iVar18) {
            iVar18 = FUN_00fd9598(lVar39,0xe6a25c);
            if (iVar18 < 0) goto LAB_00e88c40;
            iVar18 = FUN_00fd9598(UNRECOVERED_JUMPTABLE,0xe6a25c);
            if (-1 < iVar18) goto LAB_00e88be8;
            goto LAB_00e88b28;
          }
          iVar18 = FUN_00fd9598(lVar39,0xe6a24c);
          if (iVar18 < 1) {
LAB_00e88be8:
            FUN_00e85e24(param_1,uVar13);
            return (string *)param_1;
          }
          iVar18 = FUN_00fd9598(lVar39,0xe6a25c);
          if (iVar18 < 0) goto LAB_00e88c08;
        }
        else {
          cVar10 = FUN_00fd9568(UNRECOVERED_JUMPTABLE,lVar39);
          if (cVar10 == '\0') goto LAB_00e88998;
          uVar45 = FUN_00fda17c(UNRECOVERED_JUMPTABLE);
          bVar7 = uVar13 == uVar45;
LAB_00e88a24:
          if (!bVar7) goto LAB_00e88998;
        }
LAB_00e88a28:
        *(undefined4 *)(param_1 + 8) = 0x97ffffee;
LAB_00e88970:
        FUN_00fd8bd8(param_1,0xe6a24c);
        *(undefined4 *)(param_1 + 0x18) = 0x52800541;
        FUN_00fd8bd8(param_1 + 0x10,0xe6a25c);
        return (string *)param_1;
      }
      *(uint *)(param_1 + 8) = uVar13;
      if (0x40 < uVar13) goto LAB_00e888cc;
    }
    *(undefined8 *)param_1 = *(undefined8 *)UNRECOVERED_JUMPTABLE;
LAB_00e88914:
    uVar13 = *(uint *)(lVar21 + 0xe6a264);
    *(uint *)(param_1 + 0x18) = uVar13;
    if (uVar13 < 0x41) {
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar21 + 0xe6a25c);
    }
    else {
      FUN_00fd8bd8(param_1 + 0x10,lVar39);
    }
    return (string *)param_1;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x77:
    psVar23 = (string *)FUN_00e985c8(param_2,(byte)_Var9 < 0x11);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x78:
    goto switchD_00e6a248_caseD_78;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x79:
    if (lVar21 == -8) {
      uVar40 = *(ulong *)((long)*(void **)param_4 + -0x18);
      uVar29 = *(ulong *)((long)pvRamaa1303e052800561 + -0x18);
      sVar44 = uVar40;
      if (uVar29 < uVar40) {
        sVar44 = uVar29;
      }
      uVar13 = memcmp(pvRamaa1303e052800561,*(void **)param_4,sVar44);
      uVar34 = (ulong)uVar13;
      if (uVar13 == 0) {
        uVar34 = uVar29 - uVar40;
        if (0x7fffffff < (long)uVar34) goto LAB_00e79cc0;
        if ((long)uVar34 < -0x80000000) {
          return (string *)0x0;
        }
      }
      if ((int)uVar34 < 0) {
        return (string *)0x0;
      }
      goto LAB_00e79cc0;
    }
    __s1 = *(void **)param_4;
    uVar40 = *(ulong *)((long)__s1 + -0x18);
    sVar44 = uRama94263f7a9415bdd;
    if (uVar40 < uRama94263f7a9415bdd) {
      sVar44 = uVar40;
    }
    uVar13 = memcmp(__s1,(void *)0xa94263f7a9415bf5,sVar44);
    uVar34 = (ulong)uVar13;
    if (uVar13 == 0) {
      uVar34 = uVar40 - uVar29;
      if (0x7fffffff < (long)uVar34) {
        uVar13 = memcmp((void *)0xa94263f7a9415bf5,__s1,sVar44);
        goto joined_r0x00e79c58;
      }
      if (-0x80000001 < (long)uVar34) goto LAB_00e79d98;
    }
    else {
LAB_00e79d98:
      if (-1 < (int)uVar34) {
        uVar13 = memcmp((void *)0xa94263f7a9415bf5,__s1,sVar44);
joined_r0x00e79c58:
        uVar34 = (ulong)uVar13;
        if (uVar13 == 0) {
          uVar34 = uVar29 - uVar40;
          if (0x7fffffff < (long)uVar34) {
            return (string *)0xe6a24c;
          }
          if (-0x80000001 < (long)uVar34) goto LAB_00e79d74;
        }
        else {
LAB_00e79d74:
          if (-1 < (int)uVar34) {
            return (string *)0xe6a24c;
          }
        }
        if (*(long *)(lVar21 + 0xe6a26c) == 0xe6a24c) {
          return (string *)0x0;
        }
        psVar23 = (string *)std::_Rb_tree_increment((_Rb_tree_node_base *)0xe6a24c);
        uVar29 = *(ulong *)((long)*(void **)(psVar23 + 0x20) + -0x18);
        sVar44 = uVar29;
        if (uVar40 < uVar29) {
          sVar44 = uVar40;
        }
        uVar13 = memcmp(__s1,*(void **)(psVar23 + 0x20),sVar44);
        uVar34 = (ulong)uVar13;
        if (uVar13 == 0) {
          uVar34 = uVar40 - uVar29;
          if (0x7fffffff < (long)uVar34) goto LAB_00e79cc0;
          if ((long)uVar34 < -0x80000000) {
            return psVar23;
          }
        }
        if ((int)uVar34 < 0) {
          return psVar23;
        }
        goto LAB_00e79cc0;
      }
    }
    if (*(long *)(lVar21 + 0xe6a264) == 0xe6a24c) {
      return (string *)0xe6a24c;
    }
    lVar21 = std::_Rb_tree_decrement((_Rb_tree_node_base *)0xe6a24c);
    uVar29 = *(ulong *)((long)*(void **)(lVar21 + 0x20) + -0x18);
    sVar44 = uVar29;
    if (uVar40 < uVar29) {
      sVar44 = uVar40;
    }
    uVar13 = memcmp(*(void **)(lVar21 + 0x20),__s1,sVar44);
    uVar34 = (ulong)uVar13;
    if (uVar13 == 0) {
      uVar34 = uVar29 - uVar40;
      if (0x7fffffff < (long)uVar34) goto LAB_00e79cc0;
      if ((long)uVar34 < -0x80000000) goto LAB_00e79d48;
    }
    if ((int)uVar34 < 0) {
LAB_00e79d48:
      if (*(long *)(lVar21 + 0x18) == 0) {
        return (string *)0x0;
      }
      return (string *)0xe6a24c;
    }
LAB_00e79cc0:
    psVar23 = (string *)
              std::
              _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              ::_M_get_insert_unique_pos(UNRECOVERED_JUMPTABLE,(string *)param_4);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x7a:
    goto switchD_00e6a248_caseD_7a;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x7c:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa6:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xba:
    goto switchD_00e6a248_caseD_7c;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x7d:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa7:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb2:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xbb:
    goto switchD_00e6a248_caseD_7d;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x7e:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x82:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x8f:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa2:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xaa:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xad:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xbe:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc6:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd7:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe2:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe8:
    goto switchD_00e6a248_caseD_7e;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x81:
switchD_00e6a248_caseD_81:
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(((ulong)UNRECOVERED_JUMPTABLE & 0xfffffff) * (long)__s);
switchD_00e6a248_caseD_5a:
    lVar21 = *(long *)(param_4 + -(long)UNRECOVERED_JUMPTABLE);
    if (*(byte *)(lVar21 + 0x10) < 4) {
      uVar13 = FUN_00ec7ecc(lVar21);
      if (*(char *)(lVar21 + 0x10) == '\0') {
        if (uVar13 < 4) {
          uVar13 = 4;
        }
      }
      else if (uVar13 < 2) goto switchD_00e82460_caseD_d;
      uVar13 = 0x1f - (int)LZCOUNT(uVar13);
      uVar45 = *(uint *)(*(long *)unaff_x20 + 8) >> 8;
      if (uVar13 < uVar45) {
        param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(param_19._4_4_,uVar45);
        if (uVar45 < 0x41) {
          param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)0x0;
          uVar45 = uVar13;
        }
        else {
          FUN_00fd8a88(&param_18,0,0);
          uVar45 = uVar13;
        }
LAB_00e83470:
        uVar40 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar45) & 0x3f);
        if ((uint)param_19 < 0x41) {
          param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)((ulong)param_18 | uVar40);
        }
        else {
          *(ulong *)param_18 = *(ulong *)param_18 | uVar40;
        }
      }
      else {
        param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(param_19._4_4_,uVar45);
        param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)0x0;
        if (uVar45 != 0) goto LAB_00e83470;
      }
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,*(uint *)(unaff_x24 + 8));
      if (*(uint *)(unaff_x24 + 8) < 0x41) {
        UNRECOVERED_JUMPTABLE =
             *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(unaff_x20 + 0x18);
        param_20 = UNRECOVERED_JUMPTABLE;
LAB_00e834b4:
        param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)((ulong)param_20 & (ulong)param_18);
LAB_00e834c4:
        cVar10 = param_22 == UNRECOVERED_JUMPTABLE;
        param_20 = param_22;
      }
      else {
        FUN_00fd8bd8(&param_20);
        if ((uint)param_21 < 0x41) {
          UNRECOVERED_JUMPTABLE =
               *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(unaff_x20 + 0x18);
          goto LAB_00e834b4;
        }
        FUN_00fd925c(&param_20,&param_18);
        uVar13 = (uint)param_21;
        param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(param_23._4_4_,(uint)param_21);
        param_22 = param_20;
        param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)((ulong)param_21 & 0xffffffff00000000);
        if (uVar13 < 0x41) {
          UNRECOVERED_JUMPTABLE =
               *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(unaff_x20 + 0x18);
          goto LAB_00e834c4;
        }
        cVar10 = FUN_00fd9568(&param_22);
        FUN_00e7f4a0(&param_22);
        if (0x40 < (uint)param_21) {
          FUN_00e7f4a0(&param_20);
        }
      }
      if (cVar10 != '\0') {
        psVar23 = (string *)FUN_00e98624(*(undefined8 *)unaff_x20);
        if ((uint)param_19 < 0x41) {
          return psVar23;
        }
        FUN_00e7f4a0(&param_18);
        return psVar23;
      }
      if (0x40 < (uint)param_19) {
        FUN_00e7f4a0(&param_18);
      }
    }
switchD_00e82460_caseD_d:
    sVar30 = *(string *)(param_4 + 0x10);
    if (sVar30 != (string)0xd) {
      if (sVar30 == (string)0xe) {
        _Var9 = unaff_x20[0x10];
        if (_Var9 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      )0xe) goto switchD_00e823a8_caseD_14;
        unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)FUN_00fcdc28();
        if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              **)(param_4 + 0x20) == unaff_x23) {
          param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&param_22;
          FUN_00fd3790(&param_23,(string *)(param_4 + 0x20));
        }
        else {
          param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)&param_22;
switchD_00e6a248_caseD_7e:
          UNRECOVERED_JUMPTABLE = param_2 + 8;
switchD_00e6a248_caseD_b3:
          FUN_00fce17c(UNRECOVERED_JUMPTABLE);
        }
        uVar13 = uVar15 - 0xd;
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)(ulong)uVar13;
        bVar6 = 9 < uVar13;
        bVar7 = uVar13 == 10;
switchD_00e6a248_caseD_cb:
        if (!bVar6 || bVar7) {
switchD_00e6a248_caseD_df:
          __s = "!DIImportedEntity(";
switchD_00e6a248_caseD_ef:
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)(ulong)(byte)*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                 *)(__s + ((ulong)UNRECOVERED_JUMPTABLE & 0xffffffff) + 0x590);
switchD_00e6a248_caseD_fd:
          __s = (char *)0xe83020;
switchD_00e6a248_caseD_88:
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)(__s + (long)(char)UNRECOVERED_JUMPTABLE * 4);
switchD_00e8301c_switchD:
                    /* WARNING: Could not recover jumptable at 0x00e8301c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          psVar23 = (string *)(*(code *)UNRECOVERED_JUMPTABLE)();
          return psVar23;
        }
        if (param_23 == unaff_x23) {
          if (param_24 !=
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)0x0) {
            unaff_x24 = param_24 + *(long *)(param_24 + -8) * 0x20;
            unaff_x25 = param_23;
            unaff_x27 = param_24;
            while (UNRECOVERED_JUMPTABLE = unaff_x24, unaff_x27 != unaff_x24) {
              while (unaff_x24 = UNRECOVERED_JUMPTABLE + -0x20,
                    unaff_x25 !=
                    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      **)(UNRECOVERED_JUMPTABLE + -0x18)) {
                FUN_00fce240(UNRECOVERED_JUMPTABLE + -0x18);
                UNRECOVERED_JUMPTABLE = unaff_x24;
                if (unaff_x27 == unaff_x24) goto LAB_00e83704;
              }
              unaff_x26 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            **)(UNRECOVERED_JUMPTABLE + -0x10);
              if (unaff_x26 !=
                  (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)0x0) {
                param_2 = unaff_x26 + *(long *)(unaff_x26 + -8) * 0x20;
                while (UNRECOVERED_JUMPTABLE = param_2, unaff_x26 != param_2) {
                  while( true ) {
                    param_2 = UNRECOVERED_JUMPTABLE + -0x20;
                    if (unaff_x25 ==
                        *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          **)(UNRECOVERED_JUMPTABLE + -0x18)) break;
switchD_00e6a248_caseD_74:
                    UNRECOVERED_JUMPTABLE = param_2;
                    FUN_00fce240(UNRECOVERED_JUMPTABLE + 8);
                    if (unaff_x26 == UNRECOVERED_JUMPTABLE) goto LAB_00e8374c;
                  }
                  lVar21 = *(long *)(UNRECOVERED_JUMPTABLE + -0x10);
                  if (lVar21 != 0) {
                    for (lVar39 = lVar21 + *(long *)(lVar21 + -8) * 0x20; lVar21 != lVar39;
                        lVar39 = lVar39 + -0x20) {
                      FUN_005deeac(lVar39 + -0x18);
                    }
                    operator_delete__((void *)(lVar21 + -8));
                  }
                }
LAB_00e8374c:
                operator_delete__(unaff_x26 + -8);
              }
            }
LAB_00e83704:
            operator_delete__(unaff_x27 + -8);
            sVar30 = *(string *)(param_4 + 0x10);
            goto LAB_00e822b0;
          }
        }
        else {
          UNRECOVERED_JUMPTABLE = param_2 + 8;
switchD_00e6a248_caseD_b5:
          FUN_00fce240(UNRECOVERED_JUMPTABLE);
        }
        sVar30 = *(string *)(param_4 + 0x10);
      }
      else {
        puVar28 = *(undefined8 **)param_4;
        if (*(char *)(puVar28 + 1) == '\x10') {
          param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)0x1000000000;
          param_22 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)&param_24;
          uVar22 = FUN_00f06fbc(*puVar28,0x20);
          param_16 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)CONCAT44((int)puVar28[4],(uint)param_16);
          iVar18 = (uint)param_23;
          if ((int)puVar28[4] != 0) {
            lVar21 = 0;
            param_17 = (string *)&param_24;
            do {
              uVar25 = FUN_00e985c8(uVar22,lVar21,0);
              uVar25 = FUN_00e9baa4(param_4,uVar25,0);
              auVar46 = FUN_00e9baa4();
              UNRECOVERED_JUMPTABLE = auVar46._0_8_;
              if (uVar15 - 0x15 < 2 || uVar15 - 0x12 < 2) {
                param_15 = UNRECOVERED_JUMPTABLE;
                cVar10 = FUN_00e8e9b0(UNRECOVERED_JUMPTABLE,auVar46._8_8_,UNRECOVERED_JUMPTABLE);
                UNRECOVERED_JUMPTABLE = param_15;
                if (cVar10 != '\0') {
                  psVar23 = (string *)FUN_00e939c8(puVar28);
                  goto LAB_00e82678;
                }
              }
              param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *)FUN_00e9b02c((ulong)unaff_x28 & 0xffffffff,uVar25,UNRECOVERED_JUMPTABLE,
                                         0,0);
              if (param_23._4_4_ <= (uint)param_23) {
                FUN_00ffe354(&param_22,param_17,0,8);
              }
              lVar21 = lVar21 + 1;
              *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                **)(param_22 + (ulong)(uint)param_23 * 8) = param_20;
              iVar18 = (uint)param_23 + 1;
              param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                          *)CONCAT44(param_23._4_4_,iVar18);
            } while (param_16._4_4_ != (int)lVar21);
          }
          psVar23 = (string *)FUN_00e98150(param_22,iVar18);
LAB_00e82678:
          if (param_22 ==
              (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)&param_24) {
            return psVar23;
          }
          free(param_22);
          return psVar23;
        }
      }
LAB_00e822b0:
      if (sVar30 == (string)0x5) {
        if (((((uVar15 - 0xc & 0xfffffffb) == 0) || (uVar15 - 0x1b < 3)) &&
            (uVar15 == *(ushort *)(param_4 + 0x12))) &&
           ((lVar21 = FUN_00e9b02c((ulong)unaff_x28 & 0xffffffff,
                                   *(undefined8 *)
                                    (param_4 +
                                    ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18 + 0x18)),
            *(char *)(lVar21 + 0x10) != '\x05' || (uVar15 != *(ushort *)(lVar21 + 0x12))))) {
          psVar23 = (string *)
                    FUN_00e9b02c((ulong)unaff_x28 & 0xffffffff,
                                 *(undefined8 *)
                                  (param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18)
                                 ,lVar21,0,0);
          return psVar23;
        }
        goto switchD_00e83658_caseD_e;
      }
      _Var9 = unaff_x20[0x10];
switchD_00e823a8_caseD_14:
      if (_Var9 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    )0x5) {
        switch(uVar15) {
        case 0xc:
        case 0xd:
        case 0x10:
        case 0x11:
        case 0x1b:
        case 0x1c:
        case 0x1d:
          psVar23 = (string *)FUN_00e82234((ulong)unaff_x28 & 0xffffffff);
          return psVar23;
        }
      }
switchD_00e83658_caseD_e:
      cVar10 = FUN_00f04408(*(undefined8 *)param_4,1);
      if (cVar10 != '\0') {
        switch(uVar15) {
        case 0xc:
        case 0xe:
          psVar23 = (string *)FUN_00e9b2dc(param_4);
          return psVar23;
        case 0x10:
          psVar23 = (string *)FUN_00e9b2bc(param_4);
          return psVar23;
        case 0x12:
        case 0x13:
        case 0x18:
        case 0x19:
        case 0x1a:
          return (string *)param_4;
        case 0x15:
        case 0x16:
          FUN_00f0e9b0(param_4);
          psVar23 = (string *)FUN_00e95738();
          return psVar23;
        }
      }
      return (string *)0x0;
    }
    _Var9 = unaff_x20[0x10];
    if (_Var9 != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  )0xd) {
      switch(uVar15) {
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
LAB_00e8254c:
        uVar13 = *(uint *)(param_4 + 0x20);
        if (uVar13 < 0x41) {
          if (*(long *)(param_4 + 0x18) == 0) {
            return (string *)param_4;
          }
        }
        else {
          uVar45 = FUN_00fd9f6c((string *)(param_4 + 0x18));
          if (uVar13 == uVar45) {
            return (string *)param_4;
          }
        }
      }
      goto switchD_00e823a8_caseD_14;
    }
    psVar23 = (string *)(param_4 + 0x18);
    UNRECOVERED_JUMPTABLE = unaff_x20 + 0x18;
    switch((ulong)unaff_x23 & 0xffffffff) {
    case 0:
      uVar22 = FUN_00f0e9b0(param_4);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,*(uint *)(param_4 + 0x20));
      if (*(uint *)(param_4 + 0x20) < 0x41) {
        param_20 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_20,psVar23);
      }
      FUN_00fd8f54(&param_20,UNRECOVERED_JUMPTABLE);
      goto LAB_00e82df4;
    default:
      switch(uVar15) {
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
        _Var9 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 )0xd;
        goto LAB_00e8254c;
      default:
      }
      goto switchD_00e823a8_caseD_14;
    case 2:
      uVar22 = FUN_00f0e9b0(param_4);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,*(uint *)(param_4 + 0x20));
      if (*(uint *)(param_4 + 0x20) < 0x41) {
        param_20 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_20,psVar23);
      }
      FUN_00fd90d4(&param_20,UNRECOVERED_JUMPTABLE);
LAB_00e82df4:
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,(uint)param_21);
      goto LAB_00e828e4;
    case 4:
      uVar22 = FUN_00f0e9b0(param_4);
      FUN_00fdd888(&param_22,psVar23,UNRECOVERED_JUMPTABLE);
      break;
    case 6:
      uVar22 = FUN_00f0e9b0(param_4);
      FUN_00fdad98(&param_22,psVar23,UNRECOVERED_JUMPTABLE);
      break;
    case 7:
      uVar13 = *(uint *)(unaff_x20 + 0x20);
      if (uVar13 < 0x41) {
        bVar7 = *(ulong *)(unaff_x20 + 0x18) ==
                0xffffffffffffffffU >> ((ulong)(0x40 - uVar13) & 0x3f);
      }
      else {
        uVar45 = FUN_00fda17c(UNRECOVERED_JUMPTABLE);
        bVar7 = uVar13 == uVar45;
      }
      if (bVar7) {
        uVar13 = *(uint *)(param_4 + 0x20);
        if (uVar13 < 0x41) {
          if (*(long *)(param_4 + 0x18) == 1L << ((ulong)(uVar13 - 1) & 0x3f)) goto LAB_00e829e8;
        }
        else {
          uVar13 = uVar13 - 1;
          if (((1L << (ulong)(uVar13 & 0x3f) &
               *(ulong *)(*(long *)(param_4 + 0x18) + (ulong)(uVar13 >> 6) * 8)) != 0) &&
             (uVar45 = FUN_00fda110(psVar23), uVar13 == uVar45)) goto LAB_00e829e8;
        }
      }
      uVar22 = FUN_00f0e9b0(param_4);
      FUN_00fdb0d0(&param_22,psVar23,UNRECOVERED_JUMPTABLE);
      break;
    case 9:
      uVar22 = FUN_00f0e9b0(param_4);
      FUN_00fdb3c8(&param_22,psVar23,UNRECOVERED_JUMPTABLE);
      break;
    case 10:
      uVar13 = *(uint *)(unaff_x20 + 0x20);
      if (uVar13 < 0x41) {
        bVar7 = *(ulong *)(unaff_x20 + 0x18) ==
                0xffffffffffffffffU >> ((ulong)(0x40 - uVar13) & 0x3f);
      }
      else {
        uVar45 = FUN_00fda17c(UNRECOVERED_JUMPTABLE);
        bVar7 = uVar13 == uVar45;
      }
      if (bVar7) {
        uVar13 = *(uint *)(param_4 + 0x20);
        if (uVar13 < 0x41) {
          if (*(long *)(param_4 + 0x18) == 1L << ((ulong)(uVar13 - 1) & 0x3f)) goto LAB_00e829e8;
        }
        else {
          uVar13 = uVar13 - 1;
          if (((1L << (ulong)(uVar13 & 0x3f) &
               *(ulong *)(*(long *)(param_4 + 0x18) + (ulong)(uVar13 >> 6) * 8)) != 0) &&
             (uVar45 = FUN_00fda110(psVar23), uVar13 == uVar45)) goto LAB_00e829e8;
        }
      }
      uVar22 = FUN_00f0e9b0(param_4);
      FUN_00fdba9c(&param_22,psVar23,UNRECOVERED_JUMPTABLE);
      break;
    case 0xc:
      uVar13 = *(uint *)(unaff_x20 + 0x20);
      uVar45 = *(uint *)(param_4 + 0x20);
      if (uVar13 < 0x41) {
        uVar40 = *(ulong *)(unaff_x20 + 0x18);
      }
      else {
        iVar18 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE);
        if (0x40 < uVar13 - iVar18) goto LAB_00e829e8;
        uVar40 = **(ulong **)(unaff_x20 + 0x18);
      }
      if (uVar45 <= uVar40) {
LAB_00e829e8:
        psVar23 = (string *)FUN_00e939c8(*(undefined8 *)param_4);
        return psVar23;
      }
      uVar22 = FUN_00f0e9b0(param_4);
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,*(uint *)(param_4 + 0x20));
      if (*(uint *)(param_4 + 0x20) < 0x41) {
        param_22 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_22,psVar23);
      }
      FUN_00fde1d0(&param_22,UNRECOVERED_JUMPTABLE);
      break;
    case 0xd:
      uVar13 = *(uint *)(unaff_x20 + 0x20);
      uVar45 = *(uint *)(param_4 + 0x20);
      if (uVar13 < 0x41) {
        uVar40 = *(ulong *)(unaff_x20 + 0x18);
      }
      else {
        iVar18 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE);
        if (0x40 < uVar13 - iVar18) goto LAB_00e829e8;
        uVar40 = **(ulong **)(unaff_x20 + 0x18);
      }
      if (uVar45 <= uVar40) goto LAB_00e829e8;
      uVar22 = FUN_00f0e9b0(param_4);
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,*(uint *)(param_4 + 0x20));
      if (*(uint *)(param_4 + 0x20) < 0x41) {
        param_22 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_22,psVar23);
      }
      FUN_00fe0938(&param_22,UNRECOVERED_JUMPTABLE);
      break;
    case 0xe:
      uVar13 = *(uint *)(unaff_x20 + 0x20);
      uVar45 = *(uint *)(param_4 + 0x20);
      if (uVar13 < 0x41) {
        uVar40 = *(ulong *)(unaff_x20 + 0x18);
      }
      else {
        iVar18 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE);
        if (0x40 < uVar13 - iVar18) goto LAB_00e829e8;
        uVar40 = **(ulong **)(unaff_x20 + 0x18);
      }
      if (uVar45 <= uVar40) goto LAB_00e829e8;
      uVar22 = FUN_00f0e9b0(param_4);
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,*(uint *)(param_4 + 0x20));
      if (*(uint *)(param_4 + 0x20) < 0x41) {
        param_22 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_22,psVar23);
      }
      FUN_00fda810(&param_22,UNRECOVERED_JUMPTABLE);
      break;
    case 0xf:
      uVar22 = FUN_00f0e9b0(param_4);
      uVar13 = *(uint *)(param_4 + 0x20);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,uVar13);
      if (uVar13 < 0x41) {
        param_20 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_20,psVar23);
        uVar13 = (uint)param_21;
        if (0x40 < (uint)param_21) {
          FUN_00fd925c(&param_20,UNRECOVERED_JUMPTABLE);
          uVar13 = (uint)param_21;
          goto LAB_00e828d0;
        }
      }
      param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_20 & *(ulong *)(unaff_x20 + 0x18));
      goto LAB_00e828d0;
    case 0x10:
      uVar22 = FUN_00f0e9b0(param_4);
      uVar13 = *(uint *)(param_4 + 0x20);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,uVar13);
      if (uVar13 < 0x41) {
        param_20 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_20,psVar23);
        uVar13 = (uint)param_21;
        if (0x40 < (uint)param_21) {
          FUN_00fd9360(&param_20,UNRECOVERED_JUMPTABLE);
          uVar13 = (uint)param_21;
          goto LAB_00e828d0;
        }
      }
      param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_20 | *(ulong *)(unaff_x20 + 0x18));
      goto LAB_00e828d0;
    case 0x11:
      uVar22 = FUN_00f0e9b0(param_4);
      uVar13 = *(uint *)(param_4 + 0x20);
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_21._4_4_,uVar13);
      if (uVar13 < 0x41) {
        param_20 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     **)(param_4 + 0x18);
      }
      else {
        FUN_00fd8bd8(&param_20,psVar23);
        uVar13 = (uint)param_21;
        if (0x40 < (uint)param_21) {
          FUN_00fd9464(&param_20,UNRECOVERED_JUMPTABLE);
          uVar13 = (uint)param_21;
          goto LAB_00e828d0;
        }
      }
      param_20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_20 ^ *(ulong *)(unaff_x20 + 0x18));
LAB_00e828d0:
      param_23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_23._4_4_,uVar13);
LAB_00e828e4:
      param_21 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)param_21 & 0xffffffff00000000);
      param_22 = param_20;
      psVar23 = (string *)FUN_00e954ac(uVar22,&param_22);
      if ((0x40 < (uint)param_23) &&
         (param_22 !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0)) {
        operator_delete__(param_22);
      }
      if ((uint)param_21 < 0x41) {
        return psVar23;
      }
      if (param_20 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
        return psVar23;
      }
      operator_delete__(param_20);
      return psVar23;
    }
    psVar23 = (string *)FUN_00e954ac(uVar22,&param_22);
    if ((0x40 < (uint)param_23) &&
       (param_22 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(param_22);
    }
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x85:
    goto switchD_00e6a248_caseD_85;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x86:
    goto switchD_00e6a248_caseD_86;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x87:
    if (uVar14 == 5) {
      param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)((ulong)*(uint *)(lVar21 + 0xe6a260) & 0xfffffff);
      p_Var37 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(p_Var35 + (long)param_3 * -0x18);
      switch(*(undefined2 *)(p_Var35 + 0x12)) {
      case 0x21:
        goto switchD_00e84eb8_caseD_21;
      default:
        return (string *)0x2a;
      case 0x26:
      case 0x27:
      case 0x2a:
      case 0x2b:
      case 0x30:
        if ((byte)(*(char *)(*(long *)p_Var37 + 8) - 1U) < 6) {
          return (string *)0x2a;
        }
        cVar10 = FUN_00e8e9b0();
        if (cVar10 == '\0') {
          return (string *)0x2a;
        }
        if ((*(byte *)(*(long *)p_Var37 + 8) & 0xfb) != 0xb) {
          return (string *)0x2a;
        }
        if (*(short *)(param_4 + 0x12) == 0x26) {
          uVar13 = 0;
        }
        else if (*(short *)(param_4 + 0x12) == 0x27) {
          uVar13 = 1;
        }
        uVar22 = FUN_00e98624();
        psVar23 = (string *)FUN_00e84b94(p_Var37,uVar22,uVar13);
        return psVar23;
      }
    }
    if (uVar14 < 4) {
      if ((*(byte *)(lVar21 + 0xe6a26c) & 0xf) == 9) {
        return (string *)0x2a;
      }
      if (uVar14 == 1) {
        return (string *)0x2a;
      }
      cVar10 = FUN_00ec7e44(0,*(uint *)(*(long *)param_4 + 8) >> 8);
      if (cVar10 != '\0') {
        return (string *)0x2a;
      }
LAB_00e84ca8:
      return (string *)&DAT_00000021;
    }
    if (uVar14 == 4) goto LAB_00e84ca8;
    lVar21 = FUN_00e9b8cc(0x20,param_4,0xe6a24c,0);
    if (*(char *)(lVar21 + 0x10) == '\r') {
      uVar45 = *(uint *)(lVar21 + 0x20);
      if (uVar45 < 0x41) {
        if (*(long *)(lVar21 + 0x18) != 0) goto LAB_00e84cd4;
      }
      else {
        uVar14 = FUN_00fd9f6c(lVar21 + 0x18);
        if (uVar45 != uVar14) {
LAB_00e84cd4:
          return (string *)&DAT_00000020;
        }
      }
    }
    if (uVar13 == 0) {
      lVar21 = FUN_00e9b8cc(0x24,param_4);
      if (*(char *)(lVar21 + 0x10) == '\r') {
        uVar45 = 0x24;
        goto LAB_00e84e4c;
      }
LAB_00e84de8:
      uVar22 = 0x22;
      uVar45 = 0x22;
LAB_00e84df0:
      lVar21 = FUN_00e9b8cc(uVar22,param_4);
      if (*(char *)(lVar21 + 0x10) != '\r') {
        return (string *)0x2a;
      }
    }
    else {
      lVar21 = FUN_00e9b8cc(0x28,param_4);
      if (*(char *)(lVar21 + 0x10) == '\r') {
        uVar45 = 0x28;
LAB_00e84e4c:
        uVar14 = *(uint *)(lVar21 + 0x20);
        if (uVar14 < 0x41) {
          bVar7 = *(long *)(lVar21 + 0x18) == 0;
        }
        else {
          uVar19 = FUN_00fd9f6c(lVar21 + 0x18);
          bVar7 = uVar14 == uVar19;
        }
        if (!bVar7) goto LAB_00e84e2c;
        uVar22 = 0x26;
        uVar45 = 0x26;
        if (uVar13 == 0) goto LAB_00e84de8;
        goto LAB_00e84df0;
      }
      lVar21 = FUN_00e9b8cc(0x26,param_4);
      if (*(char *)(lVar21 + 0x10) != '\r') {
        return (string *)0x2a;
      }
      uVar45 = 0x26;
    }
    uVar13 = *(uint *)(lVar21 + 0x20);
    if (uVar13 < 0x41) {
      if (*(long *)(lVar21 + 0x18) == 0) {
        return (string *)0x2a;
      }
    }
    else {
      uVar14 = FUN_00fd9f6c(lVar21 + 0x18);
      if (uVar13 == uVar14) {
        return (string *)0x2a;
      }
    }
LAB_00e84e2c:
    return (string *)(ulong)uVar45;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x88:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf0:
    goto switchD_00e6a248_caseD_88;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x8c:
    goto switchD_00e6a248_caseD_8c;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x8d:
    goto switchD_00e6a248_caseD_8d;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x8e:
    FUN_00f09308(UNRECOVERED_JUMPTABLE,0xe6a2);
    if (*(char *)(*(long *)param_4 + 8) == '\x10') {
      FUN_00f08c08();
    }
    if (uVar32 != 0) {
      if (*(char *)(**(long **)unaff_x27 + 8) != '\x10') {
        UNRECOVERED_JUMPTABLE = unaff_x27 + ((ulong)(uVar32 - 1) + 1) * 8;
        do {
          unaff_x27 = unaff_x27 + 8;
          if (unaff_x27 == UNRECOVERED_JUMPTABLE) goto LAB_00e84048;
        } while (*(char *)(**(long **)unaff_x27 + 8) != '\x10');
      }
      FUN_00f08c08();
    }
LAB_00e84048:
    psVar23 = (string *)FUN_00e98624();
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x94:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9c:
    goto switchD_00e6a248_caseD_94;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x95:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9d:
    goto switchD_00e6a248_caseD_95;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x97:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9f:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd2:
    UNRECOVERED_JUMPTABLE = param_2;
switchD_00e6a248_caseD_4c:
    uVar13 = FUN_00fd9f6c(UNRECOVERED_JUMPTABLE);
    if (uVar17 == uVar13) {
      return (string *)param_4;
    }
    iVar18 = FUN_00fd9f6c(param_2);
    if (iVar18 == uVar17 - 1) {
      return (string *)param_4;
    }
LAB_00e82538:
    UNRECOVERED_JUMPTABLE =
         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           **)param_4;
LAB_00e8253c:
    psVar23 = (string *)FUN_00e98624(UNRECOVERED_JUMPTABLE);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x98:
    if (uVar45 < 2) {
      uVar20 = 1;
      goto LAB_00e857dc;
    }
switchD_00e6a248_caseD_78:
    uVar20 = 0;
    if (uVar19 == 0x26) {
LAB_00e857dc:
      psVar23 = (string *)FUN_00e985c8(param_2,uVar20,0);
      return psVar23;
    }
    if (param_3[0x10] ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         )0x5) {
      plVar43 = *(long **)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
      if ((*(short *)(param_3 + 0x12) == 0x30) &&
         (lVar21 = *plVar43,
         (*(char *)(*(long *)param_3 + 8) == '\x10') == (*(char *)(lVar21 + 8) == '\x10'))) {
        uVar22 = FUN_00e9aa2c(param_4,lVar21,0);
        psVar23 = (string *)FUN_00e9b8cc((ulong)unaff_x20 & 0xffffffff,uVar22,plVar43,0);
        return psVar23;
      }
      if (*(string *)(param_4 + 0x10) != (string)0x5) goto LAB_00e857a0;
LAB_00e85ca0:
      sVar3 = *(short *)(param_4 + 0x12);
      if (sVar3 == 0x27) {
        cVar10 = FUN_00ed6310((ulong)unaff_x20 & 0xffffffff);
        if (cVar10 == '\0') {
          sVar3 = *(short *)(param_4 + 0x12);
          goto LAB_00e85cac;
        }
LAB_00e85d68:
        puVar42 = *(undefined8 **)(param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18)
        ;
        puVar28 = (undefined8 *)FUN_00e9a8b0(param_4,*puVar42,0);
        if (puVar28 == puVar42) {
          uVar22 = FUN_00e9a8b0(param_3,*puVar28,0);
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)FUN_00e9acd4(*(undefined2 *)(param_4 + 0x12),uVar22,*(undefined8 *)param_3,0);
          if (param_3 == UNRECOVERED_JUMPTABLE) {
            psVar23 = (string *)FUN_00e9b8cc((ulong)unaff_x20 & 0xffffffff,puVar28,uVar22,0);
            return psVar23;
          }
        }
      }
      else {
LAB_00e85cac:
        if ((sVar3 == 0x26) &&
           (cVar10 = FUN_00ed6310((ulong)unaff_x20 & 0xffffffff), cVar10 == '\0'))
        goto LAB_00e85d68;
      }
      if ((*(string *)(param_4 + 0x10) != (string)0x5) &&
         (param_3[0x10] ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           )0x5)) goto LAB_00e857a0;
    }
    else if (*(string *)(param_4 + 0x10) == (string)0x5) goto LAB_00e85ca0;
    cVar10 = FUN_00e8e9b0(param_4);
    if ((cVar10 == '\0') || (cVar10 = FUN_00e8e9b0(param_3), cVar10 != '\0')) {
switchD_00e8590c_caseD_0:
      return (string *)0x0;
    }
LAB_00e857a0:
    uVar22 = FUN_00ed61b8((ulong)unaff_x20 & 0xffffffff);
    psVar23 = (string *)FUN_00e9b8cc(uVar22,param_3,param_4,0);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x99:
    cVar10 = FUN_00fd9568(UNRECOVERED_JUMPTABLE,param_3);
    if ((cVar10 == '\0') || (uVar13 = FUN_00fda17c(param_4), uVar19 != uVar13)) {
      uVar13 = *(uint *)(param_3 + 8);
      uStack_8._0_4_ = uVar13;
      if (uVar13 < 0x41) {
        unaff_x30 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      **)(param_4 + 0x10);
      }
      else {
        FUN_00fd8bd8(auStack_44 + 0x34,param_3);
      }
      FUN_00fd90d4(auStack_44 + 0x34,param_4);
      uVar13 = (uint)uStack_8;
      param_11 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)CONCAT44(param_11._4_4_,(uint)uStack_8);
      uStack_8 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)((ulong)uStack_8._4_4_ << 0x20);
      if (uVar13 < 0x41) {
        param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)(param_2 < unaff_x30);
        goto LAB_00e8707c;
      }
      param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x1;
      param_10 = unaff_x30;
      iVar18 = FUN_00fd9f6c(&param_10);
      if (uVar13 - iVar18 < 0x41) {
        param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   *)(ulong)(param_2 <
                            *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              **)unaff_x30);
      }
      UNRECOVERED_JUMPTABLE = param_10;
      if (param_10 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) goto LAB_00e8707c;
      goto switchD_00e6a248_caseD_e7;
    }
    param_11 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)CONCAT44(param_11._4_4_,uVar19);
    FUN_00fd8a88(&param_10,0xffffffffffffffff,1);
    uVar13 = (uint)param_11;
    if ((uint)param_11 < 0x41) {
      return (string *)(ulong)(param_2 + -1 < param_10);
    }
    iVar18 = FUN_00fd9f6c(&param_10);
    UNRECOVERED_JUMPTABLE = param_10;
    if (uVar13 - iVar18 < 0x41) {
      param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(ulong)(param_2 + -1 <
                          *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                            **)param_10);
    }
    else {
      param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x1;
    }
    goto LAB_00e86fec;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0x9a:
    goto switchD_00e8301c_switchD;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa0:
    param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)(ulong)(byte)unaff_x20[0x10];
    bVar7 = unaff_x20[0x10] ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             )0x9;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xee:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf6:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xfc:
    if (bVar7) {
      return (string *)param_4;
    }
    bVar7 = (int)param_2 == 0xd;
switchD_00e6a248_caseD_bc:
    if (bVar7) {
LAB_00e8280c:
      puVar28 = *(undefined8 **)(unaff_x20 + 0x18);
      if (0x40 < *(uint *)(unaff_x20 + 0x20)) {
        puVar28 = (undefined8 *)*puVar28;
      }
      if (((ulong)puVar28 & 1) != 0) {
        psVar23 = (string *)FUN_00e939c8(UNRECOVERED_JUMPTABLE);
        return psVar23;
      }
      goto LAB_00e8253c;
    }
    __s = *(char **)unaff_x20;
switchD_00e6a248_caseD_64:
    __s = (char *)(ulong)(byte)*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                 *)(__s + 8);
switchD_00e6a248_caseD_7c:
    if ((int)__s != 0x10) goto LAB_00e8253c;
    p_Var24 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)FUN_00e99134();
    if (p_Var24 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      __s = (char *)(ulong)(byte)p_Var24[0x10];
switchD_00e6a248_caseD_6a:
      if ((int)__s == 0xd) {
        UNRECOVERED_JUMPTABLE =
             *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)param_4;
        unaff_x20 = p_Var24;
        goto LAB_00e8280c;
      }
    }
    goto LAB_00e82538;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa1:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xbd:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc5:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd6:
switchD_00e6a248_caseD_a1:
    if (!bVar6 || bVar7) {
                    /* WARNING: Could not recover jumptable at 0x00e8574c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      psVar23 = (string *)
                (*(code *)(&UNK_00e85750 +
                          (long)(char)(&DAT_012b85dc)[(ulong)UNRECOVERED_JUMPTABLE & 0xffffffff] * 4
                          ))();
      return psVar23;
    }
    if (uVar19 - 0x20 < 2) {
LAB_00e85504:
      psVar23 = (string *)FUN_00e939c8(param_2);
      return psVar23;
    }
    if (uVar19 - 0x20 < 10) {
      if (param_4 == param_3) goto LAB_00e85504;
      bVar11 = FUN_00ed6340((ulong)unaff_x20 & 0xffffffff);
    }
    else {
      bVar11 = FUN_00ed6330((ulong)unaff_x20 & 0xffffffff);
    }
    uVar40 = (ulong)bVar11;
LAB_00e85428:
    psVar23 = (string *)FUN_00e985c8(param_2,uVar40,0);
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa4:
    UNRECOVERED_JUMPTABLE = param_2;
    param_10 = param_4;
LAB_00e882ac:
    bVar11 = FUN_00e880ec(UNRECOVERED_JUMPTABLE);
    if ((0x40 < (uint)uStack_8) &&
       (unaff_x30 !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0)) {
      operator_delete__(unaff_x30);
    }
    return (string *)(ulong)bVar11;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa5:
    goto switchD_00e6a248_caseD_a5;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa8:
    psVar23 = (string *)UNRECOVERED_JUMPTABLE;
    unaff_x20 = param_1;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd3:
    param_2 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)(lVar21 + 0xe6a25c);
    uVar13 = *(uint *)(lVar21 + 0xe6a254);
    param_3 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               *)(ulong)uVar13;
    if (0x40 < uVar13) {
      cVar10 = FUN_00fd9568(UNRECOVERED_JUMPTABLE,param_2);
      if (cVar10 == '\0') {
        iVar18 = FUN_00fd9610(psVar23,param_2);
        if (iVar18 < 1) goto LAB_00e874f4;
      }
      else {
        uVar45 = FUN_00fda17c(psVar23);
        if (uVar13 != uVar45) goto LAB_00e8746c;
      }
      *(uint *)(unaff_x20 + 8) = uVar13;
LAB_00e8748c:
      FUN_00fd8a88(unaff_x20,0xffffffffffffffff,1);
      uVar40 = ~(1L << (uVar13 - 1 & 0x3f));
      if (0x40 < *(uint *)(unaff_x20 + 8)) {
        uVar13 = uVar13 - 1 >> 6;
        *(ulong *)(*(long *)unaff_x20 + (ulong)uVar13 * 8) =
             *(ulong *)(*(long *)unaff_x20 + (ulong)uVar13 * 8) & uVar40;
        return (string *)unaff_x20;
      }
      goto LAB_00e8743c;
    }
    __s = *(char **)UNRECOVERED_JUMPTABLE;
    param_4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                **)(lVar21 + 0xe6a25c);
switchD_00e6a248_caseD_86:
    if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)__s == param_4) {
      if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)__s == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)(0xffffffffffffffffU >> ((ulong)(0x40 - (int)param_3) & 0x3f)))
      goto LAB_00e87410;
LAB_00e8746c:
      uVar13 = (uint)param_3;
      iVar18 = FUN_00fd9610(psVar23,param_2);
      if (iVar18 < 1) {
LAB_00e874f4:
        uStack_8 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(uStack_8._4_4_,*(uint *)(param_2 + 8));
        if (*(uint *)(param_2 + 8) < 0x41) {
          unaff_x30 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)(psVar23 + 0x10);
        }
        else {
          FUN_00fd8bd8(auStack_44 + 0x34,param_2);
        }
        FUN_00fd91b4(auStack_44 + 0x34,1);
        *(uint *)(unaff_x20 + 8) = (uint)uStack_8;
        *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          **)unaff_x20 = unaff_x30;
        return (string *)unaff_x20;
      }
      *(uint *)(unaff_x20 + 8) = uVar13;
      if (0x40 < uVar13) goto LAB_00e8748c;
    }
    else {
      iVar18 = FUN_00fd9610(UNRECOVERED_JUMPTABLE,param_2);
      if (iVar18 < 1) goto LAB_00e874f4;
LAB_00e87410:
      *(int *)(unaff_x20 + 8) = (int)param_3;
    }
    __s = (char *)0x3f;
switchD_00e6a248_caseD_7d:
    uVar13 = (int)param_3 - 1U & (uint)__s;
    uVar40 = ~(1L << ((ulong)uVar13 & 0x3f));
    *(ulong *)unaff_x20 = 0xffffffffffffffff >> ((ulong)((uint)__s - uVar13) & 0x3f);
LAB_00e8743c:
    *(ulong *)unaff_x20 = *(ulong *)unaff_x20 & uVar40;
    return (string *)unaff_x20;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xa9:
    goto switchD_00e6a248_caseD_a9;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xac:
    goto switchD_00e6a248_caseD_ac;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb0:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb8:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc0:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc8:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd0:
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      **)(param_12 + (param_13 & 0xffffffff) * 8) = param_10;
    param_13._0_4_ = (uint)param_13 + 1;
    if (uVar14 != 2) {
      uVar29 = (ulong)(uint)param_13;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)(uVar14 - 2);
      if (uStack_8 <
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)(ulong)(uVar14 - 2)) {
        UNRECOVERED_JUMPTABLE = uStack_8;
      }
      sVar44 = (long)UNRECOVERED_JUMPTABLE << 3;
      uVar34 = (long)sVar44 >> 3;
      if (uVar40 - uVar29 < uVar34) {
        FUN_00ffe354(param_2,param_2 + 0x10,uVar34 + uVar29,8);
        uVar29 = (ulong)(uint)param_13;
      }
      if (sVar44 != 0) {
        memcpy(param_12 + uVar29 * 8,unaff_x20,sVar44);
        uVar29 = (ulong)(uint)param_13;
      }
      param_13._0_4_ = (int)uVar29 + (int)uVar34;
    }
    psVar23 = (string *)FUN_00e77f5c();
    if (param_12 != param_2 + 0x10) {
      free(param_12);
    }
    return psVar23;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb1:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb9:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc1:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc9:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd1:
switchD_00e6a248_caseD_b1:
    param_17 = (string *)FUN_00e939c8();
    do {
      if (param_19._4_4_ <= (uint)param_19) goto LAB_00e81f08;
      while( true ) {
        uVar45 = (uint)param_4;
        *(undefined8 *)(param_18 + (ulong)(uint)param_19 * 8) = *(undefined8 *)unaff_x23;
        iVar18 = (uint)param_19 + 1;
        param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                    *)CONCAT44(param_19._4_4_,iVar18);
        while( true ) {
          uVar45 = uVar45 + 1;
          if (uVar45 == uVar13) {
            psVar23 = (string *)FUN_00e98150(param_18,iVar18);
            if (param_18 == param_14 + 0x10) {
              return psVar23;
            }
            free(param_18);
            return psVar23;
          }
          param_4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     *)(ulong)uVar45;
          uVar14 = FUN_00ed3928();
          if (uVar14 != 0xffffffff) break;
          param_17 = (string *)FUN_00e939c8();
          if (param_19._4_4_ <= (uint)param_19) {
            FUN_00ffe354(param_14,param_15,0,8);
          }
          *(undefined8 *)(param_18 + (ulong)(uint)param_19 * 8) = *(undefined8 *)unaff_x23;
          iVar18 = (uint)param_19 + 1;
          param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)CONCAT44(param_19._4_4_,iVar18);
        }
        if (uVar17 <= uVar14) goto switchD_00e6a248_caseD_b1;
        if (uVar32 <= uVar14) break;
        uVar22 = FUN_00f0e9b0();
        uVar22 = FUN_00f06fbc(uVar22,0x20);
        FUN_00e985c8(uVar22,(long)(int)uVar14,0);
        param_17 = (string *)FUN_00e9baa4();
        if (param_19._4_4_ <= (uint)param_19) {
LAB_00e81f08:
          FUN_00ffe354(param_14,param_15,0,8);
switchD_00e6a248_caseD_ff:
        }
      }
      uVar22 = FUN_00f0e9b0();
      uVar22 = FUN_00f06fbc(uVar22,0x20);
      FUN_00e985c8(uVar22,uVar14 - uVar32,0);
      param_17 = (string *)FUN_00e9baa4();
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb3:
    goto switchD_00e6a248_caseD_b3;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xb5:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xcd:
    goto switchD_00e6a248_caseD_b5;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xbc:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc4:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd5:
    goto switchD_00e6a248_caseD_bc;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc2:
    goto switchD_00e6a248_caseD_c2;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xc3:
    goto switchD_00e6a248_caseD_c3;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xcb:
    goto switchD_00e6a248_caseD_cb;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xd4:
    UNRECOVERED_JUMPTABLE =
         *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           **)UNRECOVERED_JUMPTABLE;
switchD_00e6a248_caseD_94:
    if (UNRECOVERED_JUMPTABLE !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x350016b4d3487e94) {
      return (string *)0x0;
    }
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(ulong)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar19) & 0x3f) == 0x350016b4d3487e94);
switchD_00e6a248_caseD_8d:
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xde:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe0:
    puVar5 = auStack_44 + -0x1c;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe5:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xed:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf5:
    unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0xe6a24c;
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      **)(puVar5 + 0x10) = unaff_x30;
    if (param_4 ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) goto switchD_00e6a248_caseD_f8;
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)FUN_00e98888(UNRECOVERED_JUMPTABLE,0xf9400ea1);
switchD_00e6a248_caseD_a5:
    if (UNRECOVERED_JUMPTABLE !=
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)0x0) {
      if (param_4 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x1) goto switchD_00e6a248_caseD_f8;
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)FUN_00e98888(UNRECOVERED_JUMPTABLE,*(undefined4 *)(unaff_x20 + 4));
      if (UNRECOVERED_JUMPTABLE !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
        if (param_4 ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x2) goto switchD_00e6a248_caseD_f8;
        lVar21 = FUN_00e98888(UNRECOVERED_JUMPTABLE,*(undefined4 *)(unaff_x20 + 8));
        if (lVar21 != 0) {
          UNRECOVERED_JUMPTABLE =
               (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                *)switchD_00e6a248::caseD_de(lVar21,unaff_x20 + 0xc,(string *)(param_4 + -3));
          goto switchD_00e6a248_caseD_f8;
        }
      }
    }
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)0x0;
switchD_00e6a248_caseD_f8:
    return (string *)UNRECOVERED_JUMPTABLE;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xdf:
    goto switchD_00e6a248_caseD_df;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe4:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xec:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf4:
    goto switchD_00e6a248_caseD_e4;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xe7:
switchD_00e6a248_caseD_e7:
    operator_delete__(UNRECOVERED_JUMPTABLE);
    UNRECOVERED_JUMPTABLE =
         (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)((ulong)uStack_8 & 0xffffffff);
switchD_00e6a248_caseD_95:
    if (0x40 < (uint)UNRECOVERED_JUMPTABLE) {
      UNRECOVERED_JUMPTABLE = unaff_x30;
LAB_00e86fec:
      if (UNRECOVERED_JUMPTABLE !=
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) {
switchD_00e6a248_caseD_c3:
        operator_delete__(UNRECOVERED_JUMPTABLE);
        UNRECOVERED_JUMPTABLE =
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)((ulong)param_3 & 0xffffffff);
switchD_00e6a248_caseD_a9:
        return (string *)UNRECOVERED_JUMPTABLE;
      }
    }
LAB_00e8707c:
    return (string *)((ulong)param_3 & 0xffffffff);
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xef:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf7:
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xfa:
    goto switchD_00e6a248_caseD_ef;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf8:
    goto switchD_00e6a248_caseD_f8;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xf9:
    goto switchD_00e6a248_caseD_f9;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xfd:
    goto switchD_00e6a248_caseD_fd;
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xfe:
    do {
      if ((int)UNRECOVERED_JUMPTABLE == 0) {
        return (string *)0x1;
      }
      do {
        if (unaff_x20 == param_4) {
          return (string *)0x0;
        }
        lVar21 = *(long *)param_4;
        param_4 = param_4 + 8;
      } while (((lVar21 == 0) || (*(char *)(lVar21 + 0x10) != '\x02')) ||
              (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)((long)*(void **)(lVar21 + 0x18) + -0x18) != param_3));
      uVar13 = memcmp(*(void **)(lVar21 + 0x18),param_2,(size_t)param_3);
      UNRECOVERED_JUMPTABLE =
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)(ulong)uVar13;
    } while( true );
  case (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        )0xff:
    goto switchD_00e6a248_caseD_ff;
  }
  UNRECOVERED_JUMPTABLE = param_4;
switchD_00e6a248_caseD_7a:
  if ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)__s != (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x0) {
    sVar44 = strlen(__s);
    if ((ulong)(*(long *)(UNRECOVERED_JUMPTABLE + 0x10) -
               (long)*(void **)(UNRECOVERED_JUMPTABLE + 0x18)) < sVar44) {
      psVar23 = (string *)FUN_0101f278(UNRECOVERED_JUMPTABLE,__s,sVar44);
      return psVar23;
    }
    if (sVar44 != 0) {
      memcpy(*(void **)(UNRECOVERED_JUMPTABLE + 0x18),__s,sVar44);
      *(size_t *)(UNRECOVERED_JUMPTABLE + 0x18) = *(long *)(UNRECOVERED_JUMPTABLE + 0x18) + sVar44;
      return (string *)UNRECOVERED_JUMPTABLE;
    }
  }
  return (string *)UNRECOVERED_JUMPTABLE;
LAB_00e83e24:
  if ((uint)param_31 != 0) {
    if (uVar19 != 0) {
      lVar21 = 0;
      do {
        if (*(long *)(param_30 + lVar21) == 0) {
          *(undefined8 *)(param_30 + lVar21) = *(undefined8 *)(unaff_x27 + lVar21);
        }
        lVar21 = lVar21 + 8;
      } while (lVar21 != ((ulong)(uVar19 - 1) + 1) * 8);
    }
    if (param_3[4] ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         )0x0) {
      param_29._0_5_ = (uint5)(uint)param_29;
      psVar23 = (string *)FUN_00e9b3a8();
    }
    else {
      param_29 = (long *)CONCAT35(param_29._5_3_,0x100000000);
      param_29 = (long *)CONCAT44(param_29._4_4_,*(undefined4 *)param_3);
      psVar23 = (string *)FUN_00e9b3a8();
    }
    goto LAB_00e83f84;
  }
  goto LAB_00e83f68;
code_r0x00e853cc:
  __s = (char *)(ulong)(*(byte *)(*(long *)param_4 + 8) - 1);
  goto switchD_00e6a248_caseD_37;
switchD_00e6a248_caseD_2a:
  FUN_005debd0(UNRECOVERED_JUMPTABLE,__s);
  FUN_00e6a20c(param_3,*(undefined8 *)unaff_x23,param_4);
  UNRECOVERED_JUMPTABLE =
       (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        *)(*(long *)(param_2 + 0x10) + (ulong)*(uint *)(param_2 + 0xc) * 8);
  for (; unaff_x20 != UNRECOVERED_JUMPTABLE; unaff_x20 = unaff_x20 + 8) {
    while ((ulong)(*(long *)(param_4 + 0x10) - (long)*(undefined2 **)(param_4 + 0x18)) < 2) {
      FUN_0101f278(param_4,unaff_x24 + 0x468,2);
      p_Var35 = unaff_x20 + 8;
      FUN_00e6a20c(param_3,*(undefined8 *)unaff_x20,param_4);
      unaff_x20 = p_Var35;
      if (p_Var35 == UNRECOVERED_JUMPTABLE) goto LAB_00e6a6c0;
    }
    **(undefined2 **)(param_4 + 0x18) = *(undefined2 *)(unaff_x24 + 0x468);
    *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 2;
    FUN_00e6a20c(param_3,*(undefined8 *)unaff_x20,param_4);
  }
LAB_00e6a6c0:
  FUN_005debd0(param_4,&DAT_012ae4d8);
  uVar13 = *(uint *)(param_2 + 8);
joined_r0x00e6a708:
  if ((uVar13 >> 9 & 1) == 0) {
    return (string *)(ulong)uVar13;
  }
  puVar27 = *(undefined1 **)(param_4 + 0x18);
  if (puVar27 < *(undefined1 **)(param_4 + 0x10)) {
    *(undefined1 **)(param_4 + 0x18) = puVar27 + 1;
    *puVar27 = 0x3e;
    return (string *)param_4;
  }
  psVar23 = (string *)FUN_0101f140();
  return psVar23;
switchD_00e84eb8_caseD_21:
  if (unaff_x20[0x10] !=
      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       )0xf) {
    if (3 < (byte)unaff_x20[0x10]) {
      UNRECOVERED_JUMPTABLE =
           *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             **)(unaff_x20 + ((ulong)*(uint *)(unaff_x20 + 0x14) & 0xfffffff) * -0x18);
      if (*(short *)(unaff_x20 + 0x12) != 0x21) {
        return (string *)0x2a;
      }
      if (3 < (byte)p_Var37[0x10]) {
        return (string *)0x2a;
      }
      if (3 < (byte)UNRECOVERED_JUMPTABLE[0x10]) {
        return (string *)0x2a;
      }
      if (p_Var37 != UNRECOVERED_JUMPTABLE) {
        cVar10 = FUN_00c12284();
        if (cVar10 == '\0') {
          return (string *)0x2a;
        }
        cVar10 = FUN_00c12284();
        if (cVar10 == '\0') {
          return (string *)0x2a;
        }
        psVar23 = (string *)FUN_00e7f894(p_Var37,UNRECOVERED_JUMPTABLE);
        return psVar23;
      }
      cVar10 = FUN_00e8f118(param_4);
      if (cVar10 == '\0') {
        return (string *)0x2a;
      }
      cVar10 = FUN_00e8f118();
      if (cVar10 == '\0') {
        return (string *)0x2a;
      }
      uVar40 = FUN_00eff740(param_4);
      if (((byte)*(string *)(param_4 + 0x17) >> 6 & 1) == 0) {
        uVar29 = (ulong)*(uint *)(param_4 + 0x14);
        param_17 = (string *)(param_4 + (uVar29 & 0xfffffff) * -0x18);
      }
      else {
        param_17 = *(string **)(param_4 + -8);
        uVar29 = (ulong)*(uint *)(param_4 + 0x14);
      }
      param_18 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)(uVar40 | 4);
      param_17 = param_17 + 0x18;
      param_19 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)0xffffffffffffffff;
      uVar45 = 1;
      while( true ) {
        uVar40 = uVar29 & 0xfffffff;
        uVar34 = uVar40;
        if ((uVar45 == (uint)uVar40) ||
           (uVar34 = (ulong)*(uint *)(unaff_x20 + 0x14) & 0xfffffff, uVar45 == (uint)uVar34)) break;
        lVar21 = *(long *)(param_4 + (ulong)uVar45 * 0x18 + uVar40 * -0x18);
        lVar39 = *(long *)(unaff_x20 + (ulong)uVar45 * 0x18 + uVar34 * -0x18);
        if ((((uint)param_18 >> 2 & 1) == 0) ||
           (param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)((ulong)param_18 & 0xfffffffffffffff8),
           param_15 ==
           (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            *)0x0)) {
          param_15 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                      *)FUN_00f056cc((ulong)param_18 & 0xfffffffffffffff8,*(undefined8 *)param_17);
        }
        if (lVar21 != lVar39) {
          if (*(char *)(lVar21 + 0x10) != '\r') {
            return (string *)0x2a;
          }
          if (*(char *)(lVar39 + 0x10) != '\r') {
            return (string *)0x2a;
          }
          uVar14 = *(uint *)(lVar21 + 0x20);
          iVar18 = FUN_007c48c8();
          if (0x40 < uVar14 - iVar18) {
            return (string *)0x2a;
          }
          uVar19 = *(uint *)(lVar39 + 0x20);
          iVar18 = FUN_007c48c8();
          if (0x40 < uVar19 - iVar18) {
            return (string *)0x2a;
          }
          if (uVar14 < 0x41) {
            lVar21 = (*(long *)(lVar21 + 0x18) << ((ulong)(0x40 - uVar14) & 0x3f)) >>
                     ((ulong)(0x40 - uVar14) & 0x3f);
          }
          else {
            lVar21 = **(long **)(lVar21 + 0x18);
          }
          if (uVar19 < 0x41) {
            lVar39 = ((long)*(long **)(lVar39 + 0x18) << ((ulong)(0x40 - uVar19) & 0x3f)) >>
                     ((ulong)(0x40 - uVar19) & 0x3f);
          }
          else {
            lVar39 = **(long **)(lVar39 + 0x18);
          }
          if (lVar21 != lVar39) {
            cVar10 = FUN_00e7f9e8(param_15);
            if (cVar10 != '\0') {
              return (string *)0x2a;
            }
            if (lVar21 < lVar39) goto LAB_00e85224;
            goto LAB_00e851ec;
          }
        }
        FUN_00c155a0(&param_17);
        uVar29 = (ulong)*(uint *)(param_4 + 0x14);
        uVar45 = uVar45 + 1;
      }
      while( true ) {
        if ((uint)(uVar29 & 0xfffffff) <= (uint)uVar34) break;
        cVar10 = FUN_00e8e9b0(*(undefined8 *)
                               (param_4 + uVar34 * 0x18 + (uVar29 & 0xfffffff) * -0x18));
        if (cVar10 == '\0') {
          if (*(char *)(*(long *)(param_4 +
                                 uVar34 * 0x18 +
                                 ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18) + 0x10) !=
              '\r') {
            return (string *)0x2a;
          }
LAB_00e851ec:
          psVar23 = (string *)0x26;
          if (uVar13 == 0) {
            psVar23 = (string *)0x22;
          }
          return psVar23;
        }
        uVar29 = (ulong)*(uint *)(param_4 + 0x14);
        uVar34 = (ulong)((uint)uVar34 + 1);
      }
      while( true ) {
        if ((uint)((ulong)*(uint *)(unaff_x20 + 0x14) & 0xfffffff) <= (uint)uVar34) break;
        cVar10 = FUN_00e8e9b0(*(undefined8 *)
                               (unaff_x20 +
                               uVar34 * 0x18 +
                               ((ulong)*(uint *)(unaff_x20 + 0x14) & 0xfffffff) * -0x18));
        if (cVar10 == '\0') {
          if (*(char *)(*(long *)(unaff_x20 +
                                 uVar34 * 0x18 +
                                 ((ulong)*(uint *)(unaff_x20 + 0x14) & 0xfffffff) * -0x18) + 0x10)
              != '\r') {
            return (string *)0x2a;
          }
LAB_00e85224:
          if (uVar13 == 0) {
            return (string *)0x24;
          }
          return (string *)&DAT_00000028;
        }
        uVar34 = (ulong)((uint)uVar34 + 1);
      }
      goto LAB_00e84cd4;
    }
    if (p_Var37[0x10] ==
        (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         )0xf) {
      if (((byte)unaff_x20[0x20] & 0xf) == 9) {
        uVar45 = 0x29;
        if (uVar13 == 0) {
          uVar45 = 0x25;
        }
        return (string *)(ulong)uVar45;
      }
      uVar45 = 0x28;
      if (uVar13 == 0) {
        uVar45 = 0x24;
      }
      return (string *)(ulong)uVar45;
    }
    if (3 < (byte)p_Var37[0x10]) {
      return (string *)0x2a;
    }
    if (unaff_x20 != p_Var37) {
      cVar10 = FUN_00c12284(param_4);
      if (cVar10 == '\0') {
        return (string *)0x2a;
      }
      psVar23 = (string *)FUN_00e7f894(p_Var37);
      return psVar23;
    }
LAB_00e85014:
    uVar45 = 0x26;
    if (uVar13 == 0) {
      uVar45 = 0x22;
    }
    return (string *)(ulong)uVar45;
  }
  UNRECOVERED_JUMPTABLE =
       (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        *)(ulong)(byte)p_Var37[0x10];
  if ((byte)p_Var37[0x10] < 4) {
    if (((byte)p_Var37[0x20] & 0xf) == 9) {
      uVar45 = 0x27;
      if (uVar13 == 0) {
        uVar45 = 0x23;
      }
      return (string *)(ulong)uVar45;
    }
    goto LAB_00e85014;
  }
switchD_00e6a248_caseD_4d:
  bVar7 = (int)UNRECOVERED_JUMPTABLE == 0xf;
switchD_00e6a248_caseD_85:
  if (bVar7) {
    unaff_x20 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x1;
    unaff_x23 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)&DAT_00000018;
    goto LAB_00e85008;
  }
  return (string *)0x2a;
}

