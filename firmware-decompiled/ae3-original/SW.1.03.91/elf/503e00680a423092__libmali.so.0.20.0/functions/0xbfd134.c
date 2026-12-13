// 功能：功能未能确认；函数体调用了 FUN_00ea1bbc、FUN_00bfcff0。
// rea decompile_all
// name: FUN_00bfd134
// address: 0xbfd134
// body: available
// range: 0xbfd134-0xbfd337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bfd134(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  char cVar6;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar5 = *param_3;
  if (lVar5 == param_4) {
    return param_3;
  }
  cVar1 = *(char *)(lVar5 + 8);
  cVar2 = cVar1;
  if (cVar1 == '\x10') {
    cVar2 = *(char *)(**(long **)(lVar5 + 0x10) + 8);
  }
  if (cVar2 == '\v') {
    cVar2 = *(char *)(param_4 + 8);
    cVar6 = cVar2;
    if (cVar2 == '\x10') {
      cVar6 = *(char *)(**(long **)(param_4 + 0x10) + 8);
    }
    if (cVar6 == '\x0f') {
      if (cVar1 == '\x10') {
        if (cVar2 != '\x10') goto LAB_00bfd258;
      }
      else if (cVar2 == '\x10') {
LAB_00bfd258:
        uVar4 = FUN_00ea1bbc(param_1,param_4);
        local_20 = 1;
        local_1f = 1;
        uVar4 = FUN_00bfcff0(param_2,0x30,param_3,uVar4,auStack_30);
        local_8 = 1;
        local_7 = 1;
        plVar3 = (long *)FUN_00bfcff0(param_2,0x2f,uVar4,param_4,auStack_18);
        return plVar3;
      }
      uVar4 = 0x2f;
      goto LAB_00bfd17c;
    }
    cVar2 = cVar1;
    if (cVar1 == '\x10') {
      cVar2 = *(char *)(**(long **)(lVar5 + 0x10) + 8);
    }
  }
  if (cVar2 == '\x0f') {
    cVar2 = *(char *)(param_4 + 8);
    cVar6 = cVar2;
    if (cVar2 == '\x10') {
      cVar6 = *(char *)(**(long **)(param_4 + 0x10) + 8);
    }
    if (cVar6 == '\v') {
      if (cVar1 == '\x10') {
        if (cVar2 != '\x10') goto LAB_00bfd2cc;
      }
      else if (cVar2 == '\x10') {
LAB_00bfd2cc:
        uVar4 = FUN_00ea1bbc(param_1,lVar5);
        local_20 = 1;
        local_1f = 1;
        uVar4 = FUN_00bfcff0(param_2,0x2e,param_3,uVar4,auStack_30);
        local_8 = 1;
        local_7 = 1;
        plVar3 = (long *)FUN_00bfcff0(param_2,0x30,uVar4,param_4,auStack_18);
        return plVar3;
      }
      uVar4 = 0x2e;
      goto LAB_00bfd17c;
    }
  }
  uVar4 = 0x30;
LAB_00bfd17c:
  local_8 = 1;
  local_7 = 1;
  plVar3 = (long *)FUN_00bfcff0(param_2,uVar4,param_3,param_4,auStack_18);
  return plVar3;
}

