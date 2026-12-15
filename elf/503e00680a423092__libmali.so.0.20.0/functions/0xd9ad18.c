// 功能：功能未能确认；函数体调用了 FUN_00c15e98。
// rea decompile_all
// name: FUN_00d9ad18
// address: 0xd9ad18
// body: available
// range: 0xd9ad18-0xd9b177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d9ad18(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  if (*(char *)(param_2 + 0x10) != '4') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return '\0';
    }
    if (*(short *)(param_2 + 0x12) != 0x1c) {
      return '\0';
    }
    plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar7 = *plVar4;
    uVar3 = (uint)*(byte *)(lVar7 + 0x10);
    if (*(byte *)(lVar7 + 0x10) < 0x18) {
      if (uVar3 != 5) goto LAB_00d9ad9c;
      uVar3 = (uint)*(ushort *)(lVar7 + 0x12);
      if (((uVar3 & 0xfffffff7) == 0x10) || ((uVar3 & 0xfffffffd) == 0xc)) goto LAB_00d9ad90;
LAB_00d9b0ac:
      lVar7 = plVar4[3];
    }
    else if (((uVar3 - 0x28 & 0xf7) == 0) || ((uVar3 & 0xfffffffd) == 0x24)) {
      uVar3 = uVar3 - 0x18;
LAB_00d9ad90:
      if ((uVar3 == 0x18) && ((*(byte *)(lVar7 + 0x11) >> 1 & 1) != 0)) {
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          plVar6 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar6 = *(long **)(lVar7 + -8);
        }
        if (*plVar6 == 0) goto LAB_00d9b0ac;
        *(long *)*param_1 = *plVar6;
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          lVar5 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar5 = *(long *)(lVar7 + -8);
        }
        cVar2 = FUN_00c15e98(param_1 + 1,*(undefined8 *)(lVar5 + 0x18));
        if (cVar2 != '\0') {
          *(long *)param_1[2] = lVar7;
          lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18)
          ;
          if (lVar7 != 0) goto LAB_00d9aef8;
          lVar7 = 0;
          goto LAB_00d9ada0;
        }
        plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      }
LAB_00d9ad9c:
      lVar7 = plVar4[3];
    }
    else {
      lVar7 = plVar4[3];
    }
LAB_00d9ada0:
    uVar3 = (uint)*(byte *)(lVar7 + 0x10);
    if (*(byte *)(lVar7 + 0x10) < 0x18) {
      if (uVar3 != 5) {
        return '\0';
      }
      uVar3 = (uint)*(ushort *)(lVar7 + 0x12);
      if (((uVar3 & 0xfffffff7) != 0x10) && ((uVar3 & 0xfffffffd) != 0xc)) {
        return '\0';
      }
    }
    else {
      if (((uVar3 - 0x28 & 0xf7) != 0) && ((uVar3 & 0xfffffffd) != 0x24)) {
        return '\0';
      }
      uVar3 = uVar3 - 0x18;
    }
    if (uVar3 != 0x18) {
      return '\0';
    }
    if ((*(byte *)(lVar7 + 0x11) >> 1 & 1) == 0) {
      return '\0';
    }
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar7 + -8);
    }
    if (*plVar4 == 0) {
      return '\0';
    }
    *(long *)*param_1 = *plVar4;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      lVar5 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar5 = *(long *)(lVar7 + -8);
    }
    cVar2 = FUN_00c15e98(param_1 + 1,*(undefined8 *)(lVar5 + 0x18));
    if (cVar2 == '\0') {
      return '\0';
    }
    *(long *)param_1[2] = lVar7;
    lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (lVar7 == 0) {
      return '\0';
    }
    goto LAB_00d9afd8;
  }
  lVar7 = *(long *)(param_2 + -0x30);
  uVar3 = (uint)*(byte *)(lVar7 + 0x10);
  if (*(byte *)(lVar7 + 0x10) < 0x18) {
    if ((uVar3 == 5) &&
       ((uVar3 = (uint)*(ushort *)(lVar7 + 0x12), (uVar3 & 0xfffffff7) == 0x10 ||
        ((uVar3 & 0xfffffffd) == 0xc)))) goto LAB_00d9ae80;
LAB_00d9af14:
    lVar5 = *(long *)(param_2 + -0x18);
  }
  else {
    if (((uVar3 - 0x28 & 0xf7) != 0) && ((uVar3 & 0xfffffffd) != 0x24)) goto LAB_00d9af14;
    uVar3 = uVar3 - 0x18;
LAB_00d9ae80:
    if ((uVar3 != 0x18) || ((*(byte *)(lVar7 + 0x11) >> 1 & 1) == 0)) goto LAB_00d9af14;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar7 + -8);
    }
    if (*plVar4 == 0) goto LAB_00d9af14;
    *(long *)*param_1 = *plVar4;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      lVar5 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar5 = *(long *)(lVar7 + -8);
    }
    cVar2 = FUN_00c15e98(param_1 + 1,*(undefined8 *)(lVar5 + 0x18));
    if (cVar2 == '\0') goto LAB_00d9af14;
    *(long *)param_1[2] = lVar7;
    lVar7 = *(long *)(param_2 + -0x18);
    lVar5 = 0;
    if (lVar7 != 0) {
LAB_00d9aef8:
      *(long *)param_1[3] = lVar7;
      return cVar2;
    }
  }
  uVar3 = (uint)*(byte *)(lVar5 + 0x10);
  if (*(byte *)(lVar5 + 0x10) < 0x18) {
    if (uVar3 != 5) {
      return '\0';
    }
    uVar1 = *(ushort *)(lVar5 + 0x12);
    uVar3 = (uint)uVar1;
    if (((uVar1 & 0xfff7) != 0x10) && ((uVar1 & 0xfffd) != 0xc)) {
      return '\0';
    }
  }
  else {
    if (((uVar3 - 0x28 & 0xf7) != 0) && ((uVar3 & 0xfffffffd) != 0x24)) {
      return '\0';
    }
    uVar3 = uVar3 - 0x18;
  }
  if ((uVar3 == 0x18) && ((*(byte *)(lVar5 + 0x11) >> 1 & 1) != 0)) {
    if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar5 + -8);
    }
    if (*plVar4 != 0) {
      *(long *)*param_1 = *plVar4;
      if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
        lVar7 = lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar7 = *(long *)(lVar5 + -8);
      }
      cVar2 = FUN_00c15e98(param_1 + 1,*(undefined8 *)(lVar7 + 0x18));
      if (cVar2 != '\0') {
        *(long *)param_1[2] = lVar5;
        lVar7 = *(long *)(param_2 + -0x30);
        if (lVar7 != 0) {
LAB_00d9afd8:
          *(long *)param_1[3] = lVar7;
          return cVar2;
        }
      }
    }
  }
  return '\0';
}

