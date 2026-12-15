// 功能：功能未能确认；可见对 memcpy、_M_erase 的调用。
// rea decompile_all
// name: FUN_00e7c718
// address: 0xe7c718
// body: available
// range: 0xe7c718-0xe7cab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e7c718(long *param_1,undefined8 param_2,int *param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  void *__src;
  void *pvVar2;
  long *plVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  size_t __n;
  long *plVar14;
  undefined1 **local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [32];
  ulong local_60;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [8];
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
  
  lVar11 = *param_1;
  if (lVar11 == 0) {
    local_90 = local_80;
    local_88 = 0;
    uVar12 = 0;
    iVar8 = (param_3 + param_4)[-1];
    local_84 = 4;
    uVar10 = 0;
    if (iVar8 != -2) goto LAB_00e7c7c8;
    uVar9 = 0;
  }
  else {
    __src = (void *)(lVar11 + 0x20);
    local_90 = local_80;
    pvVar2 = (void *)(lVar11 + (ulong)*(uint *)(lVar11 + 0x18) * 8 + 0x20);
    __n = (long)pvVar2 - (long)__src;
    local_88 = 0;
    uVar12 = (long)__n >> 3;
    local_84 = 4;
    if (uVar12 < 5) {
      uVar10 = 0;
      lVar11 = 0;
    }
    else {
      FUN_00ffe354(&local_90,local_90,uVar12,8);
      uVar10 = (ulong)local_88;
      lVar11 = uVar10 << 3;
    }
    if (__src != pvVar2) {
      memcpy(local_90 + lVar11,__src,__n);
      uVar10 = (ulong)local_88;
    }
    uVar10 = uVar10 + uVar12;
    local_88 = (uint)uVar10;
    uVar12 = uVar10 & 0xffffffff;
    iVar8 = (param_3 + param_4)[-1];
    if (iVar8 == -2) {
      uVar9 = 0;
    }
    else {
LAB_00e7c7c8:
      uVar9 = iVar8 + 2;
    }
    if (uVar9 < (uint)uVar12) goto joined_r0x00e7c850;
  }
  local_98 = &local_90;
  uVar9 = uVar9 + 1;
  uVar13 = (ulong)uVar9;
  if (uVar13 < (uVar10 & 0xffffffff)) {
    uVar12 = (ulong)uVar9;
    local_88 = uVar9;
  }
  else if ((uVar10 & 0xffffffff) < uVar13) {
    if (local_84 < uVar13) {
      FUN_00ffe354(local_98,local_80,uVar13,8);
      uVar12 = (ulong)local_88;
    }
    for (puVar1 = (undefined8 *)(local_90 + uVar12 * 8);
        puVar1 != (undefined8 *)(local_90 + uVar13 * 8); puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
      }
    }
    uVar12 = (ulong)uVar9;
    local_88 = uVar9;
  }
joined_r0x00e7c850:
  piVar4 = param_3 + param_4;
  if (piVar4 == param_3) {
LAB_00e7c7fc:
    uVar6 = FUN_00e77f5c(param_2,local_90,uVar12);
    if (local_90 != local_80) {
      free(local_90);
    }
    return uVar6;
  }
  iVar8 = *param_3;
  if (iVar8 == -2) goto LAB_00e7c9a4;
LAB_00e7c870:
  lVar11 = (ulong)(iVar8 + 2) << 3;
  do {
    lVar7 = *(long *)(local_90 + lVar11);
    local_60 = 0;
    local_50[0] = 0;
    local_48 = (_Rb_tree_node *)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_40 = local_50;
    local_38 = local_50;
    if (lVar7 != 0) {
      plVar14 = (long *)(lVar7 + 0x18);
      plVar3 = (long *)(lVar7 + (ulong)*(uint *)(lVar7 + 0x10) * 8 + 0x18);
      if (plVar14 != plVar3) {
LAB_00e7c924:
        do {
          lVar7 = *plVar14;
          if (lVar7 == 0) {
            local_60 = local_60 | 1;
          }
          else {
            if (*(char *)(lVar7 + 0x10) == '\x02') {
              plVar14 = plVar14 + 1;
              FUN_00e79e54(&local_60,*(long *)(lVar7 + 0x18),
                           *(undefined8 *)(*(long *)(lVar7 + 0x18) + -0x18),*(long *)(lVar7 + 0x20),
                           *(undefined8 *)(*(long *)(lVar7 + 0x20) + -0x18));
              if (plVar3 == plVar14) break;
              goto LAB_00e7c924;
            }
            uVar9 = *(uint *)(lVar7 + 0x14);
            local_60 = local_60 | 1L << (uVar9 & 0x3f);
            if (uVar9 == 1) {
              local_28 = (ulong)*(uint *)(lVar7 + 0x18);
            }
            else if (uVar9 == 0x31) {
              local_20 = (ulong)*(uint *)(lVar7 + 0x18);
            }
            else if (uVar9 == 9) {
              local_18 = *(undefined8 *)(lVar7 + 0x18);
            }
            else if (uVar9 == 10) {
              local_10 = *(undefined8 *)(lVar7 + 0x18);
            }
            else if (uVar9 == 2) {
              local_8 = *(undefined8 *)(lVar7 + 0x18);
            }
          }
          plVar14 = plVar14 + 1;
        } while (plVar3 != plVar14);
      }
    }
    param_3 = param_3 + 1;
    FUN_00e7a260(&local_60,param_5);
    puVar5 = local_90;
    uVar6 = FUN_00e7b824(param_2,&local_60);
    *(undefined8 *)(puVar5 + lVar11) = uVar6;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(a_Stack_58,local_48);
    if (piVar4 == param_3) {
      uVar12 = (ulong)local_88;
      goto LAB_00e7c7fc;
    }
    iVar8 = *param_3;
    if (iVar8 != -2) goto LAB_00e7c870;
LAB_00e7c9a4:
    lVar11 = 0;
  } while( true );
}

