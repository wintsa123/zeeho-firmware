// 功能：功能未能确认；函数体调用了 FUN_00a243c4、FUN_00a510d4。
// rea decompile_all
// name: FUN_00b1c304
// address: 0xb1c304
// body: available
// range: 0xb1c304-0xb1c50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1c304(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar4 = (ulong *)FUN_00a243c4(param_2);
  puVar7 = (undefined4 *)*param_3;
  lVar8 = *(long *)(*param_1 + 8);
  puVar2 = puVar7 + (ulong)*(uint *)(param_3 + 1) * 3;
  if (puVar7 != puVar2) {
    do {
      while( true ) {
        uVar9 = *(undefined8 *)(param_2 + 0x38);
        local_28 = 0;
        puVar1 = puVar7 + 3;
        uVar3 = *puVar7;
        puVar5 = (ulong *)FUN_00a510d4(uVar9,lVar8 + 0x3c0,&local_28,0);
        FUN_00a240d8(param_2 + 0x10,puVar5);
        uVar6 = *puVar4;
        puVar5[1] = (ulong)puVar4;
        *puVar5 = *puVar5 & 7 | uVar6 & 0xfffffffffffffff8;
        *(ulong **)((uVar6 & 0xfffffffffffffff8) + 8) = puVar5;
        *puVar4 = (ulong)puVar5 | *puVar4 & 7;
        local_18 = 0;
        local_20 = (ulong *)CONCAT44(uVar3,0x1000000);
        local_10 = 0;
        local_8 = 0;
        FUN_00a5f49c(puVar5,uVar9,&local_20);
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_20 = (ulong *)CONCAT44(puVar7[1],(puVar7[2] & 0xfff) << 8);
        FUN_00a5f49c(puVar5,uVar9,&local_20);
        if (local_28 != 0) {
          FUN_00ef1b74(&local_28,local_28);
        }
        puVar7 = puVar1;
        local_20 = puVar5;
        if (*(uint *)(param_4 + 1) < *(uint *)((long)param_4 + 0xc)) break;
        FUN_00ffe354(param_4,param_4 + 2,0,8);
        *(ulong **)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 8) = local_20;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        if (puVar2 == puVar1) {
          return;
        }
      }
      *(ulong **)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 8) = puVar5;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    } while (puVar2 != puVar1);
  }
  return;
}

