// 功能：功能未能确认；可见对 _M_erase、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00f172d8
// address: 0xf172d8
// body: available
// range: 0xf172d8-0xf1780f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f172d8(long param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 local_100;
  long local_f8 [2];
  undefined8 local_e8;
  long local_e0;
  char *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 auStack_c0 [8];
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_b8 [16];
  _Rb_tree_node *local_a8;
  char **local_60;
  char **local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char *apcStack_40 [8];
  
  if (param_2 == 0) {
    return;
  }
  local_100 = param_4;
  local_f8[0] = param_2;
  FUN_00f15e80(param_1,param_2,0);
  uVar3 = FUN_00e77b50(local_f8,6);
  uVar4 = FUN_00e77b50(local_f8,0xb);
  iVar1 = (uVar3 & 0xff) + (uVar4 & 0xff);
  cVar2 = FUN_00e77b50(local_f8,0x36);
  if (cVar2 == '\0') {
    uVar3 = FUN_00e77b50(local_f8,0xc);
    uVar4 = FUN_00e77b50(local_f8,0x13);
    uVar3 = iVar1 + (uVar3 & 0xff) + (uVar4 & 0xff);
  }
  else {
    uVar3 = FUN_00e77b50(local_f8,0x13);
    uVar3 = iVar1 + 1 + (uVar3 & 0xff);
  }
  if (1 < uVar3) {
    local_60 = (char **)0x12fb0e8;
LAB_00f17374:
    local_50 = CONCAT22(local_50._2_2_,0x100);
    local_50 = CONCAT31(local_50._1_3_,3);
    FUN_00f15dec(param_1,&local_60,&local_100);
    return;
  }
  cVar2 = FUN_00e77b50(local_f8,0xb);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x25), cVar2 != '\0')) {
    local_60 = (char **)0x12fb230;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x36);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x26), cVar2 != '\0')) {
    local_60 = (char **)0x12fb268;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x3b);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x28), cVar2 != '\0')) {
    local_60 = (char **)0x12fb2a0;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x24);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x25), cVar2 != '\0')) {
    local_60 = (char **)0x12fb2d8;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x24);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x3a), cVar2 != '\0')) {
    local_60 = (char **)0x12fb310;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x25);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,0x3a), cVar2 != '\0')) {
    local_60 = (char **)0x12fb348;
    goto LAB_00f17374;
  }
  cVar2 = FUN_00e77b50(local_f8,0x1a);
  if ((cVar2 != '\0') && (cVar2 = FUN_00e77b50(local_f8,3), cVar2 != '\0')) {
    local_60 = (char **)0x12fb380;
    goto LAB_00f17374;
  }
  FUN_00e79078(auStack_c0,param_3);
  FUN_00e7a354(&local_60,local_f8[0]);
  cVar2 = FUN_00e79400(&local_60,auStack_c0);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&local_58,(_Rb_tree_node *)CONCAT44(uStack_44,local_48));
  if (cVar2 != '\0') {
    local_e8 = FUN_00e7bb28(*(undefined8 *)(param_1 + 0x40),auStack_c0);
    FUN_00e77ed0((string *)&local_e0,&local_e8,0);
    puVar5 = (undefined8 *)std::string::insert((string *)&local_e0,0,"Wrong types for attribute: ");
    local_d8[0] = (char *)*puVar5;
    *puVar5 = &DAT_0140e830;
    local_50 = CONCAT22(local_50._2_2_,0x100);
    local_60 = local_d8;
    local_50 = CONCAT31(local_50._1_3_,4);
    FUN_00f15dec(param_1,&local_60,&local_100);
    if (local_d8[0] + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f121c8(local_d8[0] + -0x18,&local_60);
    }
    if ((undefined8 *)(local_e0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f121c8((undefined8 *)(local_e0 + -0x18),&local_60);
    }
    goto LAB_00f174e0;
  }
  if (*(char *)(param_3 + 8) != '\x0f') {
    cVar2 = FUN_00e77b50(local_f8,6);
    if (cVar2 == '\0') {
      cVar2 = FUN_00e77b50(local_f8,0x37);
      if (cVar2 == '\0') goto LAB_00f174e0;
      local_60 = (char **)0x12fb1e8;
    }
    else {
      local_60 = (char **)0x12fb1a8;
    }
    local_50 = CONCAT22(local_50._2_2_,0x100);
    local_50 = CONCAT31(local_50._1_3_,3);
    FUN_00f15dec(param_1,&local_60,&local_100);
    goto LAB_00f174e0;
  }
  local_60 = apcStack_40;
  local_50 = 4;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  cVar2 = FUN_00780fb8(*(undefined8 *)(param_3 + 0x18),&local_60);
  if ((cVar2 == '\0') &&
     ((cVar2 = FUN_00e77b50(local_f8,6), cVar2 != '\0' ||
      (cVar2 = FUN_00e77b50(local_f8,0xb), cVar2 != '\0')))) {
    local_d8[0] = "Attributes \'byval\' and \'inalloca\' do not support unsized types!";
LAB_00f17788:
    local_c7 = 1;
    local_c8 = 3;
    FUN_00f15dec(param_1,local_d8,&local_100);
  }
  else if ((*(char *)(*(long *)(param_3 + 0x18) + 8) != '\x0f') &&
          (cVar2 = FUN_00e77b50(local_f8,0x37), cVar2 != '\0')) {
    local_d8[0] = 
    "Attribute \'swifterror\' only applies to parameters with pointer to pointer type!";
    goto LAB_00f17788;
  }
  if (local_60 != local_58) {
    free(local_58);
  }
LAB_00f174e0:
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase(a_Stack_b8,local_a8);
  return;
}

