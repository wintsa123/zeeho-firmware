// 功能：功能未能确认；可见对 _M_fill_assign 的调用。
// rea decompile_all
// name: FUN_00adbe90
// address: 0xadbe90
// body: available
// range: 0xadbe90-0xadbf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adbe90(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  uint local_4;
  
  uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0xd0))(*(long **)(param_1 + 8));
  local_4 = 0;
  std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_assign
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x108),
             uVar6 & 0xffffffff,&local_4);
  puVar8 = *(uint **)(*(long *)(param_1 + 0x30) + 0x68);
  puVar1 = puVar8 + (ulong)*(uint *)(*(long *)(param_1 + 0x30) + 0x70) * 2;
joined_r0x00adbee8:
  do {
    if (puVar8 == puVar1) {
      return;
    }
    if ((int)*puVar8 < 0) {
      uVar2 = *puVar8 & 0x7fffffff;
      uVar3 = *(uint *)(param_2 + 0xd0);
      bVar5 = *(byte *)(*(long *)(param_2 + 0xf8) + (ulong)uVar2);
      uVar6 = (ulong)bVar5;
      if (bVar5 < uVar3) {
        lVar7 = *(long *)(param_2 + 200);
        uVar4 = *(uint *)(lVar7 + uVar6 * 4);
        while (uVar2 != (uVar4 & 0x7fffffff)) {
          uVar4 = (int)uVar6 + 0x100;
          uVar6 = (ulong)uVar4;
          if (uVar3 <= uVar4) goto LAB_00adbf5c;
          uVar4 = *(uint *)(lVar7 + uVar6 * 4);
        }
        if (lVar7 + uVar6 * 4 != lVar7 + (ulong)uVar3 * 4) goto LAB_00adbef0;
      }
LAB_00adbf5c:
      if (puVar8[1] != 0) {
        puVar8 = puVar8 + 2;
        FUN_00ad6244((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x108),
                     *(undefined8 *)(param_1 + 0x18));
        goto joined_r0x00adbee8;
      }
    }
LAB_00adbef0:
    puVar8 = puVar8 + 2;
  } while( true );
}

