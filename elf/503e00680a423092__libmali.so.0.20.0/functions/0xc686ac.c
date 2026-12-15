// 功能：功能未能确认；函数体调用了 FUN_00c6855c、FUN_00802a30。
// rea decompile_all
// name: FUN_00c686ac
// address: 0xc686ac
// body: available
// range: 0xc686ac-0xc68943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c686ac(long param_1,long param_2)

{
  short sVar1;
  char cVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_2 + 8) + 8) != 0) {
    return 0;
  }
  cVar2 = *(char *)(param_2 + 0x10);
  if (cVar2 == '5') {
    cVar2 = FUN_00c6855c(param_1,*(undefined8 *)(param_2 + -0x30));
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00802a30(param_1 + 0x10,*(undefined8 *)(param_2 + -0x18)), cVar2 != '\0')) {
      return 1;
    }
    cVar2 = FUN_00c6855c(param_1,*(undefined8 *)(param_2 + -0x18));
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00802a30(param_1 + 0x10,*(undefined8 *)(param_2 + -0x30)), cVar2 != '\0')) {
      return 1;
    }
  }
  else {
    if (cVar2 != '\x05') {
      if (cVar2 != '$') {
        return 0;
      }
      goto LAB_00c68898;
    }
    sVar1 = *(short *)(param_2 + 0x12);
    if (sVar1 != 0x1d) goto LAB_00c687e4;
    cVar2 = FUN_00c68604(param_1,*(undefined8 *)
                                  (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)
                        );
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00802bd4(param_1 + 0x10,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                              0x18)), cVar2 != '\0')) {
      return 1;
    }
    cVar2 = FUN_00c68604(param_1,*(undefined8 *)
                                  (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18
                                  + 0x18));
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00802bd4(param_1 + 0x10,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)),
       cVar2 != '\0')) {
      return 1;
    }
  }
  if (*(char *)(param_2 + 0x10) != '$') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    sVar1 = *(short *)(param_2 + 0x12);
LAB_00c687e4:
    if (sVar1 != 0xc) {
      return 0;
    }
    lVar3 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(lVar3 + 0x10) == '0') {
      cVar2 = FUN_009be04c(param_1 + 0x18,*(undefined8 *)(lVar3 + -0x30));
      if (cVar2 == '\0') {
        return 0;
      }
      lVar3 = *(long *)(lVar3 + -0x18);
    }
    else {
      if (*(char *)(lVar3 + 0x10) != '\x05') {
        return 0;
      }
      if (*(short *)(lVar3 + 0x12) != 0x18) {
        return 0;
      }
      cVar2 = FUN_00c24e94(param_1 + 0x18,
                           *(undefined8 *)
                            (lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18));
      if (cVar2 == '\0') {
        return 0;
      }
      lVar3 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    }
    if (lVar3 == 0) {
      return 0;
    }
    **(long **)(param_1 + 0x20) = lVar3;
    cVar2 = FUN_00802bd4(param_1 + 0x28,
                         *(undefined8 *)
                          (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18))
    ;
    if (cVar2 == '\0') {
      return 0;
    }
    return 1;
  }
LAB_00c68898:
  cVar2 = FUN_00c640a4(param_1 + 0x18,*(undefined8 *)(param_2 + -0x30));
  if ((cVar2 == '\0') ||
     (cVar2 = FUN_00802a30(param_1 + 0x28,*(undefined8 *)(param_2 + -0x18)), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}

