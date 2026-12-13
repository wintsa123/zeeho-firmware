// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: FUN_006d8548
// address: 0x6d8548
// body: available
// range: 0x6d8548-0x6d8787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d8548(long param_1,ulong param_2,long *param_3,long *param_4)

{
  size_t __n;
  bool bVar1;
  ushort uVar2;
  void *pvVar3;
  ushort *puVar4;
  ushort *puVar5;
  ulong uVar6;
  ulong uVar7;
  ushort *__src;
  ulong uVar8;
  long local_30;
  ulong local_28;
  ushort *local_20;
  uint local_18;
  uint local_14;
  ushort local_10 [8];
  
  bVar1 = false;
  local_18 = 0;
  uVar6 = 0;
  local_14 = 8;
  __src = local_10;
  local_20 = local_10;
  do {
    uVar7 = param_2 - uVar6;
    if (((uVar6 < param_2) &&
        (pvVar3 = memchr((void *)(param_1 + uVar6),0x2e,uVar7), pvVar3 != (void *)0x0)) &&
       (uVar8 = (long)pvVar3 - param_1, uVar8 != 0xffffffffffffffff)) {
      uVar7 = uVar8 - uVar6;
    }
    else {
      uVar8 = param_2;
    }
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    local_30 = param_1 + uVar6;
    local_28 = uVar7;
    if (param_2 - uVar6 < uVar7) {
      local_28 = param_2 - uVar6;
    }
    if (((local_28 == 0) || (!bVar1)) || (uVar2 = FUN_006d8438(&local_30), uVar2 == 0)) {
      *param_3 = param_1;
      uVar6 = uVar8;
      if (param_2 < uVar8) {
        uVar6 = param_2;
      }
      local_18 = 0;
      param_3[1] = uVar6;
      if (!bVar1) {
        bVar1 = local_28 != 0;
      }
    }
    else {
      puVar5 = __src + local_18;
      if (puVar5 == __src) {
LAB_006d8684:
        if (local_14 <= local_18) {
          FUN_00ffe354(&local_20,local_10,0,2);
          puVar5 = local_20 + local_18;
        }
        *puVar5 = uVar2;
        local_18 = local_18 + 1;
        __src = local_20;
      }
      else if (*__src != uVar2) {
        puVar4 = __src;
        do {
          puVar4 = puVar4 + 1;
          if (puVar5 == puVar4) goto LAB_006d8684;
        } while (*puVar4 != uVar2);
      }
      bVar1 = true;
    }
    uVar6 = uVar8 + 1;
    if (uVar8 == param_2) {
      uVar7 = (ulong)local_18;
      uVar6 = (ulong)*(uint *)(param_4 + 1);
      __n = uVar7 * 2;
      uVar8 = (long)__n >> 1;
      if (*(uint *)((long)param_4 + 0xc) - uVar6 < uVar8) {
        FUN_00ffe354(param_4,param_4 + 2,uVar8 + uVar6,2);
        uVar6 = (ulong)*(uint *)(param_4 + 1);
      }
      if (uVar7 != 0) {
        memcpy((void *)(*param_4 + uVar6 * 2),__src,__n);
        uVar6 = (ulong)*(uint *)(param_4 + 1);
      }
      *(int *)(param_4 + 1) = (int)uVar6 + (int)uVar8;
      if (local_20 != local_10) {
        free(local_20);
      }
      return;
    }
  } while( true );
}

