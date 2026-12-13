// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cc9738
// address: 0xcc9738
// body: available
// range: 0xcc9738-0xcc99e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc9738(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined8 *local_40;
  undefined1 local_28 [16];
  undefined8 *local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_1[1] == 0) {
    FUN_00ecdbac();
    return (long *)0x0;
  }
  FUN_00ecdb60();
  lVar3 = FUN_00efe4a4();
  if (param_2 == 0) {
    uVar10 = *(undefined4 *)(lVar3 + 4);
    uVar9 = *param_1;
    lVar3 = *(long *)(param_1[5] + 0x38);
    local_28 = FUN_00f0c9c8(param_1);
    local_10 = ".reg2mem";
    local_7 = 3;
    local_8 = 5;
    lVar3 = *(long *)(lVar3 + 0x50);
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcc99d0);
      local_18 = (undefined8 *)local_28;
      (*pcVar2)();
    }
    param_2 = *(long *)(lVar3 + 0x18);
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = param_2 + -0x18;
    }
  }
  else {
    uVar10 = *(undefined4 *)(lVar3 + 4);
    uVar9 = *param_1;
    local_28 = FUN_00f0c9c8(param_1);
  }
  local_40 = (undefined8 *)local_28;
  local_7 = 3;
  local_8 = 5;
  local_10 = ".reg2mem";
  local_18 = local_40;
  plVar4 = (long *)FUN_00f0bbf8(0x40,1);
  FUN_00ed2724(plVar4,uVar9,uVar10,0,&local_18,param_2);
  uVar8 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
  if (uVar8 != 0) {
    lVar3 = 0;
    uVar11 = 0;
    lVar12 = 0;
    do {
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        uVar1 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        puVar7 = param_1 + uVar1 * -3;
        uVar9 = *(undefined8 *)((long)param_1 + lVar3 + uVar1 * -0x18);
      }
      else {
        puVar7 = (undefined8 *)param_1[-1];
        uVar9 = *(undefined8 *)((long)puVar7 + lVar3);
      }
      uVar11 = uVar11 + 1;
      lVar3 = lVar3 + 0x18;
      uVar5 = FUN_00e7d0bc(*(undefined8 *)
                            ((long)puVar7 + (ulong)*(uint *)(param_1 + 7) * 0x18 + 8 + lVar12));
      uVar6 = FUN_00f0bbf8(0x40,2);
      FUN_00ed2c70(uVar6,uVar9,plVar4,uVar5);
      lVar12 = lVar12 + 8;
    } while (uVar11 < uVar8);
  }
  puVar7 = param_1 + 3;
  do {
    if (*(byte *)(puVar7 + -1) != 0x4e) {
      uVar8 = *(byte *)(puVar7 + -1) - 0x18;
      if (uVar8 < 0x34) {
        if ((uVar8 < 0x32) && (uVar8 != 10)) {
LAB_00cc98bc:
          auVar13 = FUN_00f0c9c8(param_1);
          local_8 = 5;
          local_18 = local_40;
          local_7 = 3;
          local_10 = ".reload";
          local_28 = auVar13;
          uVar9 = FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(uVar9,**(undefined8 **)(*plVar4 + 0x10),plVar4,&local_18,puVar7 + -3);
          FUN_00f11284(param_1,uVar9);
          FUN_00ecdbac(param_1);
          return plVar4;
        }
      }
      else if (uVar8 != 0x41) goto LAB_00cc98bc;
    }
    puVar7 = (undefined8 *)puVar7[1];
    if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcc98a0);
      (*pcVar2)();
    }
  } while( true );
}

