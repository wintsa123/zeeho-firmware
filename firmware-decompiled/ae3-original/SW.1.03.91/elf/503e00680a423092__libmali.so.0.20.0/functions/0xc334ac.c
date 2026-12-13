// 功能：功能未能确认；函数体调用了 FUN_00c23588、FUN_00c332a4。
// rea decompile_all
// name: FUN_00c334ac
// address: 0xc334ac
// body: available
// range: 0xc334ac-0xc33863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c334ac(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  if (*(char *)(param_2 + 0x10) == '5') {
    lVar2 = *(long *)(*(long *)(param_2 + -0x30) + 8);
    if (((lVar2 == 0) || (*(long *)(lVar2 + 8) != 0)) || (cVar1 = FUN_00c23588(), cVar1 == '\0')) {
      lVar2 = *(long *)(*(long *)(param_2 + -0x18) + 8);
      if (lVar2 == 0) {
        return 0;
      }
    }
    else {
      lVar3 = *(long *)(param_2 + -0x18);
      lVar2 = *(long *)(lVar3 + 8);
      if (lVar2 == 0) {
        return 0;
      }
      if (*(long *)(lVar2 + 8) == 0) {
        if (*(char *)(lVar3 + 0x10) == '4') {
          lVar5 = *(long *)(lVar3 + -0x30);
          lVar3 = *(long *)(lVar3 + -0x18);
          if ((lVar5 == **(long **)(param_1 + 0x10)) && (lVar3 != 0)) {
LAB_00c336e0:
            **(long **)(param_1 + 0x18) = lVar3;
            return 1;
          }
          if ((**(long **)(param_1 + 0x10) == lVar3) && (lVar5 != 0)) {
LAB_00c337b4:
            **(long **)(param_1 + 0x18) = lVar5;
            return 1;
          }
        }
        else if ((*(char *)(lVar3 + 0x10) == '\x05') && (*(short *)(lVar3 + 0x12) == 0x1c)) {
          plVar4 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
          lVar3 = *plVar4;
          lVar5 = plVar4[3];
          if ((lVar3 == **(long **)(param_1 + 0x10)) && (lVar5 != 0)) goto LAB_00c337e8;
          if ((**(long **)(param_1 + 0x10) == lVar5) && (lVar3 != 0)) goto LAB_00c336e0;
        }
      }
    }
    if (*(long *)(lVar2 + 8) != 0) {
      return 0;
    }
    cVar1 = FUN_00c23588(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
    lVar2 = *(long *)(param_2 + -0x30);
    if (*(long *)(lVar2 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(lVar2 + 8) + 8) != 0) {
      return 0;
    }
    if (*(char *)(lVar2 + 0x10) != '4') {
      if (*(char *)(lVar2 + 0x10) != '\x05') {
        return 0;
      }
      if (*(short *)(lVar2 + 0x12) != 0x1c) {
        return 0;
      }
      plVar4 = (long *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
      lVar3 = *plVar4;
      lVar2 = plVar4[3];
      if ((lVar3 == **(long **)(param_1 + 0x10)) && (lVar2 != 0)) goto LAB_00c33824;
      if (**(long **)(param_1 + 0x10) != lVar2) {
        return 0;
      }
      goto LAB_00c335b0;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0x1d) {
      return 0;
    }
    plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((*(long *)(*plVar4 + 8) == 0) || (*(long *)(*(long *)(*plVar4 + 8) + 8) != 0)) {
LAB_00c33514:
      lVar2 = *(long *)(plVar4[3] + 8);
      if (lVar2 == 0) {
        return 0;
      }
    }
    else {
      cVar1 = FUN_00c332a4();
      if (cVar1 == '\0') {
        plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        goto LAB_00c33514;
      }
      lVar3 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      lVar2 = *(long *)(lVar3 + 8);
      if (lVar2 == 0) {
        return 0;
      }
      if (*(long *)(lVar2 + 8) == 0) {
        if (*(char *)(lVar3 + 0x10) == '4') {
          lVar5 = *(long *)(lVar3 + -0x30);
          lVar3 = *(long *)(lVar3 + -0x18);
          if ((lVar5 == **(long **)(param_1 + 0x10)) && (lVar3 != 0)) goto LAB_00c336e0;
          if ((**(long **)(param_1 + 0x10) == lVar3) && (lVar5 != 0)) goto LAB_00c337b4;
        }
        else if ((*(char *)(lVar3 + 0x10) == '\x05') && (*(short *)(lVar3 + 0x12) == 0x1c)) {
          plVar4 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
          lVar3 = *plVar4;
          lVar5 = plVar4[3];
          if ((lVar3 == **(long **)(param_1 + 0x10)) && (lVar5 != 0)) goto LAB_00c337e8;
          if ((**(long **)(param_1 + 0x10) == lVar5) && (lVar3 != 0)) goto LAB_00c336e0;
        }
      }
    }
    if (*(long *)(lVar2 + 8) != 0) {
      return 0;
    }
    cVar1 = FUN_00c332a4(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
    lVar2 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*(long *)(lVar2 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(lVar2 + 8) + 8) != 0) {
      return 0;
    }
    if (*(char *)(lVar2 + 0x10) != '4') {
      if (*(char *)(lVar2 + 0x10) != '\x05') {
        return 0;
      }
      if (*(short *)(lVar2 + 0x12) != 0x1c) {
        return 0;
      }
      plVar4 = (long *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
      lVar3 = *plVar4;
      lVar2 = plVar4[3];
      if ((lVar3 != **(long **)(param_1 + 0x10)) || (lVar2 == 0)) {
        if (**(long **)(param_1 + 0x10) != lVar2) {
          return 0;
        }
LAB_00c335b0:
        if (lVar3 == 0) {
          return 0;
        }
        **(long **)(param_1 + 0x18) = lVar3;
        return 1;
      }
      goto LAB_00c33824;
    }
  }
  lVar5 = *(long *)(lVar2 + -0x30);
  lVar2 = *(long *)(lVar2 + -0x18);
  if ((lVar5 != **(long **)(param_1 + 0x10)) || (lVar2 == 0)) {
    if (**(long **)(param_1 + 0x10) != lVar2) {
      return 0;
    }
    if (lVar5 == 0) {
      return 0;
    }
LAB_00c337e8:
    **(long **)(param_1 + 0x18) = lVar5;
    return 1;
  }
LAB_00c33824:
  **(long **)(param_1 + 0x18) = lVar2;
  return 1;
}

