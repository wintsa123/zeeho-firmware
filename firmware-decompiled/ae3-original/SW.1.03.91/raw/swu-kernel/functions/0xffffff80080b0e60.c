// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080b0e60
// address: 0xffffff80080b0e60
// body: available
// range: 0xffffff80080b0e60-0xffffff80080b0f73 inclusive
// range: 0xffffff80080b0f78-0xffffff80080b0fa3 inclusive
// range: 0xffffff80080b0fa8-0xffffff80080b0fd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080b0e60(code *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080b0fd4);
    (*pcVar3)();
  }
  uVar5 = *(ulong *)PTR_s_dl__ffffff80087ae6f1_0xf_ffffff80080b0fe0;
  lVar8 = *(long *)PTR_s___d_in_fd__d_in_crop__d__d__d__d_ffffff80087ae5e9_0x17_ffffff80080b0fe8;
  uVar4 = 0;
  uVar7 = uVar5;
  while (1 < uVar7 - uVar4) {
    uVar1 = uVar4 + (uVar7 - uVar4 >> 1);
    uVar2 = uVar1;
    if (param_1 < (code *)((ulong)*(uint *)(
                                           PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                           + (long)(int)uVar1 * 4) + lVar8)) {
      uVar2 = uVar4;
      uVar7 = uVar1;
    }
    uVar4 = uVar2;
  }
  if (uVar4 == 0) {
    uVar4 = 0;
    uVar7 = 1;
    pcVar3 = (code *)((ulong)*(uint *)
                              PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                     + lVar8);
  }
  else {
    pcVar3 = (code *)((ulong)*(uint *)(
                                      PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                      + (long)(int)uVar4 * 4) + lVar8);
    uVar7 = uVar4;
    if ((code *)((ulong)*(uint *)(
                                 PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                 + (long)((int)uVar4 + -1) * 4) + lVar8) == pcVar3) {
      while (uVar4 = uVar7 - 1, uVar4 != 0) {
        pcVar3 = (code *)((ulong)*(uint *)(
                                          PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                          + (long)(int)uVar4 * 4) + lVar8);
        if (pcVar3 != (code *)((ulong)*(uint *)(
                                               PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                               + (long)((int)uVar4 + -1) * 4) + lVar8))
        goto LAB_ffffff80080b0f24;
        uVar7 = uVar4;
      }
      uVar7 = 1;
      pcVar3 = (code *)((ulong)*(uint *)
                                PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                       + lVar8);
    }
    else {
      uVar7 = uVar4 + 1;
    }
  }
LAB_ffffff80080b0f24:
  if (uVar7 < uVar5) {
    do {
      pcVar6 = (code *)((ulong)*(uint *)(
                                        PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b0fd8
                                        + (long)(int)uVar7 * 4) + lVar8);
      if (pcVar3 < pcVar6) goto LAB_ffffff80080b0f4c;
      uVar7 = uVar7 + 1;
    } while (uVar5 != uVar7);
  }
  if ((param_1 < FUN_ffffff8008850000) ||
     (pcVar6 = FUN_ffffff800888a8d8, FUN_ffffff800888a8d8 < param_1)) {
    pcVar6 = (code *)s_initcall_debug_ffffff8008690000;
  }
LAB_ffffff80080b0f4c:
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pcVar6 - (long)pcVar3;
  }
  if (param_3 != (long *)0x0) {
    *param_3 = (long)param_1 - (long)pcVar3;
  }
  return uVar4;
}

