// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c98214
// address: 0xc98214
// body: available
// range: 0xc98214-0xc9845f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c98214(long param_1,ulong param_2,ulong *param_3)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong *puVar8;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar5 = (param_2 & 0xffffffff) * 0x18;
    plVar6 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + lVar5);
    bVar1 = *(byte *)(plVar6 + 2);
  }
  else {
    lVar5 = (param_2 & 0xffffffff) * 0x18;
    plVar6 = *(long **)(*(long *)(param_1 + -8) + lVar5);
    bVar1 = *(byte *)(plVar6 + 2);
  }
  plVar3 = plVar6;
  if ((bVar1 == 0xd) ||
     ((((*(char *)(*plVar6 + 8) == '\x10' && (bVar1 < 0x11)) &&
       (plVar3 = (long *)FUN_00e99134(plVar6), plVar3 != (long *)0x0)) && ((char)plVar3[2] == '\r'))
     )) {
    puVar8 = (ulong *)(plVar3 + 3);
    local_18 = *(uint *)(plVar3 + 4);
    if (local_18 < 0x41) {
      if ((*puVar8 & (*param_3 ^ 0xffffffffffffffff)) != 0) {
        lVar7 = *plVar6;
        local_20 = (void *)*puVar8;
        goto LAB_00c982e0;
      }
    }
    else {
      cVar2 = FUN_00fda2c8(puVar8,param_3);
      if (cVar2 == '\0') {
        lVar7 = *plVar6;
        FUN_00fd8bd8(&local_20,puVar8);
LAB_00c982e0:
        if (local_18 < 0x41) {
          local_20 = (void *)((ulong)local_20 & *param_3);
          local_8 = local_18;
        }
        else {
          FUN_00fd925c(&local_20,param_3);
          local_8 = local_18;
        }
        local_10 = local_20;
        local_18 = 0;
        lVar7 = FUN_00e9919c(lVar7,&local_10);
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          param_1 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          param_1 = *(long *)(param_1 + -8);
        }
        plVar6 = (long *)(param_1 + lVar5);
        if (*(long *)(param_1 + lVar5) != 0) {
          uVar4 = plVar6[2];
          *(long *)(uVar4 & 0xfffffffffffffffc) = plVar6[1];
          lVar5 = plVar6[1];
          if (lVar5 != 0) {
            *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
          }
        }
        *plVar6 = lVar7;
        if (lVar7 != 0) {
          lVar5 = *(long *)(lVar7 + 8);
          plVar6[1] = lVar5;
          if (lVar5 != 0) {
            *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(plVar6 + 1);
          }
          plVar6[2] = lVar7 + 8U | plVar6[2] & 3U;
          *(long **)(lVar7 + 8) = plVar6;
        }
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        return 1;
      }
    }
  }
  return 0;
}

