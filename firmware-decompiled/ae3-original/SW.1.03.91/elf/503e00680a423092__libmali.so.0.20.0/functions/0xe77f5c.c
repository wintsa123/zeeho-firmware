// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00e77f5c
// address: 0xe77f5c
// body: available
// range: 0xe77f5c-0xe780c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e77f5c(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar7 = param_3 * 8;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  lVar8 = *param_1;
  for (plVar6 = param_2; param_2 + param_3 != plVar6; plVar6 = plVar6 + 1) {
    FUN_00fec494(&local_90,*plVar6);
  }
  puVar3 = (undefined8 *)FUN_00fed10c(lVar8 + 200,&local_90,&local_98);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = operator_new(lVar7 + 0x20);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = param_1;
    *(int *)(puVar3 + 3) = (int)param_3;
    lVar4 = 0;
    if (0 < lVar7) {
      do {
        lVar1 = lVar4 + 8;
        *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = *(undefined8 *)((long)param_2 + lVar4);
        lVar4 = lVar1;
      } while (lVar1 != lVar7);
    }
    lVar7 = *param_2;
    if (lVar7 != 0) {
      uVar2 = *(uint *)(lVar7 + 0x10);
      for (plVar6 = (long *)(lVar7 + 0x18); plVar6 != (long *)(lVar7 + (ulong)uVar2 * 8 + 0x18);
          plVar6 = plVar6 + 1) {
        lVar4 = *plVar6;
        if (lVar4 == 0) {
          uVar5 = 1;
LAB_00e7808c:
          puVar3[1] = puVar3[1] | uVar5;
        }
        else if (*(char *)(lVar4 + 0x10) != '\x02') {
          uVar5 = 1L << ((ulong)*(uint *)(lVar4 + 0x14) & 0x3f);
          goto LAB_00e7808c;
        }
      }
    }
    FUN_00fecf2c(lVar8 + 200,puVar3,local_98);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return puVar3;
}

