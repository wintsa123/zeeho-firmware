// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_00f6839c
// address: 0xf6839c
// body: available
// range: 0xf6839c-0xf6860f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6839c(long param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  lVar11 = param_2[1];
  local_7 = 1;
  local_18[0] = "filechecksums_begin";
  local_8 = 3;
  uVar4 = FUN_00f712d0(lVar11,local_18,0,1);
  local_18[0] = "filechecksums_end";
  local_7 = 1;
  uVar7 = 0;
  local_8 = 3;
  uVar5 = FUN_00f712d0(lVar11,local_18,0,1);
  (**(code **)(*param_2 + 0x1a8))(param_2,0xf4,4);
  (**(code **)(*param_2 + 0x2b0))(param_2,uVar5,uVar4,4);
  (**(code **)(*param_2 + 0xb0))(param_2,uVar4,0);
  puVar6 = *(undefined4 **)(param_1 + 0x30);
  puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x38) * 8;
  for (; puVar6 != puVar1; puVar6 = puVar6 + 8) {
    while( true ) {
      uVar10 = *(undefined8 *)(puVar6 + 6);
      uVar8 = *(ulong *)(puVar6 + 4);
      pcVar12 = *(code **)(*param_2 + 0xf0);
      uVar2 = *puVar6;
      cVar3 = *(char *)((long)puVar6 + 5);
      uVar9 = *(undefined8 *)(puVar6 + 2);
      uVar4 = FUN_00f82444(uVar7,lVar11);
      (*pcVar12)(param_2,uVar10,uVar4);
      if (cVar3 == '\0') break;
      uVar7 = uVar7 + (int)uVar8 + 9 & 0xfffffffc;
      puVar6 = puVar6 + 8;
      (**(code **)(*param_2 + 0x1a8))();
      (**(code **)(*param_2 + 0x1a8))(param_2,uVar8 & 0xff,1);
      (**(code **)(*param_2 + 0x1a8))(param_2,cVar3,1);
      (**(code **)(*param_2 + 400))(param_2,uVar9,uVar8);
      (**(code **)(*param_2 + 0x200))(param_2,4,0,1,0);
      if (puVar1 == puVar6) goto LAB_00f685d0;
    }
    uVar7 = uVar7 + 8;
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar2,4);
    (**(code **)(*param_2 + 0x1a8))(param_2,0,4);
  }
LAB_00f685d0:
  (**(code **)(*param_2 + 0xb0))(param_2,uVar5,0);
  *(undefined1 *)(param_1 + 0x120) = 1;
  return;
}

