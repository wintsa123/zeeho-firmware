// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da17ac
// address: 0xda17ac
// body: available
// range: 0xda17ac-0xda1ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00da17ac(int param_1,long *param_2,long *param_3,long param_4,undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  char local_21;
  long local_20;
  long local_18;
  long *local_10;
  long *local_8;
  
  plVar5 = param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (*(byte *)(param_3 + 2) < 0x11) {
      lVar3 = FUN_00d78008();
      if (lVar3 != 0) {
        return lVar3;
      }
    }
    else {
      switch(param_1) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        plVar5 = param_3;
        param_3 = param_2;
      }
    }
  }
  lVar3 = FUN_00d97b24(plVar5,param_3,1);
  if (lVar3 != 0) {
    return lVar3;
  }
  bVar1 = param_1 == 0x13;
  local_10 = &local_20;
  local_8 = param_3;
  cVar2 = FUN_00d99d4c(&local_10,plVar5);
  if (cVar2 == '\0') {
LAB_00da19b8:
    if (!bVar1) goto LAB_00da18c8;
    local_8 = param_3;
    local_21 = FUN_00d99e44(&local_10,plVar5);
joined_r0x00da1a88:
    if (local_21 != '\0') goto LAB_00da1958;
  }
  else {
    if (bVar1) {
      if ((*(char *)(param_4 + 0x28) != '\0') && ((*(byte *)((long)plVar5 + 0x11) >> 2 & 1) != 0)) {
        return local_20;
      }
      if (*(char *)(local_20 + 0x10) == '+') {
        plVar4 = *(long **)(local_20 + -0x18);
      }
      else {
        if ((*(char *)(local_20 + 0x10) != '\x05') || (*(short *)(local_20 + 0x12) != 0x13))
        goto LAB_00da19b8;
        plVar4 = *(long **)(local_20 + ((ulong)*(uint *)(local_20 + 0x14) & 0xfffffff) * -0x18 +
                           0x18);
      }
joined_r0x00da19b4:
      if (plVar4 == param_3) {
        return local_20;
      }
      goto LAB_00da19b8;
    }
    if ((*(char *)(param_4 + 0x28) != '\0') && ((*(byte *)((long)plVar5 + 0x11) >> 1 & 1) != 0)) {
      return local_20;
    }
    if (*(char *)(local_20 + 0x10) == '*') {
      plVar4 = *(long **)(local_20 + -0x18);
      goto joined_r0x00da19b4;
    }
    if ((*(char *)(local_20 + 0x10) == '\x05') && (*(short *)(local_20 + 0x12) == 0x12)) {
      plVar4 = *(long **)(local_20 + ((ulong)*(uint *)(local_20 + 0x14) & 0xfffffff) * -0x18 + 0x18)
      ;
      goto joined_r0x00da19b4;
    }
LAB_00da18c8:
    local_8 = param_3;
    cVar2 = FUN_00d99ea8(&local_10,plVar5);
    if (cVar2 != '\0') goto LAB_00da1958;
    local_8 = &local_18;
    local_10 = &local_20;
    cVar2 = FUN_00d99f0c(&local_10,plVar5);
    if ((cVar2 != '\0') && ((char)param_3[2] == '\r')) {
      FUN_00fddb44(&local_10,local_18 + 0x18,param_3 + 3,&local_21);
      if ((0x40 < (uint)local_8) && (local_10 != (long *)0x0)) {
        operator_delete__(local_10);
      }
      goto joined_r0x00da1a88;
    }
  }
  cVar2 = (char)plVar5[2];
  if ((cVar2 == 'P') || ((char)param_3[2] == 'P')) {
    lVar3 = FUN_00da2c30(param_1,plVar5,param_3,param_4,param_5);
    if (lVar3 != 0) {
      return lVar3;
    }
    cVar2 = (char)plVar5[2];
  }
  if (((cVar2 == 'N') || ((char)param_3[2] == 'N')) &&
     (lVar3 = FUN_00da2ee0(param_1,plVar5,param_3,param_4,param_5), lVar3 != 0)) {
    return lVar3;
  }
  cVar2 = FUN_00da13c8(plVar5,param_3,param_4,param_5,bVar1);
  if (cVar2 == '\0') {
    return 0;
  }
LAB_00da1958:
  lVar3 = FUN_00e98624(*plVar5);
  return lVar3;
}

