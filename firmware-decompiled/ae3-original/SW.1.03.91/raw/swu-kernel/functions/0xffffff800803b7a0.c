// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803b7a0
// address: 0xffffff800803b7a0
// body: available
// range: 0xffffff800803b7a0-0xffffff800803b8a3 inclusive
// range: 0xffffff800803b8a8-0xffffff800803b8f3 inclusive
// range: 0xffffff800803b8f8-0xffffff800803b983 inclusive
// range: 0xffffff800803b988-0xffffff800803b993 inclusive
// range: 0xffffff800803b998-0xffffff800803b99b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff800803b7a0(ulong *param_1)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 local_48;
  undefined8 ***local_40;
  undefined8 ***local_38;
  code *pcStack_30;
  undefined4 local_28 [2];
  undefined1 auStack_20 [24];
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  cVar1 = DAT_ffffff8008aa05f0;
  if (DAT_ffffff8008aa05f0 == '\0') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803b99c);
    (*pcVar2)();
  }
  uVar4 = daif;
  daif = uVar4 | 0x80;
  lVar3 = FUN_ffffff800803a318(param_1);
  if (lVar3 == 0) {
    uVar4 = daif;
    daif = uVar4 & 0xffffffffffffff7f;
  }
  else {
    FUN_ffffff8008683b40();
    if ((((uint)*param_1 >> 2 & 1) == 0) ||
       (plVar7 = (long *)(*param_1 & 0xffffffffffffff00), plVar7 == (long *)0x0)) {
      for (plVar6 = *(long **)(lVar3 + ((ulong)((long)param_1 * 0x61c8864680b583eb) >> 0x3a) * 8 +
                              0xa8); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((param_1 == (ulong *)plVar6[2]) && (plVar6[3] == param_1[3])) {
          plVar7 = (long *)plVar6[4];
          FUN_ffffff800803a1d0(plVar7[1],param_1);
          local_28[0] = 0;
          local_40 = &local_40;
          pcStack_30 = FUN_ffffff8008039710;
          local_48 = 0xfffffffe1;
          local_38 = local_40;
          FUN_ffffff800806d8e8(auStack_20,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aa05f0);
          local_8 = sp_el0;
          uVar5 = 0xf0;
          uVar4 = plVar6[6];
          goto LAB_ffffff800803b86c;
        }
      }
    }
    else if (lVar3 == *plVar7) {
      FUN_ffffff800803a1d0(plVar7[1],param_1);
      local_28[0] = 0;
      local_40 = &local_40;
      pcStack_30 = FUN_ffffff8008039710;
      local_48 = 0xfffffffe1;
      local_38 = local_40;
      FUN_ffffff800806d8e8(auStack_20,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aa05f0);
      uVar4 = param_1[1];
      local_8 = sp_el0;
      uVar5 = (uint)*param_1 & 8 | 0xf0;
      *param_1 = *param_1 | 8;
LAB_ffffff800803b86c:
      FUN_ffffff800803b6d8(plVar7,&local_48,uVar4,uVar5);
      FUN_ffffff8008684060(lVar3);
      FUN_ffffff8008680900(local_28);
      return cVar1;
    }
    FUN_ffffff8008684060(lVar3);
  }
  return '\0';
}

