// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d22598
// address: 0xd22598
// body: available
// range: 0xd22598-0xd2285f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d22598(undefined8 param_1,long param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = *(long *)(param_2 + -0x18);
  puVar8 = *(undefined8 **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  local_38 = *puVar8;
  if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xd227b4);
    (*pcVar1)();
  }
  plVar2 = (long *)FUN_00ec6cdc(*(undefined8 *)(lVar6 + 0x28),0x21,&local_38,1);
  local_30 = puVar8;
  local_28 = FUN_00e956f8(*(undefined8 *)(param_3 + 0x18));
  local_7 = 1;
  local_18[0] = &DAT_0128d170;
  local_8 = 3;
  puVar3 = (undefined8 *)
           FUN_00d1eddc(param_3,**(undefined8 **)(*plVar2 + 0x10),plVar2,&local_30,2,local_18);
  lVar6 = FUN_00e985c8(*puVar3,1,0);
  local_20 = 1;
  local_1f = 1;
  if ((*(byte *)(puVar3 + 2) < 0x11) && (*(byte *)(lVar6 + 0x10) < 0x11)) {
    plVar2 = (long *)FUN_00e9b090(puVar3,lVar6,0,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    plVar2 = (long *)FUN_00ed403c(0xc,puVar3,lVar6,local_18,0);
    plVar7 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar2);
      if (plVar2 == (long *)0x0) goto LAB_00d22858;
      lVar6 = *plVar7;
      plVar2[4] = (long)plVar7;
      plVar2[3] = lVar6;
      *(long **)(lVar6 + 8) = plVar2 + 3;
      *plVar7 = (long)(plVar2 + 3);
    }
    FUN_00f115ec(plVar2,&local_30,1);
    FUN_003b8320(param_3,plVar2);
  }
  lVar6 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
  local_20 = 1;
  local_1f = 1;
  if (lVar6 != *plVar2) {
    if (*(byte *)(plVar2 + 2) < 0x11) {
      plVar2 = (long *)FUN_00e9addc(plVar2,lVar6,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar2 = (long *)FUN_00ed5990(plVar2,lVar6,0,local_18,0);
      plVar7 = *(long **)(param_3 + 0x10);
      if (*(long *)(param_3 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar2);
        if (plVar2 == (long *)0x0) {
LAB_00d22858:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd22860);
          _DAT_00000008 = plVar7;
          (*pcVar1)();
        }
        lVar6 = *plVar7;
        plVar2[4] = (long)plVar7;
        plVar2[3] = lVar6;
        *(long **)(lVar6 + 8) = plVar2 + 3;
        *plVar7 = (long)(plVar2 + 3);
      }
      FUN_00f115ec(plVar2,&local_30,1);
      FUN_003b8320(param_3,plVar2);
    }
  }
  uVar4 = FUN_00e98624(local_38);
  local_8 = 1;
  local_7 = 1;
  uVar4 = FUN_003c3ec0(param_3,0x21,puVar8,uVar4,local_18);
  uVar5 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
  uVar5 = FUN_00e9566c(uVar5,0,0);
  local_8 = 1;
  local_7 = 1;
  FUN_00d1eb70(param_3,uVar4,plVar2,uVar5,local_18);
  return;
}

