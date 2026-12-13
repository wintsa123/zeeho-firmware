// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00aca02c
// address: 0xaca02c
// body: available
// range: 0xaca02c-0xaca17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00aca02c(long param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  char *local_98 [2];
  byte local_88;
  byte local_87;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [64];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  *(undefined1 *)(param_1 + 0x354) = 0;
  uVar3 = FUN_00ec4f80(**(undefined8 **)(param_1 + 0x248));
  local_80 = auStack_70;
  local_18 = local_28;
  local_78 = 0;
  local_28[0] = 0;
  local_74 = 0x10;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_10 = local_18;
  iVar2 = FUN_00ac7300(param_1,param_2,param_3,&local_80,0);
  if ((iVar2 == -1) && (*(byte *)(param_1 + 0x354) != 0)) {
    bVar1 = *(byte *)(param_1 + 0x354) & 3;
    if (bVar1 == 1) {
      local_98[0] = 
      "register allocation failed: maximum depth for recoloring reached. Use -fexhaustive-register-search to skip cutoffs"
      ;
      local_88 = 3;
      local_87 = bVar1;
      FUN_00ed9364(uVar3,local_98);
    }
    else if (bVar1 == 2) {
      local_87 = 1;
      local_98[0] = 
      "register allocation failed: maximum interference for recoloring reached. Use -fexhaustive-register-search to skip cutoffs"
      ;
      local_88 = 3;
      FUN_00ed9364(uVar3,local_98);
    }
    else if (bVar1 == 3) {
      local_87 = 1;
      local_98[0] = 
      "register allocation failed: maximum interference and depth for recoloring reached. Use -fexhaustive-register-search to skip cutoffs"
      ;
      local_88 = bVar1;
      FUN_00ed9364(uVar3,local_98);
    }
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_80 != auStack_70) {
    free(local_80);
  }
  return iVar2;
}

