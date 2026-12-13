// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0068d6d4
// address: 0x68d6d4
// body: available
// range: 0x68d6d4-0x68d9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0068d6d4(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *local_10;
  uint local_8;
  
  cVar2 = *(char *)(param_2 + 0x10);
  if (cVar2 == '\r') {
    if (*(uint *)(param_2 + 0x20) < 0x41) {
      uVar7 = (ulong)(0x40 - *(uint *)(param_2 + 0x20));
      return (undefined8 *)((*(long *)(param_2 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f));
    }
    puVar9 = (undefined8 *)**(ulong **)(param_2 + 0x18);
  }
  else if (((byte)(cVar2 + 0xbaU) < 3) || (cVar2 == '?')) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      puVar9 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar9 = *(undefined8 **)(param_2 + -8);
    }
    puVar9 = (undefined8 *)FUN_0068d6d4(param_1,*puVar9);
  }
  else if (cVar2 == '$') {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      puVar9 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar9 = *(undefined8 **)(param_2 + -8);
    }
    lVar5 = FUN_0068d6d4(param_1,*puVar9);
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      param_2 = *(long *)(param_2 + -8);
    }
    lVar6 = FUN_0068d6d4(param_1,*(undefined8 *)(param_2 + 0x18));
    puVar9 = (undefined8 *)(lVar5 + lVar6);
  }
  else if (cVar2 == '4') {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      puVar9 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar9 = *(undefined8 **)(param_2 + -8);
    }
    uVar7 = FUN_0068d6d4(param_1,*puVar9);
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      param_2 = *(long *)(param_2 + -8);
    }
    uVar8 = FUN_0068d6d4(param_1,*(undefined8 *)(param_2 + 0x18));
    puVar9 = (undefined8 *)(uVar8 | uVar7);
  }
  else {
    if (((cVar2 - 0x28U & 0xf7) != 0) && (cVar2 != '7')) {
      if (cVar2 == 'O') {
        lVar5 = *(long *)(param_2 + -0x18);
        if (((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\0')) &&
           ((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0)) {
          if (*(char *)(lVar5 + 0x10) != '\0') {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0x68d8d8);
            (*pcVar1)();
          }
          if (*(int *)(lVar5 + 0x24) == 0x5f2) {
            lVar5 = FUN_0068d6d4(param_1,*(undefined8 *)
                                          (param_2 +
                                          ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
            lVar6 = FUN_0068d6d4(param_1,*(undefined8 *)
                                          (param_2 +
                                          ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                          0x18));
            return (undefined8 *)(lVar5 + lVar6);
          }
        }
      }
      else if ((cVar2 == '9') && (cVar2 = FUN_00ed34e8(param_2), cVar2 != '\0')) {
        uVar4 = FUN_00efe4a4(*(undefined8 *)(param_1 + 0x88));
        iVar3 = FUN_00e9f3a8(uVar4,0);
        local_8 = iVar3 * 8;
        if (local_8 < 0x41) {
          local_10 = (undefined8 *)0x0;
        }
        else {
          FUN_00fd8a88(&local_10,0,0);
        }
        thunk_FUN_00eff770(param_2,uVar4,&local_10);
        if (local_8 < 0x41) {
          return local_10;
        }
        puVar9 = (undefined8 *)*local_10;
        operator_delete__(local_10);
        return puVar9;
      }
    }
    puVar9 = (undefined8 *)0x0;
  }
  return puVar9;
}

