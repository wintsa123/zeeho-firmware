// 功能：功能未能确认；函数体调用了 FUN_00e48fcc、FUN_00ecdfa4。
// rea decompile_all
// name: FUN_00d96bfc
// address: 0xd96bfc
// body: available
// range: 0xd96bfc-0xd96e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d96bfc(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 < 0x69) {
    if (0x66 < uVar1) goto LAB_00d96c60;
    if (1 < uVar1 - 7) goto LAB_00d96c28;
    cVar2 = *(char *)(param_2 + 0x10);
joined_r0x00d96ce0:
    if (cVar2 == 'O') {
      lVar3 = *(long *)(param_2 + -0x18);
      if ((lVar3 == 0) || (*(char *)(lVar3 + 0x10) != '\0')) goto LAB_00d96c28;
      if (((*(byte *)(lVar3 + 0x21) >> 5 & 1) != 0) && (uVar1 == *(uint *)(lVar3 + 0x24))) {
        return param_2;
      }
    }
    if (uVar1 == 0x67) {
LAB_00d96d28:
      cVar2 = FUN_00e48fcc(param_2,*param_3);
      if (cVar2 == '\0') {
        return 0;
      }
      return param_2;
    }
    if (uVar1 < 0x68) {
      if (uVar1 == 0x36) goto LAB_00d96d94;
      if (uVar1 != 0x37) {
        return 0;
      }
      goto LAB_00d96c88;
    }
    if (uVar1 != 0x82) {
      if (uVar1 != 0x84) {
        return 0;
      }
      goto LAB_00d96d58;
    }
  }
  else {
    if (uVar1 < 0xc0) {
      if ((0xbd < uVar1) || (uVar1 == 0x96)) {
LAB_00d96c60:
        cVar2 = *(char *)(param_2 + 0x10);
        goto joined_r0x00d96ce0;
      }
    }
    else if (uVar1 == 0xd5) goto LAB_00d96c60;
LAB_00d96c28:
    if (uVar1 == 0x37) {
LAB_00d96c88:
      cVar2 = FUN_00ecdfa4(*param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      if (*(char *)(param_2 + 0x10) != 'O') {
        return 0;
      }
      lVar3 = *(long *)(param_2 + -0x18);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(char *)(lVar3 + 0x10) != '\0') {
        return 0;
      }
      if (*(int *)(lVar3 + 0x24) != 0x84) {
        return 0;
      }
      goto LAB_00d96e64;
    }
    if (uVar1 < 0x38) {
      if (uVar1 == 6) {
        if (*(char *)(param_2 + 0x10) != 'O') {
          return 0;
        }
        lVar3 = *(long *)(param_2 + -0x18);
        if (lVar3 == 0) {
          return 0;
        }
        if (*(char *)(lVar3 + 0x10) != '\0') {
          return 0;
        }
        if (*(int *)(lVar3 + 0x24) != 6) {
          return 0;
        }
        goto LAB_00d96e64;
      }
      if (uVar1 != 0x36) {
        if (uVar1 != 5) {
          return 0;
        }
        if (*(char *)(param_2 + 0x10) != 'O') {
          return 0;
        }
        lVar3 = *(long *)(param_2 + -0x18);
        if (lVar3 == 0) {
          return 0;
        }
        if (*(char *)(lVar3 + 0x10) != '\0') {
          return 0;
        }
        if (*(int *)(lVar3 + 0x24) != 5) {
          return 0;
        }
        goto LAB_00d96e64;
      }
LAB_00d96d94:
      cVar2 = FUN_00ecdfa4(*param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      if (*(char *)(param_2 + 0x10) != 'O') {
        return 0;
      }
      lVar3 = *(long *)(param_2 + -0x18);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(char *)(lVar3 + 0x10) != '\0') {
        return 0;
      }
      if (*(int *)(lVar3 + 0x24) != 0x82) {
        return 0;
      }
      goto LAB_00d96e64;
    }
    if (uVar1 != 0x82) {
      if (uVar1 != 0x84) {
        if (uVar1 != 0x67) {
          return 0;
        }
        goto LAB_00d96d28;
      }
LAB_00d96d58:
      cVar2 = FUN_00ecdfa4(*param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      if (*(char *)(param_2 + 0x10) != 'O') {
        return 0;
      }
      lVar3 = *(long *)(param_2 + -0x18);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(char *)(lVar3 + 0x10) != '\0') {
        return 0;
      }
      if (*(int *)(lVar3 + 0x24) != 0x37) {
        return 0;
      }
      goto LAB_00d96e64;
    }
  }
  cVar2 = FUN_00ecdfa4(*param_4);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(char *)(param_2 + 0x10) != 'O') {
    return 0;
  }
  lVar3 = *(long *)(param_2 + -0x18);
  if (lVar3 == 0) {
    return 0;
  }
  if (*(char *)(lVar3 + 0x10) != '\0') {
    return 0;
  }
  if (*(int *)(lVar3 + 0x24) != 0x36) {
    return 0;
  }
LAB_00d96e64:
  lVar3 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (lVar3 == 0) {
    return 0;
  }
  return lVar3;
}

