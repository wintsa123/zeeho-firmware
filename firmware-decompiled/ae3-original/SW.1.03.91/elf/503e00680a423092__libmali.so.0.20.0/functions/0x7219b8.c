// 功能：功能未能确认；函数体调用了 FUN_00721990。
// rea decompile_all
// name: FUN_007219b8
// address: 0x7219b8
// body: available
// range: 0x7219b8-0x721b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007219b8(uint *param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 local_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 local_8;
  undefined3 uStack_3;
  
  if ((param_1 != param_2) && (puVar9 = param_1 + 6, param_2 != puVar9)) {
    puVar8 = param_1 + 0xc;
    do {
      uVar2 = *puVar9;
      if (uVar2 < *param_1) {
        local_8 = (undefined5)*(undefined8 *)(puVar9 + 4);
        uVar1 = *(undefined8 *)(puVar9 + 2);
        lVar6 = ((long)puVar9 - (long)param_1 >> 3) * -0x5555555555555555;
        uStack_b = (undefined3)((ulong)uVar1 >> 0x28);
        puVar5 = puVar9 + -4;
        if (0 < lVar6) {
          do {
            lVar6 = lVar6 + -1;
            *(undefined8 *)(puVar5 + 6) = *(undefined8 *)puVar5;
            puVar5[4] = puVar5[-2];
            *(undefined8 *)((long)puVar5 + 0x1d) = *(undefined8 *)((long)puVar5 + 5);
            puVar5 = puVar5 + -6;
          } while (lVar6 != 0);
        }
        *param_1 = uVar2;
        *(undefined8 *)(param_1 + 2) = uVar1;
        *(ulong *)((long)param_1 + 0xd) = CONCAT53(local_8,uStack_b);
      }
      else {
        local_18 = *(undefined8 *)puVar9;
        local_8 = (undefined5)*(undefined8 *)(puVar9 + 4);
        uStack_3 = (undefined3)((ulong)*(undefined8 *)(puVar9 + 4) >> 0x28);
        local_10 = (undefined5)*(undefined8 *)(puVar9 + 2);
        uStack_b = (undefined3)((ulong)*(undefined8 *)(puVar9 + 2) >> 0x28);
        puVar5 = puVar9;
        while( true ) {
          puVar7 = puVar5 + -6;
          cVar4 = FUN_00721990(&local_18,puVar7);
          if (cVar4 == '\0') break;
          *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -4);
          *puVar5 = *puVar7;
          *(undefined8 *)((long)puVar5 + 0xd) = *(undefined8 *)((long)puVar5 + -0xb);
          puVar5 = puVar7;
        }
        *(ulong *)(puVar5 + 2) = CONCAT35(uStack_b,local_10);
        *puVar5 = (uint)local_18;
        *(ulong *)((long)puVar5 + 0xd) = CONCAT53(local_8,uStack_b);
      }
      bVar3 = param_2 != puVar8;
      puVar9 = puVar9 + 6;
      puVar8 = puVar8 + 6;
    } while (bVar3);
  }
  return;
}

