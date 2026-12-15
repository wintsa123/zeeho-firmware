// 功能：功能未能确认；可见对 memcmp、_M_erase 的调用。
// rea decompile_all
// name: FUN_00e7cab8
// address: 0xe7cab8
// body: available
// range: 0xe7cab8-0xe7cd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7cab8(long *param_1,undefined8 param_2,int param_3,void *param_4,size_t param_5)

{
  void *__src;
  void *pvVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  size_t __n;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [8];
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [16];
  _Rb_tree_node *local_48;
  
  lVar9 = *param_1;
  uVar3 = 0;
  if (param_3 != -1) {
    uVar3 = param_3 + 1;
  }
  if (((lVar9 != 0) && (uVar4 = *(uint *)(lVar9 + 0x18), uVar3 < uVar4)) &&
     (lVar6 = *(long *)(lVar9 + (ulong)uVar3 * 8 + 0x20), lVar6 != 0)) {
    plVar7 = (long *)(lVar6 + 0x18);
    plVar8 = (long *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x10) * 8 + 0x18);
    if (plVar7 != plVar8) {
      if (param_5 == 0) {
        do {
          lVar6 = *plVar7;
          plVar7 = plVar7 + 1;
          if (((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\x02')) &&
             (*(long *)(*(long *)(lVar6 + 0x18) + -0x18) == 0)) goto LAB_00e7cbbc;
        } while (plVar8 != plVar7);
      }
      else {
        do {
          lVar6 = *plVar7;
          plVar7 = plVar7 + 1;
          if (((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\x02')) &&
             ((*(size_t *)((long)*(void **)(lVar6 + 0x18) + -0x18) == param_5 &&
              (iVar5 = memcmp(*(void **)(lVar6 + 0x18),param_4,param_5), iVar5 == 0))))
          goto LAB_00e7cbbc;
        } while (plVar8 != plVar7);
      }
    }
  }
  return *param_1;
LAB_00e7ccd8:
  FUN_00e7a354(auStack_60,*plVar7);
  FUN_00e78d9c(auStack_60,param_4,param_5);
  lVar9 = FUN_00e7b824(param_2,auStack_60);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase(a_Stack_58,local_48);
  goto LAB_00e7cd14;
LAB_00e7cbbc:
  lVar6 = 0;
  if (param_3 != -1) {
    lVar6 = (ulong)(param_3 + 1) << 3;
  }
  __src = (void *)(lVar9 + 0x20);
  pvVar1 = (void *)(lVar9 + (ulong)uVar4 * 8 + 0x20);
  local_90 = auStack_80;
  __n = (long)pvVar1 - (long)__src;
  uVar10 = (long)__n >> 3;
  local_88 = 0;
  local_84 = 4;
  if (uVar10 < 5) {
    lVar9 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar10,8);
    lVar9 = (ulong)local_88 << 3;
  }
  if (__src != pvVar1) {
    memcpy(local_90 + lVar9,__src,__n);
  }
  local_88 = (int)uVar10 + local_88;
  plVar7 = (long *)(local_90 + lVar6);
  lVar9 = *(long *)(local_90 + lVar6);
  if (lVar9 != 0) {
    plVar8 = (long *)(lVar9 + 0x18);
    plVar2 = (long *)(lVar9 + (ulong)*(uint *)(lVar9 + 0x10) * 8 + 0x18);
    if (plVar8 != plVar2) {
      if (param_5 == 0) {
        do {
          lVar6 = *plVar8;
          plVar8 = plVar8 + 1;
          if (((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\x02')) &&
             (*(long *)(*(long *)(lVar6 + 0x18) + -0x18) == 0)) goto LAB_00e7ccd8;
        } while (plVar2 != plVar8);
      }
      else {
        do {
          lVar6 = *plVar8;
          plVar8 = plVar8 + 1;
          if (((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\x02')) &&
             ((*(size_t *)((long)*(void **)(lVar6 + 0x18) + -0x18) == param_5 &&
              (iVar5 = memcmp(*(void **)(lVar6 + 0x18),param_4,param_5), iVar5 == 0))))
          goto LAB_00e7ccd8;
        } while (plVar2 != plVar8);
      }
    }
  }
LAB_00e7cd14:
  *plVar7 = lVar9;
  lVar9 = FUN_00e77f5c(param_2,local_90,local_88);
  if (local_90 == auStack_80) {
    return lVar9;
  }
  free(local_90);
  return lVar9;
}

