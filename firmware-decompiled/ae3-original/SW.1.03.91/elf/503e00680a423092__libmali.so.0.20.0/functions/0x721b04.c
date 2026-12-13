// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00721b04
// address: 0x721b04
// body: available
// range: 0x721b04-0x721c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00721b04(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  size_t __n;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((param_1 != param_2) && (puVar8 = (undefined8 *)((long)param_1 + 0xc), param_2 != puVar8)) {
    do {
      while (uVar3 = *(uint *)((long)puVar8 + 4), *(uint *)((long)param_1 + 4) <= uVar3) {
        local_10 = *puVar8;
        local_8 = *(undefined4 *)(puVar8 + 1);
        puVar7 = puVar8;
        puVar4 = puVar8;
        while( true ) {
          puVar6 = (undefined8 *)((long)puVar4 + -0xc);
          cVar5 = FUN_007219a4(&local_10,puVar6);
          if (cVar5 == '\0') break;
          *puVar7 = *puVar6;
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((long)puVar4 + -4);
          puVar7 = (undefined8 *)((long)puVar7 + -0xc);
          puVar4 = puVar6;
        }
        puVar8 = (undefined8 *)((long)puVar8 + 0xc);
        *puVar7 = local_10;
        *(undefined4 *)(puVar7 + 1) = local_8;
        if (param_2 == puVar8) {
          return;
        }
      }
      __n = (long)puVar8 - (long)param_1;
      uVar1 = *(undefined4 *)puVar8;
      uVar2 = *(undefined4 *)(puVar8 + 1);
      if (((long)__n >> 2) * -0x5555555555555555 != 0) {
        memmove((void *)((long)puVar8 + (0xc - __n)),param_1,__n);
      }
      puVar8 = (undefined8 *)((long)puVar8 + 0xc);
      *(undefined4 *)param_1 = uVar1;
      *(uint *)((long)param_1 + 4) = uVar3;
      *(undefined4 *)(param_1 + 1) = uVar2;
    } while (param_2 != puVar8);
  }
  return;
}

