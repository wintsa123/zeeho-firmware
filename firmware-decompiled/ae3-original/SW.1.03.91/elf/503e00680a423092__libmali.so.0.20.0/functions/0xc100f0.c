// 功能：功能未能确认；通过 *plVar5 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00c100f0
// address: 0xc100f0
// body: available
// range: 0xc100f0-0xc10383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c100f0(long param_1,undefined8 param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  void *local_60;
  void *local_58;
  uint local_50;
  uint local_4c;
  void *local_30;
  void *local_28;
  int local_1c;
  int local_18;
  
  cVar3 = FUN_00f014e4();
  if (cVar3 != '\0') {
    return false;
  }
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar4[1];
    if (puVar9 == (undefined8 *)puVar4[2]) goto LAB_00c10190;
    if ((undefined *)*puVar9 != &DAT_013f8f70) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar4[2] == puVar9) goto LAB_00c10190;
      } while ((undefined *)*puVar9 != &DAT_013f8f70);
    }
    plVar5 = (long *)puVar9[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8f70);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70);
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar4[1];
    if (puVar9 == (undefined8 *)puVar4[2]) {
LAB_00c10190:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xc1019c);
      (*pcVar1)();
    }
    if ((undefined *)*puVar9 != &DAT_013f4310) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar4[2] == puVar9) goto LAB_00c10190;
      } while ((undefined *)*puVar9 != &DAT_013f4310);
    }
    plVar5 = (long *)puVar9[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f4310);
  }
  bVar2 = true;
  uVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f4310);
  uVar7 = FUN_00d43650(uVar7,param_2);
  FUN_00c0f7b0(&local_60,param_1 + 0x28,param_2,lVar6 + 0x28,uVar7);
  if (local_1c != local_18) goto LAB_00c10264;
  plVar5 = (long *)FUN_009b6720(&local_60,&DAT_013f9c10);
  if (local_60 == local_58) {
    plVar8 = (long *)((long)local_60 + (ulong)local_4c * 8);
    if (plVar5 == plVar8) goto LAB_00c1037c;
    if (*plVar5 + 2U < 2) goto LAB_00c10340;
    plVar8 = (long *)((long)local_60 + (ulong)local_4c * 8);
  }
  else {
    plVar8 = (long *)((long)local_58 + (ulong)local_50 * 8);
    if (plVar5 == plVar8) {
LAB_00c1037c:
      plVar8 = plVar5;
    }
    else {
      if (*plVar5 + 2U < 2) {
LAB_00c10340:
        do {
          plVar5 = plVar5 + 1;
          if (plVar5 == plVar8) break;
        } while (*plVar5 + 2U < 2);
        if (local_60 == local_58) {
          plVar8 = (long *)((long)local_60 + (ulong)local_4c * 8);
          goto LAB_00c10308;
        }
      }
      plVar8 = (long *)((long)local_58 + (ulong)local_50 * 8);
    }
  }
LAB_00c10308:
  bVar2 = plVar8 == plVar5;
LAB_00c10264:
  if (local_30 != local_28) {
    free(local_28);
  }
  if (local_60 == local_58) {
    return bVar2;
  }
  free(local_58);
  return bVar2;
}

