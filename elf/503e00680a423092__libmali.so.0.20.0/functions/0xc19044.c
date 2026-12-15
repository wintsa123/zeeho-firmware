// 功能：功能未能确认；函数体调用了 FUN_00c18ee0、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00c19044
// address: 0xc19044
// body: available
// range: 0xc19044-0xc191a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c19044(undefined8 param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  
  if (*(char *)(param_2 + 0x10) == '&') {
    cVar1 = FUN_00c18ee0(param_1,*(undefined8 *)(param_2 + -0x30));
    if (cVar1 == '\0') {
      return 0;
    }
    lVar4 = *(long *)(param_2 + -0x18);
    uVar3 = (uint)*(byte *)(lVar4 + 0x10);
    uVar2 = (uint)*(byte *)(lVar4 + 0x10);
    if (uVar2 < 0x18) goto LAB_00c19128;
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0xe) {
      return 0;
    }
    plVar5 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((char)plVar5[2] == '\r') {
      uVar2 = *(uint *)(plVar5 + 4);
      if (uVar2 < 0x41) {
        cVar1 = plVar5[3] == 0;
      }
      else {
        uVar3 = FUN_00fd9f6c(plVar5 + 3);
        cVar1 = uVar2 == uVar3;
      }
    }
    else {
      if (*(char *)(*plVar5 + 8) != '\x10') {
        return 0;
      }
      lVar4 = FUN_00e99134(plVar5);
      if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\r')) {
        cVar1 = FUN_00c11694(plVar5);
      }
      else {
        uVar2 = *(uint *)(lVar4 + 0x20);
        if (uVar2 < 0x41) {
          cVar1 = *(long *)(lVar4 + 0x18) == 0;
        }
        else {
          uVar3 = FUN_00fd9f6c(lVar4 + 0x18);
          cVar1 = uVar2 == uVar3;
        }
      }
    }
    if (cVar1 == '\0') {
      return 0;
    }
    lVar4 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    uVar2 = (uint)*(byte *)(lVar4 + 0x10);
    uVar3 = uVar2;
    if (*(byte *)(lVar4 + 0x10) < 0x18) {
LAB_00c19128:
      if (uVar3 != 5) {
        return 0;
      }
      uVar2 = (uint)*(ushort *)(lVar4 + 0x12);
      goto LAB_00c19134;
    }
  }
  uVar2 = uVar2 - 0x18;
LAB_00c19134:
  if (uVar2 == 0x2e) {
    return 1;
  }
  return 0;
}

