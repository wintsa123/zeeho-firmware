// 功能：功能未能确认；通过 *plVar7 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00bdb380
// address: 0xbdb380
// body: available
// range: 0xbdb380-0xbdb6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00bdb380(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  long local_1c0;
  undefined8 local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  long local_1a0;
  undefined8 local_198;
  undefined1 *local_190;
  uint local_188;
  undefined4 local_184;
  undefined1 auStack_180 [384];
  
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar6[1];
    if (puVar12 == (undefined8 *)puVar6[2]) goto LAB_00bdb400;
    if ((undefined *)*puVar12 != &DAT_013f5430) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar6[2] == puVar12) goto LAB_00bdb400;
      } while ((undefined *)*puVar12 != &DAT_013f5430);
    }
    plVar7 = (long *)puVar12[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f5430);
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f5430);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar6[1];
    if (puVar12 == (undefined8 *)puVar6[2]) goto LAB_00bdb400;
    if ((undefined *)*puVar12 != &DAT_013f6040) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar6[2] == puVar12) goto LAB_00bdb400;
      } while ((undefined *)*puVar12 != &DAT_013f6040);
    }
    plVar7 = (long *)puVar12[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f6040);
  }
  lVar9 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f6040);
  uVar14 = *(undefined8 *)(lVar9 + 0x28);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar6[1];
    if (puVar12 == (undefined8 *)puVar6[2]) {
LAB_00bdb400:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xbdb40c);
      (*pcVar3)();
    }
    if ((undefined *)*puVar12 != &DAT_013f8f70) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar6[2] == puVar12) goto LAB_00bdb400;
      } while ((undefined *)*puVar12 != &DAT_013f8f70);
    }
    plVar7 = (long *)puVar12[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f8f70);
  }
  lVar9 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8f70);
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8218,1);
  if ((plVar7 == (long *)0x0) ||
     (lVar10 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8218), lVar10 == 0)) {
    lVar10 = 0;
  }
  else {
    lVar10 = lVar10 + 0xe8;
  }
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8538,1);
  if ((plVar7 == (long *)0x0) ||
     (lVar11 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8538), lVar11 == 0)) {
    local_198 = 0;
  }
  else {
    local_198 = FUN_00e3bbdc(lVar11,*(undefined8 *)(**(long **)(param_2 + 0x20) + 0x38));
  }
  FUN_00e7d0b0(**(undefined8 **)(param_2 + 0x20));
  local_1a8 = FUN_00efe4a4();
  local_190 = auStack_180;
  local_188 = 0;
  local_184 = 0x10;
  local_1c0 = lVar8 + 0x28;
  local_1b8 = uVar14;
  local_1b0 = lVar9 + 0x28;
  local_1a0 = lVar10;
  cVar4 = FUN_00db1d04(param_2);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar5 = FUN_00bd8f48(&local_1c0,param_2);
  }
  puVar2 = local_190;
  puVar1 = local_190 + (ulong)local_188 * 0x18;
  while (puVar2 != puVar1) {
    puVar13 = puVar1 + -0x18;
    lVar8 = *(long *)(puVar1 + -8);
    puVar1 = puVar13;
    if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
      FUN_00f0f6e0(puVar13);
    }
  }
  if (local_190 != auStack_180) {
    free(local_190);
  }
  return uVar5;
}

