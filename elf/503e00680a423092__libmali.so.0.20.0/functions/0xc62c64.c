// 功能：功能未能确认；可见返回表达式 bVar1 != 9。
// rea decompile_all
// name: FUN_00c62c64
// address: 0xc62c64
// body: available
// range: 0xc62c64-0xc62e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00c62c64(long param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [9];
  undefined1 auStack_7 [7];
  
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 0x11) {
      return 3;
    }
    if (bVar1 < 0x11) {
      return bVar1 != 9;
    }
    return 2;
  }
  uVar3 = (uint)bVar1;
  if (uVar3 - 0x3d < 0xd) {
    return 4;
  }
  if (uVar3 == 0x26) {
    cVar2 = FUN_00c18ee0(auStack_10,*(undefined8 *)(param_1 + -0x30));
    if (cVar2 != '\0') {
      return 4;
    }
    if (*(char *)(param_1 + 0x10) != '5') {
      if ((*(char *)(param_1 + 0x10) == '\x05') && (*(short *)(param_1 + 0x12) == 0x1d)) {
        cVar2 = FUN_00802bd4(auStack_7,
                             *(undefined8 *)
                              (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 +
                              0x18));
        if (cVar2 != '\0') {
          return 4;
        }
        cVar2 = FUN_00802bd4(auStack_7,
                             *(undefined8 *)
                              (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18));
        if (cVar2 != '\0') {
          return 4;
        }
      }
      goto LAB_00c62c9c;
    }
  }
  else if (uVar3 != 0x35) goto LAB_00c62c9c;
  cVar2 = FUN_00802a30(auStack_7,*(undefined8 *)(param_1 + -0x18));
  if (cVar2 != '\0') {
    return 4;
  }
  cVar2 = FUN_00802a30(auStack_7,*(undefined8 *)(param_1 + -0x30));
  if (cVar2 != '\0') {
    return 4;
  }
LAB_00c62c9c:
  cVar2 = FUN_006983d4(param_1);
  if (cVar2 != '\0') {
    if (*(byte *)(param_1 + 0x10) < 0x18) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x12);
    }
    else {
      uVar3 = *(byte *)(param_1 + 0x10) - 0x18;
    }
    if (uVar3 == 0xf) {
      if ((*(byte *)(param_1 + 0x11) >> 4 & 1) != 0) {
        uVar4 = FUN_00c57390(param_1);
        cVar2 = FUN_00c1be40(auStack_18,uVar4);
        if (cVar2 == '\0') {
          return 5;
        }
        return 4;
      }
      uVar4 = FUN_00c57390(param_1);
      cVar2 = FUN_00c1bf88(auStack_18,uVar4);
      if (cVar2 != '\0') {
        return 4;
      }
    }
  }
  return 5;
}

