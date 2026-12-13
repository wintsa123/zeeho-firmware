// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008154198
// address: 0xffffff8008154198
// body: available
// range: 0xffffff8008154198-0xffffff80081543d3 inclusive
// range: 0xffffff80081543d8-0xffffff800815442b inclusive
// range: 0xffffff8008154430-0xffffff800815444b inclusive
// range: 0xffffff8008154450-0xffffff8008154473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008154198(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x7e8) = *(int *)(lVar1 + 0x7e8) + 1;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x7e8) = *(int *)(lVar1 + 0x7e8) + 1;
  FUN_ffffff800826fc00
            (((ulong)param_1 & 0x40ffffffff) << 6 | 0xffffffc000000000,
             ((ulong)param_2 & 0x40ffffffff) << 6 | 0xffffffc000000000);
  iVar5 = *(int *)(lVar1 + 0x7e8) + -1;
  *(int *)(lVar1 + 0x7e8) = iVar5;
  if (iVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008154474);
    (*pcVar3)();
  }
  puVar2 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    lVar1 = sp_el0;
    iVar5 = *(int *)(lVar1 + 0x7e8) + -1;
    *(int *)(lVar1 + 0x7e8) = iVar5;
  }
  else {
    lVar1 = sp_el0;
    iVar5 = *(int *)(lVar1 + 0x7e8) + -1;
    *(int *)(lVar1 + 0x7e8) = iVar5;
  }
  if (iVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800815444c);
    (*pcVar3)();
  }
  puVar2 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    uVar4 = (uint)*param_2;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  if ((uVar4 >> 8 & 1) != 0) {
    FUN_ffffff800826f480(8,param_1);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  if (((uint)*puVar2 >> 2 & 1) != 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    FUN_ffffff800826f480(2,puVar2);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  if (((uint)*puVar2 >> 3 & 1) != 0) {
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,2);
    FUN_ffffff800826f480(3,param_1);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  iVar5 = FUN_ffffff800826f4f0(6,puVar2);
  if (iVar5 == 0) {
    puVar2 = param_2;
    if ((param_2[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_2[4] - 1);
    }
    iVar5 = FUN_ffffff800826f4f0(0x15,puVar2);
    if (iVar5 != 0) {
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (undefined8 *)(param_1[4] - 1);
      }
      FUN_ffffff800826f480(0x15,puVar2);
    }
  }
  else {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    FUN_ffffff800826f480(6,puVar2);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  if (((uint)*puVar2 >> 7 & 1) != 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    FUN_ffffff800826f480(7,puVar2);
  }
  if (((uint)*param_2 >> 10 & 1) != 0) {
    FUN_ffffff800826f480(10,param_1);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  if (((uint)*puVar2 >> 0x12 & 1) != 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    FUN_ffffff800826f480(0x12,puVar2);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (undefined8 *)(param_2[4] - 1);
  }
  if (((uint)*puVar2 >> 4 & 1) != 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    FUN_ffffff800826f480(4,puVar2);
  }
  if (((uint)*param_2 >> 0x11 & 1) != 0) {
    FUN_ffffff800826f450(0x11,param_2);
  }
  FUN_ffffff800826f450(0xd,param_2);
  param_2[6] = 0;
  if (((uint)*param_1 >> 0xf & 1) != 0) {
    FUN_ffffff8008100368(param_1);
  }
  return;
}

