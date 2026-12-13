// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00efdc1c
// address: 0xefdc1c
// body: available
// range: 0xefdc1c-0xefdd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00efdc1c(long param_1,void *param_2,size_t param_3)

{
  ulong uVar1;
  size_t *psVar2;
  size_t *__dest;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  void *local_30;
  size_t local_28;
  void **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar6 = *(long **)(param_1 + 0xb0);
  local_30 = param_2;
  local_28 = param_3;
  uVar1 = FUN_010054c4(plVar6,param_2,param_3);
  lVar7 = *plVar6;
  lVar5 = *(long *)(lVar7 + (uVar1 & 0xffffffff) * 8);
  if ((lVar5 == 0) || (lVar5 == -8)) {
    if (lVar5 == -8) {
      *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
    }
    psVar2 = malloc(param_3 + 0x11);
    if (psVar2 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar2 = param_3;
      psVar2[1] = 0;
    }
    __dest = psVar2 + 2;
    if (param_3 != 0) {
      __dest = memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    *(size_t **)(lVar7 + (uVar1 & 0xffffffff) * 8) = psVar2;
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
    uVar1 = FUN_01005994(plVar6,uVar1 & 0xffffffff);
    lVar5 = *(long *)(*plVar6 + (uVar1 & 0xffffffff) * 8);
    if ((lVar5 == 0) || (lVar5 == -8)) {
      plVar6 = (long *)(*plVar6 + (uVar1 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar3 = plVar6 + 1;
          lVar5 = *plVar6;
          plVar6 = plVar3;
        } while (lVar5 == 0);
      } while (lVar5 == -8);
      lVar7 = *(long *)(lVar5 + 8);
      goto joined_r0x00efdd18;
    }
  }
  lVar7 = *(long *)(lVar5 + 8);
joined_r0x00efdd18:
  if (lVar7 == 0) {
    local_18[0] = &local_30;
    local_8 = 5;
    local_7 = 1;
    pvVar4 = operator_new(0x28);
    FUN_00ef1288(pvVar4,local_18);
    *(void **)(lVar5 + 8) = pvVar4;
    *(long *)((long)pvVar4 + 0x18) = param_1;
    plVar6 = *(long **)(lVar5 + 8);
    lVar7 = *(long *)(param_1 + 0x48);
    plVar6[1] = param_1 + 0x48;
    *plVar6 = lVar7;
    *(long **)(lVar7 + 8) = plVar6;
    *(long **)(param_1 + 0x48) = plVar6;
    return *(long *)(lVar5 + 8);
  }
  return lVar7;
}

