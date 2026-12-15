// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_010166c0
// address: 0x10166c0
// body: available
// range: 0x10166c0-0x1016907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010166c0(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  size_t __size;
  void *local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  undefined1 *local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = &DAT_0140e830;
  if ((*(int *)(param_1 + 0x44) == 0) && (param_2 < *(int *)(param_1 + 0x38))) {
    plVar1 = (long *)(param_1 + 0x50);
    do {
      lVar7 = *plVar1;
      __size = 0x40000000000;
      local_18 = *(long *)(param_1 + 0x28);
      lVar5 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
      *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
      local_20 = 8;
      local_10 = 1;
      if ((ulong)(*(long *)(param_1 + 0x58) - lVar7) < lVar5 + 0x30U) {
        uVar6 = *(uint *)(param_1 + 0x68);
        if (uVar6 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
        }
        pvVar3 = malloc(__size);
        if (pvVar3 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar6 = *(uint *)(param_1 + 0x68);
          local_28 = pvVar3;
          if (*(uint *)(param_1 + 0x6c) <= uVar6) goto LAB_010168bc;
        }
        else {
          local_28 = pvVar3;
          if (*(uint *)(param_1 + 0x6c) <= uVar6) {
LAB_010168bc:
            local_28 = pvVar3;
            FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
            uVar6 = *(uint *)(param_1 + 0x68);
          }
        }
        plVar4 = (long *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
        *(void **)(*(long *)(param_1 + 0x60) + (ulong)uVar6 * 8) = local_28;
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        *(size_t *)(param_1 + 0x58) = (long)pvVar3 + __size;
        *plVar1 = (long)(plVar4 + 6);
      }
      else {
        plVar4 = (long *)(lVar7 + lVar5);
        *plVar1 = (long)(plVar4 + 6);
      }
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined4 *)(plVar4 + 2) = local_20;
      plVar4[3] = local_18;
      plVar4[4] = local_10;
      std::string::string((string *)(plVar4 + 5),(string *)&local_8);
      lVar5 = *(long *)(param_1 + 0xb8);
      *plVar4 = lVar5;
      plVar4[1] = param_1 + 0xb8;
      *(long **)(lVar5 + 8) = plVar4;
      *(long **)(param_1 + 0xb8) = plVar4;
      iVar2 = *(int *)(*(long *)(param_1 + 200) + (ulong)*(uint *)(param_1 + 0xd0) * 4 + -4);
      *(int *)(param_1 + 0x38) = iVar2;
      *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) - 1;
    } while (param_2 < iVar2);
  }
  if ((undefined8 *)(local_8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return 1;
  }
  FUN_0101372c(local_8 + -0x18,&local_28);
  return 1;
}

