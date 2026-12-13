// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00212454
// address: 0x212454
// body: available
// range: 0x212454-0x21263b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00212454(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_1 + 0x30) + 0x20) != 0) {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x18);
  if (uVar1 != 0x88 && (uVar1 & 0xfffb) != 0x82) {
    return 0;
  }
  plVar4 = *(long **)(param_1 + 0x20);
  lVar7 = *plVar4;
  uVar2 = *(ushort *)(lVar7 + 0x18);
  if (uVar2 != 0x88 && (uVar2 & 0xfffb) != 0x82) {
    return 0;
  }
  if (uVar1 == 0x82) {
    lVar5 = plVar4[5];
  }
  else {
    if (uVar2 != 0x82) {
      return 0;
    }
    lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + 0x28);
  }
  if (*(short *)(lVar5 + 0x18) != 10 && *(short *)(lVar5 + 0x18) != 0x21) {
    return 0;
  }
  puVar3 = *(undefined8 **)(*(long *)(lVar5 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(lVar5 + 0x50) + 0x20)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  if (puVar3 == (undefined8 *)0xffff) {
    if (uVar1 != 0x88) {
      uVar6 = 1;
      if (uVar2 != 0x86 || uVar1 != 0x82) {
        return 0;
      }
      goto LAB_0021258c;
    }
    uVar6 = 1;
LAB_002125a8:
    if ((uVar6 & 1) == 0) {
      return 0;
    }
LAB_002125ac:
    lVar5 = plVar4[5];
  }
  else {
    if (puVar3 < (undefined8 *)0x10000) {
      if (puVar3 == (undefined8 *)0xff) {
        uVar6 = 0;
        goto LAB_00212624;
      }
      uVar6 = 1;
      if (puVar3 != (undefined8 *)0xff00) {
        return 0;
      }
LAB_0021258c:
      if (uVar1 != 0x82) {
LAB_00212594:
        if (uVar1 != 0x86) goto LAB_002125a8;
        if ((uVar6 & 1) != 0) {
          return 0;
        }
        goto LAB_002125ac;
      }
      if (uVar2 != 0x86) {
        return 0;
      }
    }
    else {
      if (puVar3 != (undefined8 *)0xff0000) {
        uVar6 = 3;
        if (puVar3 != (undefined8 *)0xff000000) {
          return 0;
        }
        goto LAB_0021258c;
      }
      uVar6 = 2;
LAB_00212624:
      if (uVar1 != 0x82) goto LAB_00212594;
      if (uVar2 != 0x88) {
        return 0;
      }
    }
    lVar5 = *(long *)(*(long *)(lVar7 + 0x20) + 0x28);
  }
  if (*(short *)(lVar5 + 0x18) != 10 && *(short *)(lVar5 + 0x18) != 0x21) {
    return 0;
  }
  puVar3 = *(undefined8 **)(*(long *)(lVar5 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(lVar5 + 0x50) + 0x20)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  if (puVar3 != (undefined8 *)&DAT_00000008) {
    return 0;
  }
  if (*(long *)(param_2 + uVar6 * 8) == 0) {
    *(undefined8 *)(param_2 + uVar6 * 8) = **(undefined8 **)(lVar7 + 0x20);
    return 1;
  }
  return 0;
}

