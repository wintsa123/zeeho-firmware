// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e2ee4。
// rea decompile_all
// name: FUN_0071fe28
// address: 0x71fe28
// body: available
// range: 0x71fe28-0x72000f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071fe28(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [12];
  long local_10;
  undefined4 local_8;
  
  pcVar6 = *(char **)(param_2 + 0x28);
  lVar5 = **(long **)(param_2 + 0x20);
  uVar1 = *(uint *)(*(long **)(param_2 + 0x20) + 1);
  if ((*pcVar6 != '\b') || (*(char *)(*(long *)(lVar5 + 0x28) + (ulong)uVar1 * 0x10) != '\t')) {
    return 0;
  }
  lVar7 = *(long *)(lVar5 + 0x30);
  do {
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = *(long *)(lVar7 + 0x10);
    if (*(short *)(lVar8 + 0x18) == 0x2c) {
      plVar4 = *(long **)(lVar8 + 0x20);
      puVar3 = *(undefined8 **)(*(long *)(*plVar4 + 0x50) + 0x18);
      if (0x40 < *(uint *)(*(long *)(*plVar4 + 0x50) + 0x20)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      if ((((puVar3 == (undefined8 *)0x5fb) && (**(char **)(lVar8 + 0x28) == 'Z')) &&
          (lVar5 == plVar4[5])) &&
         (((uVar1 == *(uint *)(plVar4 + 6) && (lVar5 == plVar4[10])) &&
          (uVar1 == *(uint *)(plVar4 + 0xb))))) {
        local_10 = *(long *)(param_2 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
          lVar8 = *(long *)(lVar7 + 0x10);
          pcVar6 = *(char **)(param_2 + 0x28);
        }
        local_8 = *(undefined4 *)(param_2 + 0x3c);
        cVar2 = *pcVar6;
        uVar9 = *(undefined8 *)(pcVar6 + 8);
        FUN_007e2ee4(param_1,0,&local_10,5,0,0,0);
        auVar10 = FUN_007e3d8c(param_1,0x76,&local_10,cVar2,uVar9,lVar8,0);
        *param_3 = auVar10;
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        return 1;
      }
    }
    lVar7 = *(long *)(lVar7 + 0x20);
  } while( true );
}

