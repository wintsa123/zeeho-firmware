// 功能：功能未能确认；函数体调用了 FUN_00d9e16c、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00d9e1e8
// address: 0xd9e1e8
// body: available
// range: 0xd9e1e8-0xd9e4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d9e1e8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  
  if (*(char *)(param_2 + 0x10) != '2') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0x1a) {
      return 0;
    }
    lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(lVar7 + 0x10) == '&') {
      if (*(long *)(lVar7 + -0x30) == 0) {
        return 0;
      }
      *(long *)*param_1 = *(long *)(lVar7 + -0x30);
      lVar7 = *(long *)(lVar7 + -0x18);
      bVar1 = *(byte *)(lVar7 + 0x10);
      if (bVar1 < 0x18) {
        if (bVar1 != 5) {
          return 0;
        }
        uVar4 = (uint)*(ushort *)(lVar7 + 0x12);
      }
      else {
        uVar4 = bVar1 - 0x18;
      }
      if (uVar4 != 0x2e) {
        return 0;
      }
      if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
        plVar8 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar8 = *(long **)(lVar7 + -8);
      }
      if (param_1[1] != *plVar8) {
        return 0;
      }
    }
    else {
      if (*(char *)(lVar7 + 0x10) != '\x05') {
        return 0;
      }
      if (*(short *)(lVar7 + 0x12) != 0xe) {
        return 0;
      }
      lVar10 = *(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      if (lVar10 == 0) {
        return 0;
      }
      *(long *)*param_1 = lVar10;
      cVar2 = FUN_00d9e16c(param_1 + 1,
                           *(undefined8 *)
                            (lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18 + 0x18));
      if (cVar2 == '\0') {
        return 0;
      }
    }
    lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (*(char *)(lVar7 + 0x10) != '\r') {
      return 0;
    }
    uVar4 = *(uint *)(lVar7 + 0x20);
    if (uVar4 < 0x41) {
      puVar9 = (undefined8 *)param_1[2];
      uVar6 = *(undefined8 *)(lVar7 + 0x18);
    }
    else {
      iVar5 = FUN_00fd9f6c(lVar7 + 0x18);
      if (0x40 < uVar4 - iVar5) {
        return 0;
      }
      puVar9 = (undefined8 *)param_1[2];
      uVar6 = **(undefined8 **)(lVar7 + 0x18);
    }
    *puVar9 = uVar6;
    return 1;
  }
  lVar7 = *(long *)(param_2 + -0x30);
  if (*(char *)(lVar7 + 0x10) == '&') {
    if (*(long *)(lVar7 + -0x30) == 0) {
      return 0;
    }
    *(long *)*param_1 = *(long *)(lVar7 + -0x30);
    lVar7 = *(long *)(lVar7 + -0x18);
    uVar3 = (uint)*(byte *)(lVar7 + 0x10);
    uVar4 = (uint)*(byte *)(lVar7 + 0x10);
    if (0x17 < uVar4) goto LAB_00d9e31c;
  }
  else {
    if (*(char *)(lVar7 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar7 + 0x12) != 0xe) {
      return 0;
    }
    lVar10 = *(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    if (lVar10 == 0) {
      return 0;
    }
    *(long *)*param_1 = lVar10;
    lVar7 = *(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    uVar4 = (uint)*(byte *)(lVar7 + 0x10);
    uVar3 = uVar4;
    if (0x17 < *(byte *)(lVar7 + 0x10)) {
LAB_00d9e31c:
      uVar4 = uVar4 - 0x18;
      goto LAB_00d9e350;
    }
  }
  if (uVar3 != 5) {
    return 0;
  }
  uVar4 = (uint)*(ushort *)(lVar7 + 0x12);
LAB_00d9e350:
  if (uVar4 == 0x2e) {
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      plVar8 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar8 = *(long **)(lVar7 + -8);
    }
    if ((param_1[1] == *plVar8) &&
       (lVar7 = *(long *)(param_2 + -0x18), *(char *)(lVar7 + 0x10) == '\r')) {
      uVar4 = *(uint *)(lVar7 + 0x20);
      if (uVar4 < 0x41) {
        *(undefined8 *)param_1[2] = *(undefined8 *)(lVar7 + 0x18);
        return 1;
      }
      iVar5 = FUN_00fd9f6c(lVar7 + 0x18);
      if (uVar4 - iVar5 < 0x41) {
        *(undefined8 *)param_1[2] = **(undefined8 **)(lVar7 + 0x18);
        return 1;
      }
    }
  }
  return 0;
}

