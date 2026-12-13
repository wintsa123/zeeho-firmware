// 功能：功能未能确认；函数体调用了 FUN_00e49ab0、FUN_00802a30。
// rea decompile_all
// name: FUN_00e49da8
// address: 0xe49da8
// body: available
// range: 0xe49da8-0xe4a077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e49da8(undefined8 *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  
  if (*(char *)(param_2 + 0x10) != 'L') {
    return 0;
  }
  lVar2 = *(long *)(param_2 + -0x30);
  if (*(char *)(lVar2 + 0x10) == '5') {
    cVar1 = FUN_00e49ab0(param_1 + 1,*(undefined8 *)(lVar2 + -0x30));
    if (((cVar1 == '\0') ||
        (cVar1 = FUN_00802a30(param_1 + 5,*(undefined8 *)(lVar2 + -0x18)), cVar1 == '\0')) &&
       ((cVar1 = FUN_00e49ab0(param_1 + 1,*(undefined8 *)(lVar2 + -0x18)), cVar1 == '\0' ||
        (cVar1 = FUN_00802a30(param_1 + 5,*(undefined8 *)(lVar2 + -0x30)), cVar1 == '\0'))))
    goto LAB_00e49df8;
LAB_00e49e7c:
    lVar2 = 0;
    if (*(long *)(param_2 + -0x18) != 0) {
      *(long *)param_1[6] = *(long *)(param_2 + -0x18);
      goto LAB_00e49ef4;
    }
  }
  else {
    if ((*(char *)(lVar2 + 0x10) == '\x05') && (*(short *)(lVar2 + 0x12) == 0x1d)) {
      cVar1 = FUN_00e49c78(param_1 + 1,
                           *(undefined8 *)
                            (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18));
      if (((cVar1 != '\0') &&
          (cVar1 = FUN_00802bd4(param_1 + 5,
                                *(undefined8 *)
                                 (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18 +
                                 0x18)), cVar1 != '\0')) ||
         ((cVar1 = FUN_00e49c78(param_1 + 1,
                                *(undefined8 *)
                                 (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18 +
                                 0x18)), cVar1 != '\0' &&
          (cVar1 = FUN_00802bd4(param_1 + 5,
                                *(undefined8 *)
                                 (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18)),
          cVar1 != '\0')))) goto LAB_00e49e7c;
    }
LAB_00e49df8:
    lVar2 = *(long *)(param_2 + -0x18);
  }
  if (*(char *)(lVar2 + 0x10) == '5') {
    cVar1 = FUN_00e49ab0(param_1 + 1,*(undefined8 *)(lVar2 + -0x30));
    if ((cVar1 == '\0') ||
       (cVar1 = FUN_00802a30(param_1 + 5,*(undefined8 *)(lVar2 + -0x18)), cVar1 == '\0')) {
      cVar1 = FUN_00e49ab0(param_1 + 1,*(undefined8 *)(lVar2 + -0x18));
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = FUN_00802a30(param_1 + 5,*(undefined8 *)(lVar2 + -0x30));
      goto joined_r0x00e49ee0;
    }
  }
  else {
    if (*(char *)(lVar2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar2 + 0x12) != 0x1d) {
      return 0;
    }
    cVar1 = FUN_00e49c78(param_1 + 1,
                         *(undefined8 *)
                          (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18));
    if ((cVar1 == '\0') ||
       (cVar1 = FUN_00802bd4(param_1 + 5,
                             *(undefined8 *)
                              (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18 + 0x18))
       , cVar1 == '\0')) {
      cVar1 = FUN_00e49c78(param_1 + 1,
                           *(undefined8 *)
                            (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18 + 0x18));
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = FUN_00802bd4(param_1 + 5,
                           *(undefined8 *)
                            (lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18));
joined_r0x00e49ee0:
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  if (*(long *)(param_2 + -0x30) == 0) {
    return 0;
  }
  *(long *)param_1[6] = *(long *)(param_2 + -0x30);
LAB_00e49ef4:
  *(uint *)*param_1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
  return 1;
}

