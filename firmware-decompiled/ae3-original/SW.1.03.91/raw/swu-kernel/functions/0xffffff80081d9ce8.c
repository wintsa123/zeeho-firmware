// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081d9ce8
// address: 0xffffff80081d9ce8
// body: available
// range: 0xffffff80081d9ce8-0xffffff80081d9dab inclusive
// range: 0xffffff80081d9db0-0xffffff80081d9de3 inclusive
// range: 0xffffff80081d9df0-0xffffff80081d9e0b inclusive
// range: 0xffffff80081d9e10-0xffffff80081d9e33 inclusive
// range: 0xffffff80081d9e38-0xffffff80081d9e6b inclusive
// range: 0xffffff80081d9e70-0xffffff80081d9eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d9ce8
                (long param_1,undefined8 *param_2,char param_3,uint param_4,undefined8 param_5)

{
  code *pcVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  uint uVar7;
  
  uVar7 = param_4 & 0xffff;
  FUN_ffffff8008014090();
  if (param_3 == '\0') {
    plVar2 = *(long **)((*(undefined8 **)(param_1 + 0x60))[5] + 8);
    if (plVar2 == (long *)0x0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800879b9d0,**(undefined8 **)(param_1 + 0x60));
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d9de4);
      (*pcVar1)();
    }
    if (*plVar2 == 0) {
      if (plVar2[1] == 0) {
        uVar5 = 0x1000;
        puVar6 = &DAT_ffffff80086b2f80;
      }
      else {
        uVar5 = 0x1000;
        puVar6 = &DAT_ffffff80086b31c0;
        if ((uVar7 >> 0xc & 1) != 0) {
          puVar6 = &DAT_ffffff80086b30a0;
        }
      }
    }
    else if (plVar2[1] == 0) {
      uVar5 = 0x1000;
      puVar6 = &DAT_ffffff80086b2fe0;
      if ((uVar7 >> 0xc & 1) != 0) {
        puVar6 = &DAT_ffffff80086b3100;
      }
    }
    else {
      uVar5 = 0x1000;
      puVar6 = &DAT_ffffff80086b3040;
      if ((uVar7 >> 0xc & 1) != 0) {
        puVar6 = &DAT_ffffff80086b3160;
      }
    }
  }
  else {
    if (param_2[6] == 0) {
      if (param_2[4] == 0) {
        if (param_2[5] == 0) {
          puVar6 = &DAT_ffffff80086b2f80;
        }
        else {
          puVar6 = &DAT_ffffff80086b2f20;
        }
      }
      else if (param_2[5] == 0) {
        puVar6 = &DAT_ffffff80086b2ec0;
      }
      else {
        puVar6 = &DAT_ffffff80086b2e60;
      }
    }
    else {
      puVar6 = &DAT_ffffff80086b2e00;
    }
    uVar5 = param_2[2];
  }
  uVar3 = FUN_ffffff80081d9198(param_1,*param_2,param_4 & 0x1ff,uVar5,puVar6,param_2,param_5,0);
  uVar4 = 0;
  if (0xfffffffffffff000 < uVar3) {
    if (uVar3 == 0xffffffffffffffef) {
      FUN_ffffff80081da1c0(param_1,*param_2);
      uVar4 = 0xffffffef;
    }
    else {
      uVar4 = uVar3 & 0xffffffff;
    }
  }
  return uVar4;
}

