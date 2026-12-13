// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d1ff68
// address: 0xd1ff68
// body: available
// range: 0xd1ff68-0xd201cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00d1ff68(undefined8 param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long local_38;
  long *local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = param_2[-3];
  plVar5 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  local_38 = *plVar5;
  if ((lVar2 == 0) || (*(char *)(lVar2 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xd2011c);
    (*pcVar1)();
  }
  plVar3 = (long *)FUN_00ec6cdc(*(undefined8 *)(lVar2 + 0x28),0x1f,&local_38,1);
  local_30 = plVar5;
  local_28 = FUN_00e95738(*(undefined8 *)(param_3 + 0x18));
  local_7 = 1;
  local_18[0] = &DAT_0128d188;
  local_8 = 3;
  puVar4 = (undefined8 *)
           FUN_00d1eddc(param_3,**(undefined8 **)(*plVar3 + 0x10),plVar3,&local_30,2,local_18);
  lVar2 = FUN_00e985c8(*puVar4,*(uint *)(local_38 + 8) >> 8,0);
  local_20 = 1;
  local_1f = 1;
  if ((*(byte *)(lVar2 + 0x10) < 0x11) && (*(byte *)(puVar4 + 2) < 0x11)) {
    plVar5 = (long *)FUN_00e9b0bc(lVar2,puVar4,0,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    plVar5 = (long *)FUN_00ed403c(0xe,lVar2,puVar4,local_18,0);
    plVar3 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar5);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd201c8);
        _DAT_00000008 = plVar3;
        (*pcVar1)();
      }
      lVar2 = *plVar3;
      plVar5[4] = (long)plVar3;
      plVar5[3] = lVar2;
      *(long **)(lVar2 + 8) = plVar5 + 3;
      *plVar3 = (long)(plVar5 + 3);
    }
    FUN_00f115ec(plVar5,&local_30,1);
    FUN_003b8320(param_3,plVar5);
  }
  local_20 = 1;
  local_1f = 1;
  lVar2 = *param_2;
  if (lVar2 != *plVar5) {
    if (0x10 < *(byte *)(plVar5 + 2)) {
      local_8 = 1;
      local_7 = 1;
      plVar5 = (long *)FUN_00ed5990(plVar5,lVar2,0,local_18,0);
      plVar3 = *(long **)(param_3 + 0x10);
      if (*(long *)(param_3 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar5);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd201d0);
          _DAT_00000008 = plVar3;
          (*pcVar1)();
        }
        lVar2 = *plVar3;
        plVar5[4] = (long)plVar3;
        plVar5[3] = lVar2;
        *(long **)(lVar2 + 8) = plVar5 + 3;
        *plVar3 = (long)(plVar5 + 3);
      }
      FUN_00f115ec(plVar5,&local_30,1);
      FUN_003b8320(param_3,plVar5);
      return plVar5;
    }
    plVar5 = (long *)FUN_00e9addc(plVar5,lVar2,0);
  }
  return plVar5;
}

