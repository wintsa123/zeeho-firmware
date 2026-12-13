// 功能：功能未能确认；可见将 1 写入 lVar10 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0070fdcc
// address: 0x70fdcc
// body: available
// range: 0x70fdcc-0x70ffa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070fdcc(undefined8 *param_1,long *param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1[1] + 0x58);
  uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,0x28);
  *(undefined8 *)(lVar10 + 0x18) = uVar2;
  lVar10 = *(long *)(*(long *)(param_1[1] + 0x58) + 0x18);
  if ((*(uint *)(param_1[1] + 0x34) >> 0x1d & 1) == 0) {
    if (param_3 == '\0') {
      lVar8 = param_2[1];
      *(int *)(lVar10 + 4) = (int)lVar8;
      uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,(int)lVar8);
      *(undefined8 *)(lVar10 + 8) = uVar2;
      uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,(ulong)*(uint *)(lVar10 + 4) << 2);
      *(undefined8 *)(lVar10 + 0x18) = uVar2;
      uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,(ulong)*(uint *)(lVar10 + 4) << 2);
      *(undefined8 *)(lVar10 + 0x20) = uVar2;
      if (*(int *)(lVar10 + 4) == 0) {
        lVar8 = 0;
      }
      else {
        uVar5 = 0;
        do {
          *(char *)(*(long *)(lVar10 + 8) + uVar5) = (char)*(undefined4 *)(*param_2 + uVar5 * 8);
          *(undefined4 *)(*(long *)(lVar10 + 0x18) + uVar5 * 4) =
               *(undefined4 *)(*param_2 + uVar5 * 8 + 4);
          *(undefined4 *)(*(long *)(lVar10 + 0x20) + uVar5 * 4) = 0xffffffff;
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
        } while (uVar1 < *(uint *)(lVar10 + 4));
        lVar8 = (ulong)*(uint *)(lVar10 + 4) << 2;
      }
      uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,lVar8);
      *(undefined8 *)(lVar10 + 0x10) = uVar2;
    }
    else {
      *(undefined4 *)(lVar10 + 4) = 1;
      puVar3 = (undefined1 *)FUN_0102a4f4(*(undefined8 *)*param_1,1);
      *(undefined1 **)(lVar10 + 8) = puVar3;
      *puVar3 = 0;
      puVar4 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)*param_1,4);
      *(undefined4 **)(lVar10 + 0x18) = puVar4;
      *puVar4 = 1;
      puVar4 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)*param_1,4);
      *(undefined4 **)(lVar10 + 0x20) = puVar4;
      *puVar4 = 0xffffffff;
      uVar2 = FUN_0102a4f4(*(undefined8 *)*param_1,4);
      *(undefined8 *)(lVar10 + 0x10) = uVar2;
    }
    *(undefined4 *)param_1[1] = 0;
    puVar9 = (uint *)param_1[1];
    if (*(int *)(*(long *)(puVar9 + 0x1e) + 4) == 1) {
      uVar1 = *(uint *)(param_2 + 1);
      puVar6 = (uint *)*param_2;
      puVar7 = puVar6;
      if (puVar6 != puVar6 + (ulong)uVar1 * 2) {
        while( true ) {
          *puVar9 = *puVar9 | 1 << (ulong)(*puVar7 & 0x1f);
          if (puVar6 + (ulong)uVar1 * 2 == puVar7 + 2) break;
          puVar9 = (uint *)param_1[1];
          puVar7 = puVar7 + 2;
        }
      }
    }
  }
  return;
}

