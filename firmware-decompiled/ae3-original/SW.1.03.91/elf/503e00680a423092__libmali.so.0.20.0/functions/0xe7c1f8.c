// 功能：功能未能确认；可见对 memcpy、_M_erase 的调用。
// rea decompile_all
// name: FUN_00e7c1f8
// address: 0xe7c1f8
// body: available
// range: 0xe7c1f8-0xe7c53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7c1f8(long *param_1,undefined8 param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  void *__src;
  void *pvVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  size_t __n;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [32];
  ulong local_60;
  undefined8 local_58;
  undefined4 local_50 [2];
  _Rb_tree_node *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined8 local_30;
  ulong local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((*param_4 == 0) && (param_4[6] == 0)) {
    return *param_1;
  }
  lVar6 = *param_1;
  if (lVar6 == 0) {
    local_58 = FUN_00e7b824(param_2,param_4);
    local_60 = CONCAT44(local_60._4_4_,param_3);
    lVar6 = FUN_00e780c8(param_2,&local_60,1);
    return lVar6;
  }
  if (param_3 == -1) {
    lVar11 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = param_3 + 1;
    lVar11 = (ulong)uVar10 << 3;
  }
  __src = (void *)(lVar6 + 0x20);
  local_90 = auStack_80;
  pvVar2 = (void *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x18) * 8 + 0x20);
  local_88 = 0;
  __n = (long)pvVar2 - (long)__src;
  local_84 = 4;
  uVar8 = (long)__n >> 3;
  if (uVar8 < 5) {
    uVar7 = 0;
    lVar6 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar8,8);
    uVar7 = (ulong)local_88;
    lVar6 = uVar7 << 3;
  }
  if (__src != pvVar2) {
    memcpy(local_90 + lVar6,__src,__n);
    uVar7 = (ulong)local_88;
  }
  uVar7 = uVar7 + uVar8;
  local_88 = (uint)uVar7;
  if (local_88 <= uVar10) {
    uVar10 = uVar10 + 1;
    uVar8 = (ulong)uVar10;
    if (uVar8 < (uVar7 & 0xffffffff)) {
      local_88 = uVar10;
    }
    else if (uVar8 != (uVar7 & 0xffffffff)) {
      if (local_84 < uVar8) {
        FUN_00ffe354(&local_90,auStack_80,uVar8,8);
        uVar7 = (ulong)local_88;
      }
      for (puVar1 = (undefined8 *)(local_90 + (uVar7 & 0xffffffff) * 8);
          puVar1 != (undefined8 *)(local_90 + uVar8 * 8); puVar1 = puVar1 + 1) {
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = 0;
        }
      }
      local_88 = uVar10;
      goto LAB_00e7c2cc;
    }
  }
LAB_00e7c2cc:
  lVar6 = *(long *)(local_90 + lVar11);
  local_40 = local_50;
  local_60 = 0;
  local_50[0] = 0;
  local_48 = (_Rb_tree_node *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_38 = local_40;
  if (lVar6 != 0) {
    plVar3 = (long *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x10) * 8 + 0x18);
    for (plVar9 = (long *)(lVar6 + 0x18); plVar9 != plVar3; plVar9 = plVar9 + 1) {
      while (lVar6 = *plVar9, lVar6 != 0) {
        if (*(char *)(lVar6 + 0x10) != '\x02') {
          uVar10 = *(uint *)(lVar6 + 0x14);
          local_60 = local_60 | 1L << (uVar10 & 0x3f);
          if (uVar10 == 1) {
            local_28 = (ulong)*(uint *)(lVar6 + 0x18);
          }
          else if (uVar10 == 0x31) {
            local_20 = (ulong)*(uint *)(lVar6 + 0x18);
          }
          else if (uVar10 == 9) {
            local_18 = *(undefined8 *)(lVar6 + 0x18);
          }
          else if (uVar10 == 10) {
            local_10 = *(undefined8 *)(lVar6 + 0x18);
          }
          else if (uVar10 == 2) {
            local_8 = *(undefined8 *)(lVar6 + 0x18);
          }
          goto LAB_00e7c374;
        }
        plVar9 = plVar9 + 1;
        FUN_00e79e54(&local_60,*(long *)(lVar6 + 0x18),
                     *(undefined8 *)(*(long *)(lVar6 + 0x18) + -0x18),*(long *)(lVar6 + 0x20),
                     *(undefined8 *)(*(long *)(lVar6 + 0x20) + -0x18));
        if (plVar3 == plVar9) goto LAB_00e7c3b8;
      }
      local_60 = local_60 | 1;
LAB_00e7c374:
    }
  }
LAB_00e7c3b8:
  FUN_00e7a5f4(&local_60,param_4);
  puVar4 = local_90;
  uVar5 = FUN_00e7b824(param_2,&local_60);
  *(undefined8 *)(puVar4 + lVar11) = uVar5;
  lVar6 = FUN_00e77f5c(param_2,local_90,local_88);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)&local_58,local_48);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return lVar6;
}

