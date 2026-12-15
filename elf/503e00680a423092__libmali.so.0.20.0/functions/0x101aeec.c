// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_0101aeec
// address: 0x101aeec
// body: available
// range: 0x101aeec-0x101b0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0101aeec(long param_1,_Rb_tree_node_base *param_2,undefined8 *param_3)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *__s1;
  void *__s2;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) != 0) {
      param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      uVar7 = param_3[1];
      uVar6 = *(ulong *)(param_2 + 0x28);
      sVar1 = uVar6;
      if (uVar7 < uVar6) {
        sVar1 = uVar7;
      }
      if (sVar1 == 0) {
LAB_0101b0b8:
        if (uVar7 <= uVar6) goto LAB_0101aff8;
      }
      else {
        iVar4 = memcmp(*(void **)(param_2 + 0x20),(void *)*param_3,sVar1);
        if (iVar4 == 0) goto LAB_0101b0b8;
        if (-1 < iVar4) goto LAB_0101aff8;
      }
      goto LAB_0101b0c0;
    }
LAB_0101aff8:
    auVar10 = FUN_0101ad9c(param_1,param_3);
  }
  else {
    uVar7 = param_3[1];
    uVar6 = *(ulong *)(param_2 + 0x28);
    __s1 = (void *)*param_3;
    __s2 = *(void **)(param_2 + 0x20);
    sVar1 = uVar7;
    if (uVar6 < uVar7) {
      sVar1 = uVar6;
    }
    if (sVar1 == 0) {
      if (uVar7 < uVar6) goto LAB_0101b024;
LAB_0101af94:
      if (uVar7 <= uVar6) {
LAB_0101af6c:
        auVar9._8_8_ = 0;
        auVar9._0_8_ = param_2;
        return auVar9;
      }
    }
    else {
      iVar4 = memcmp(__s1,__s2,sVar1);
      if (iVar4 == 0) {
        if (uVar7 < uVar6) goto LAB_0101b024;
      }
      else if (iVar4 < 0) {
LAB_0101b024:
        if (*(_Rb_tree_node_base **)(param_1 + 0x18) == param_2) goto LAB_0101b06c;
        uVar6 = std::_Rb_tree_decrement(param_2);
        uVar8 = *(ulong *)(uVar6 + 0x28);
        sVar1 = uVar8;
        if (uVar7 < uVar8) {
          sVar1 = uVar7;
        }
        if (sVar1 == 0) {
LAB_0101b08c:
          if (uVar7 <= uVar8) goto LAB_0101aff8;
        }
        else {
          iVar4 = memcmp(*(void **)(uVar6 + 0x20),__s1,sVar1);
          if (iVar4 == 0) goto LAB_0101b08c;
          if (-1 < iVar4) goto LAB_0101aff8;
        }
        if (*(long *)(uVar6 + 0x18) == 0) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar6;
          return auVar3 << 0x40;
        }
LAB_0101b06c:
        auVar11._8_8_ = param_2;
        auVar11._0_8_ = param_2;
        return auVar11;
      }
      iVar4 = memcmp(__s2,__s1,sVar1);
      if (iVar4 == 0) goto LAB_0101af94;
      if (-1 < iVar4) goto LAB_0101af6c;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      lVar5 = std::_Rb_tree_increment(param_2);
      auVar2._8_8_ = lVar5;
      auVar2._0_8_ = lVar5;
      uVar6 = *(ulong *)(lVar5 + 0x28);
      sVar1 = uVar6;
      if (uVar7 < uVar6) {
        sVar1 = uVar7;
      }
      if (sVar1 == 0) {
LAB_0101b0e0:
        if (uVar6 <= uVar7) goto LAB_0101aff8;
      }
      else {
        iVar4 = memcmp(__s1,*(void **)(lVar5 + 0x20),sVar1);
        if (iVar4 == 0) goto LAB_0101b0e0;
        if (-1 < iVar4) goto LAB_0101aff8;
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        return auVar2;
      }
    }
LAB_0101b0c0:
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_2;
    auVar10 = auVar10 << 0x40;
  }
  return auVar10;
}

