// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00f68188
// address: 0xf68188
// body: available
// range: 0xf68188-0xf6839b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f68188(long param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = param_2[1];
  local_18[0] = "strtab_begin";
  local_8 = 3;
  local_7 = 1;
  uVar2 = FUN_00f712d0(lVar8,local_18,0,1);
  local_18[0] = "strtab_end";
  local_8 = 3;
  local_7 = 1;
  uVar3 = FUN_00f712d0(lVar8,local_18,0,1);
  (**(code **)(*param_2 + 0x1a8))(param_2,0xf3,4);
  (**(code **)(*param_2 + 0x2b0))(param_2,uVar3,uVar2,4);
  (**(code **)(*param_2 + 0xb0))(param_2,uVar2,0);
  if (*(char *)(param_1 + 0x28) == '\0') {
    plVar7 = *(long **)(param_1 + 0x20);
    if (plVar7 == (long *)0x0) {
      pvVar5 = operator_new(0xe0);
      FUN_00f83f88(pvVar5,1,0,0);
      *(undefined4 *)((long)pvVar5 + 0x48) = 0;
      *(undefined4 *)((long)pvVar5 + 0x4c) = 0x20;
      *(undefined1 *)((long)pvVar5 + 0x30) = 0;
      *(long *)((long)pvVar5 + 0x70) = (long)pvVar5 + 0x80;
      *(undefined1 *)((long)pvVar5 + 0x31) = 0;
      *(undefined4 *)((long)pvVar5 + 0x7c) = 4;
      *(undefined8 *)((long)pvVar5 + 0x38) = 0;
      *(long *)((long)pvVar5 + 0x40) = (long)pvVar5 + 0x50;
      *(undefined4 *)((long)pvVar5 + 0x78) = 0;
      *(void **)(param_1 + 0x20) = pvVar5;
      uVar1 = *(uint *)((long)pvVar5 + 0x48);
      if (*(uint *)((long)pvVar5 + 0x4c) <= uVar1) {
        FUN_00ffe354((long)pvVar5 + 0x40,(long)pvVar5 + 0x50,0,1);
        uVar1 = *(uint *)((long)pvVar5 + 0x48);
      }
      *(undefined1 *)(*(long *)((long)pvVar5 + 0x40) + (ulong)uVar1) = 0;
      *(int *)((long)pvVar5 + 0x48) = *(int *)((long)pvVar5 + 0x48) + 1;
      plVar7 = *(long **)(param_1 + 0x20);
    }
    FUN_00f8d110(param_2,plVar7,0);
    lVar8 = 0;
    if (*(uint *)(param_2 + 0xe) != 0) {
      lVar8 = *(long *)(param_2[0xd] + (ulong)*(uint *)(param_2 + 0xe) * 0x20 + -0x20);
    }
    plVar4 = (long *)param_2[0x21];
    lVar6 = *plVar4;
    *plVar7 = lVar6;
    plVar7[1] = (long)plVar4;
    *(long **)(lVar6 + 8) = plVar7;
    *plVar4 = (long)plVar7;
    plVar7[3] = lVar8;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  (**(code **)(*param_2 + 0x200))(param_2,4,0,1,0);
  (**(code **)(*param_2 + 0xb0))(param_2,uVar3,0);
  return;
}

