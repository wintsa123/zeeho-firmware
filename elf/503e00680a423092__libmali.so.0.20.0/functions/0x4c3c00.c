// 功能：功能未能确认；可见将 0xffffffff 写入 lVar2 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_004c3c00
// address: 0x4c3c00
// body: available
// range: 0x4c3c00-0x4c3d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c3c00(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auStack_18 [24];
  
  uVar5 = 0;
  for (lVar2 = *(long *)(*param_1 + 0x38); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x18)) {
    *(undefined4 *)(lVar2 + 0xc0) = 0xffffffff;
    uVar5 = uVar5 + 1;
  }
  uVar3 = FUN_003d59e0(param_2);
  iVar1 = FUN_003d56e0(auStack_18,0,uVar3);
  if (iVar1 != 0) {
    lVar2 = FUN_003d5880(param_2,(ulong)uVar5 << 3);
    if (lVar2 != 0) {
      param_1[4] = lVar2;
      *(uint *)(param_1 + 3) = uVar5;
      lVar2 = param_1[1];
      plVar4 = (long *)FUN_003d5880(auStack_18,(ulong)uVar5 << 4);
      if (plVar4 != (long *)0x0) {
        *(undefined4 *)(lVar2 + 0xc0) = 1;
        *plVar4 = lVar2;
        iVar1 = 0;
        plVar4[1] = *(long *)(lVar2 + 0x28);
        uVar6 = 1;
        do {
          while( true ) {
            uVar5 = (uint)uVar6;
            uVar8 = (ulong)(uVar5 - 1);
            lVar2 = plVar4[uVar8 * 2 + 1];
            if (lVar2 == 0) break;
            lVar7 = *(long *)(lVar2 + 0x10);
            plVar4[uVar8 * 2 + 1] = *(long *)(lVar2 + 0x20);
            if (*(int *)(lVar7 + 0xc0) == -1) {
              *(undefined4 *)(lVar7 + 0xc0) = 1;
              uVar5 = uVar5 + 1;
              plVar4[uVar6 * 2] = lVar7;
              plVar4[uVar6 * 2 + 1] = *(long *)(lVar7 + 0x28);
              uVar6 = (ulong)uVar5;
            }
            if (uVar5 == 0) goto LAB_004c3cd4;
          }
          *(int *)(plVar4[uVar8 * 2] + 0xc0) = iVar1;
          iVar1 = iVar1 + 1;
          *(long *)(param_1[4] + (long)*(int *)(plVar4[uVar8 * 2] + 0xc0) * 8) = plVar4[uVar8 * 2];
          uVar6 = uVar8;
        } while (uVar5 - 1 != 0);
LAB_004c3cd4:
        FUN_003d5780(auStack_18);
        return 1;
      }
    }
  }
  return 0;
}

