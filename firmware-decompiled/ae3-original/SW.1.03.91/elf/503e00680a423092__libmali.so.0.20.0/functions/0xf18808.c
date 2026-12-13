// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00f18808
// address: 0xf18808
// body: available
// range: 0xf18808-0xf18d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f18808(long *param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  long local_c0;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_b8 [16];
  _Rb_tree_node *local_a8;
  char *local_60;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [8];
  undefined1 local_50;
  undefined1 local_4f;
  _Rb_tree_node *local_48;
  
  cVar3 = *(char *)(*(long *)(param_2 + -0x18) + 0x10);
  local_c0 = param_2;
  if (cVar3 == '\x14') {
    local_4f = 1;
    local_60 = "cannot use musttail call with inline asm";
    local_50 = 3;
    FUN_00f169e8(param_1,&local_60);
    return;
  }
  lVar11 = *(long *)(param_2 + 0x28);
  lVar9 = *(long *)(param_2 + 0x40);
  lVar10 = *(long *)(lVar11 + 0x38);
  lVar8 = *(long *)(lVar10 + 0x18);
  if ((cVar3 != '\0') || ((*(byte *)(*(long *)(param_2 + -0x18) + 0x21) >> 5 & 1) == 0)) {
    iVar1 = *(int *)(lVar8 + 0xc);
    if (iVar1 + -1 != *(int *)(lVar9 + 0xc) + -1) {
      lVar11 = *param_1;
      local_60 = "cannot guarantee tail call due to mismatched parameter counts";
      goto LAB_00f18878;
    }
    if (iVar1 != 1) {
      lVar4 = 0;
      do {
        lVar7 = *(long *)(*(long *)(lVar8 + 0x10) + lVar4 + 8);
        lVar6 = *(long *)(*(long *)(lVar9 + 0x10) + lVar4 + 8);
        if ((lVar7 != lVar6) &&
           (((*(char *)(lVar7 + 8) != '\x0f' || (*(char *)(lVar6 + 8) != '\x0f')) ||
            (*(uint *)(lVar7 + 8) >> 8 != *(uint *)(lVar6 + 8) >> 8)))) {
          local_4f = 1;
          local_60 = "cannot guarantee tail call due to mismatched parameter types";
          local_50 = 3;
          FUN_00f169e8(param_1,&local_60);
          return;
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != ((ulong)(iVar1 - 2) + 1) * 8);
    }
  }
  if ((*(uint *)(lVar8 + 8) >> 8 != 0) != (*(uint *)(lVar9 + 8) >> 8 != 0)) {
    lVar11 = *param_1;
    local_60 = "cannot guarantee tail call due to mismatched varargs";
LAB_00f18878:
    local_4f = 1;
    local_50 = 3;
    FUN_00f12934(lVar11,param_1 + 9,&local_60);
    if (*param_1 != 0) {
      FUN_00f1304c(param_1,param_2);
    }
    return;
  }
  lVar4 = **(long **)(lVar8 + 0x10);
  lVar9 = **(long **)(lVar9 + 0x10);
  if ((lVar4 != lVar9) &&
     (((*(char *)(lVar4 + 8) != '\x0f' || (*(char *)(lVar9 + 8) != '\x0f')) ||
      (*(uint *)(lVar4 + 8) >> 8 != *(uint *)(lVar9 + 8) >> 8)))) {
    local_60 = "cannot guarantee tail call due to mismatched return types";
    goto LAB_00f18944;
  }
  if ((*(ushort *)(lVar10 + 0x12) >> 4 & 0x3ff) != (*(ushort *)(param_2 + 0x12) >> 2 & 0x1fff)) {
    local_60 = "cannot guarantee tail call due to mismatched calling conv";
    goto LAB_00f18944;
  }
  iVar1 = *(int *)(lVar8 + 0xc);
  uVar13 = *(undefined8 *)(lVar10 + 0x70);
  uVar14 = *(undefined8 *)(param_2 + 0x38);
  if (iVar1 != 1) {
    uVar12 = 0;
    do {
      FUN_00f1204c(&local_c0,uVar12,uVar13);
      FUN_00f1204c(&local_60,uVar12,uVar14);
      cVar3 = FUN_00e79340(&local_c0,&local_60);
      if (cVar3 == '\0') {
        local_c7 = 1;
        local_d8[0] = 
        "cannot guarantee tail call due to mismatched ABI impacting function attributes";
        local_c8 = 3;
        lVar11 = *(long *)(param_2 +
                          (ulong)uVar12 * 0x18 +
                          ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        FUN_00f12934(*param_1,param_1 + 9,local_d8);
        if ((*param_1 != 0) && (FUN_00f1304c(param_1,param_2), lVar11 != 0)) {
          FUN_00f1304c(param_1,lVar11);
        }
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        ::_M_erase(a_Stack_58,local_48);
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        ::_M_erase(a_Stack_b8,local_a8);
        return;
      }
      uVar12 = uVar12 + 1;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::_M_erase(a_Stack_58,local_48);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::_M_erase(a_Stack_b8,local_a8);
    } while (iVar1 - 1U != uVar12);
    lVar11 = *(long *)(param_2 + 0x28);
  }
  lVar11 = FUN_00c405a4(lVar11 + 0x28,param_2);
  if (lVar11 != 0) {
    cVar3 = *(char *)(lVar11 + 0x10);
    lVar8 = lVar11;
    if (cVar3 == 'H') {
      if ((*(long *)(lVar11 + -0x18) == 0) || (param_2 != *(long *)(lVar11 + -0x18))) {
        local_60 = "bitcast following musttail call must use the call";
        local_4f = 1;
        local_50 = 3;
        FUN_00f12934(*param_1,param_1 + 9,&local_60);
        lVar11 = *param_1;
        goto joined_r0x00f18c54;
      }
      lVar8 = FUN_00c405a4(*(long *)(lVar11 + 0x28) + 0x28,lVar11);
      if (lVar8 == 0) goto LAB_00f18bf8;
      cVar3 = *(char *)(lVar8 + 0x10);
      param_2 = lVar11;
    }
    if (cVar3 == '\x19') {
      uVar2 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
      if ((int)uVar2 == 0) {
        return;
      }
      lVar11 = *(long *)(lVar8 + uVar2 * -0x18);
      if (lVar11 == 0) {
        return;
      }
      if (param_2 == lVar11) {
        return;
      }
      lVar11 = *param_1;
      local_4f = 1;
      local_60 = "musttail call result must be returned";
      local_50 = 3;
      if (lVar11 == 0) {
        *(undefined1 *)(param_1 + 9) = 1;
        return;
      }
      FUN_01011af4(&local_60,lVar11);
      puVar5 = *(undefined1 **)(lVar11 + 0x18);
      if (puVar5 < *(undefined1 **)(lVar11 + 0x10)) {
        *(undefined1 **)(lVar11 + 0x18) = puVar5 + 1;
        *puVar5 = 10;
        lVar11 = *param_1;
      }
      else {
        FUN_0101f140(lVar11,10);
        lVar11 = *param_1;
      }
      *(undefined1 *)(param_1 + 9) = 1;
joined_r0x00f18c54:
      if (lVar11 == 0) {
        return;
      }
      FUN_00f1304c(param_1,lVar8);
      return;
    }
  }
LAB_00f18bf8:
  local_60 = "musttail call must precede a ret with an optional bitcast";
LAB_00f18944:
  local_4f = 1;
  local_50 = 3;
  FUN_00f169e8(param_1,&local_60);
  return;
}

