// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00bde790
// address: 0xbde790
// body: available
// range: 0xbde790-0xbdeab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bde790(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  short sVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x50);
  if (lVar8 == 0) {
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 < 2) {
      return;
    }
    plVar4 = *(long **)(param_1 + 0x20);
    uVar7 = (ulong)uVar2 - 1;
    lVar8 = plVar4[(ulong)uVar2 - 1];
    *(long *)(param_1 + 0x50) = lVar8;
    *(int *)(param_1 + 0x28) = (int)uVar7;
    *(undefined8 *)(param_1 + 0x18) = 1;
    if (*(short *)(lVar8 + 0x18) == 7) goto LAB_00bde8fc;
  }
  else {
    if (*(long *)(param_1 + 0x18) != 1) {
      return;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x28);
    if (*(uint *)(param_1 + 0x28) == 0) {
      sVar3 = *(short *)(lVar8 + 0x18);
    }
    else {
      sVar3 = *(short *)(lVar8 + 0x18);
      if ((sVar3 == 7) && (param_2 == *(long *)(lVar8 + 0x30))) {
        return;
      }
      plVar4 = *(long **)(param_1 + 0x20);
      plVar1 = plVar4 + uVar7;
      for (lVar6 = (long)(uVar7 * 8) >> 5; lVar6 != 0; lVar6 = lVar6 + -1) {
        if ((*(short *)(*plVar4 + 0x18) == 7) && (param_2 == *(long *)(*plVar4 + 0x30)))
        goto LAB_00bde82c;
        if ((*(short *)(plVar4[1] + 0x18) == 7) && (param_2 == *(long *)(plVar4[1] + 0x30))) {
          plVar4 = plVar4 + 1;
          goto LAB_00bde82c;
        }
        if ((*(short *)(plVar4[2] + 0x18) == 7) && (param_2 == *(long *)(plVar4[2] + 0x30))) {
          plVar4 = plVar4 + 2;
          goto LAB_00bde82c;
        }
        if ((*(short *)(plVar4[3] + 0x18) == 7) && (param_2 == *(long *)(plVar4[3] + 0x30))) {
          plVar4 = plVar4 + 3;
          goto LAB_00bde82c;
        }
        plVar4 = plVar4 + 4;
      }
      lVar6 = (long)plVar1 - (long)plVar4 >> 3;
      if (lVar6 == 2) {
LAB_00bdea88:
        if (*(short *)(*plVar4 + 0x18) == 7) {
          if (param_2 == *(long *)(*plVar4 + 0x30)) goto LAB_00bde82c;
          plVar4 = plVar4 + 1;
        }
        else {
          plVar4 = plVar4 + 1;
        }
LAB_00bdea48:
        if (*(short *)(*plVar4 + 0x18) != 7) {
          return;
        }
        if (param_2 != *(long *)(*plVar4 + 0x30)) {
          return;
        }
      }
      else {
        if (lVar6 != 3) {
          if (lVar6 != 1) {
            return;
          }
          goto LAB_00bdea48;
        }
        if ((*(short *)(*plVar4 + 0x18) != 7) || (param_2 != *(long *)(*plVar4 + 0x30))) {
          plVar4 = plVar4 + 1;
          goto LAB_00bdea88;
        }
      }
LAB_00bde82c:
      if (plVar1 == plVar4) {
        return;
      }
    }
    if (sVar3 == 7) {
LAB_00bde8fc:
      if (param_2 == *(long *)(lVar8 + 0x30)) {
        return;
      }
    }
    plVar4 = *(long **)(param_1 + 0x20);
  }
  plVar1 = plVar4 + (uVar7 & 0xffffffff);
  for (lVar6 = (long)((uVar7 & 0xffffffff) * 8) >> 5; lVar6 != 0; lVar6 = lVar6 + -1) {
    lVar5 = *plVar4;
    if ((*(short *)(lVar5 + 0x18) == 7) && (param_2 == *(long *)(lVar5 + 0x30))) goto LAB_00bde8ac;
    lVar5 = plVar4[1];
    if ((*(short *)(lVar5 + 0x18) == 7) && (param_2 == *(long *)(lVar5 + 0x30))) {
      plVar4 = plVar4 + 1;
      goto LAB_00bde8ac;
    }
    lVar5 = plVar4[2];
    if ((*(short *)(lVar5 + 0x18) == 7) && (param_2 == *(long *)(lVar5 + 0x30))) {
      plVar4 = plVar4 + 2;
      goto LAB_00bde8ac;
    }
    lVar5 = plVar4[3];
    if ((*(short *)(lVar5 + 0x18) == 7) && (param_2 == *(long *)(lVar5 + 0x30))) {
      plVar4 = plVar4 + 3;
      goto LAB_00bde8ac;
    }
    plVar4 = plVar4 + 4;
  }
  lVar6 = (long)plVar1 - (long)plVar4 >> 3;
  if (lVar6 == 2) {
LAB_00bde9fc:
    lVar5 = *plVar4;
    if (*(short *)(lVar5 + 0x18) == 7) {
      if (param_2 == *(long *)(lVar5 + 0x30)) goto LAB_00bde8ac;
      plVar4 = plVar4 + 1;
    }
    else {
      plVar4 = plVar4 + 1;
    }
  }
  else {
    if (lVar6 == 3) {
      lVar5 = *plVar4;
      if ((*(short *)(lVar5 + 0x18) == 7) && (param_2 == *(long *)(lVar5 + 0x30)))
      goto LAB_00bde8ac;
      plVar4 = plVar4 + 1;
      goto LAB_00bde9fc;
    }
    if (lVar6 != 1) {
      return;
    }
  }
  lVar5 = *plVar4;
  if (*(short *)(lVar5 + 0x18) != 7) {
    return;
  }
  if (param_2 != *(long *)(lVar5 + 0x30)) {
    return;
  }
LAB_00bde8ac:
  if (plVar1 == plVar4) {
    return;
  }
  *(long *)(param_1 + 0x50) = lVar5;
  *plVar4 = lVar8;
  return;
}

