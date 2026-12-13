// 功能：功能未能确认；可见返回表达式 lVar6 == lVar4。
// rea decompile_all
// name: FUN_00c31804
// address: 0xc31804
// body: available
// range: 0xc31804-0xc31a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c31804(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) == '3') {
    lVar6 = *(long *)(param_2 + -0x30);
    if (*(char *)(lVar6 + 0x10) == '&') {
      cVar2 = FUN_00c18ee0(param_1,*(undefined8 *)(lVar6 + -0x30));
      if (cVar2 == '\0') {
        return false;
      }
      if (*(long *)(lVar6 + -0x18) != *(long *)(param_1 + 8)) {
        return false;
      }
    }
    else {
      if (*(char *)(lVar6 + 0x10) != '\x05') {
        return false;
      }
      if (*(short *)(lVar6 + 0x12) != 0xe) {
        return false;
      }
      cVar2 = FUN_00c191a8(param_1,*(undefined8 *)
                                    (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
      if (cVar2 == '\0') {
        return false;
      }
      if (*(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18) !=
          *(long *)(param_1 + 8)) {
        return false;
      }
    }
    plVar5 = *(long **)(param_2 + -0x18);
    if (*(byte *)(plVar5 + 2) == 0xd) goto LAB_00c319d0;
    if (*(char *)(*plVar5 + 8) != '\x10') {
      return false;
    }
    if (0x10 < *(byte *)(plVar5 + 2)) {
      return false;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return false;
    }
    if (*(short *)(param_2 + 0x12) != 0x1b) {
      return false;
    }
    lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(lVar6 + 0x10) == '&') {
      cVar2 = FUN_00c18ee0(param_1,*(undefined8 *)(lVar6 + -0x30));
      if (cVar2 == '\0') {
        return false;
      }
      if (*(long *)(lVar6 + -0x18) != *(long *)(param_1 + 8)) {
        return false;
      }
    }
    else {
      if (*(char *)(lVar6 + 0x10) != '\x05') {
        return false;
      }
      if (*(short *)(lVar6 + 0x12) != 0xe) {
        return false;
      }
      cVar2 = FUN_00c191a8(param_1,*(undefined8 *)
                                    (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
      if (cVar2 == '\0') {
        return false;
      }
      if (*(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18) !=
          *(long *)(param_1 + 8)) {
        return false;
      }
    }
    plVar5 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((char)plVar5[2] == '\r') goto LAB_00c319d0;
    if (*(char *)(*plVar5 + 8) != '\x10') {
      return false;
    }
  }
  plVar5 = (long *)FUN_00e99134(plVar5);
  if (plVar5 == (long *)0x0) {
    return false;
  }
  if ((char)plVar5[2] != '\r') {
    return false;
  }
LAB_00c319d0:
  uVar1 = *(uint *)(plVar5 + 4);
  lVar6 = *(long *)(param_1 + 0x10);
  if (uVar1 < 0x41) {
    lVar4 = plVar5[3];
  }
  else {
    iVar3 = FUN_00fd9f6c(plVar5 + 3);
    if (0x40 < uVar1 - iVar3) {
      return false;
    }
    lVar4 = *(long *)plVar5[3];
  }
  return lVar6 == lVar4;
}

