// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0065f9b0
// address: 0x65f9b0
// body: available
// range: 0x65f9b0-0x65fb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065f9b0(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint *puVar7;
  uint local_8;
  
  uVar3 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  if ((int)uVar3 < 0) {
    puVar7 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                        ((ulong)uVar3 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar7 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0xf8) + (ulong)uVar3 * 8);
  }
  if (puVar7 != (uint *)0x0) {
    if ((*puVar7 & 0x81000000) == 0) goto LAB_0065fa2c;
    puVar7 = *(uint **)(puVar7 + 6);
    if (puVar7 != (uint *)0x0) {
      bVar2 = *(byte *)((long)puVar7 + 3);
      while (((bVar2 & 0x81) != 0 && (puVar7 = *(uint **)(puVar7 + 6), puVar7 != (uint *)0x0))) {
        bVar2 = *(byte *)((long)puVar7 + 3);
      }
      goto LAB_0065fa2c;
    }
  }
  puVar7 = (uint *)0x0;
LAB_0065fa2c:
  while( true ) {
    if (puVar7 == (uint *)0x0) {
      return;
    }
    if ((*puVar7 >> 8 & 0xfff) == 0) break;
    uVar3 = *(uint *)(param_3 + 1);
    uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) +
                     (ulong)(*puVar7 >> 8 & 0xfff) * 4);
    local_8 = uVar6;
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        lVar5 = *param_3;
        uVar1 = *(uint *)(lVar5 + uVar4 * 4);
        if ((uVar6 & uVar1) != 0) {
          uVar6 = uVar6 | uVar1;
          *(undefined4 *)(lVar5 + uVar4 * 4) = *(undefined4 *)(lVar5 + (ulong)uVar3 * 4 + -4);
          uVar3 = (int)param_3[1] - 1;
          *(uint *)(param_3 + 1) = uVar3;
          local_8 = uVar6;
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
      } while (uVar1 < uVar3);
    }
    if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
      FUN_00ffe354(param_3,param_3 + 2,0,4);
      uVar3 = *(uint *)(param_3 + 1);
    }
    *(uint *)(*param_3 + (ulong)uVar3 * 4) = local_8;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    puVar7 = *(uint **)(puVar7 + 6);
    while( true ) {
      if (puVar7 == (uint *)0x0) {
        return;
      }
      if ((*puVar7 & 0x81000000) == 0) break;
      puVar7 = *(uint **)(puVar7 + 6);
    }
  }
  *(undefined4 *)(param_3 + 1) = 0;
  lVar5 = 0;
  if (*(int *)((long)param_3 + 0xc) == 0) {
    FUN_00ffe354(param_3,param_3 + 2,0,4);
    lVar5 = (ulong)*(uint *)(param_3 + 1) << 2;
  }
  *(undefined4 *)(*param_3 + lVar5) = 0xffffffff;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  return;
}

