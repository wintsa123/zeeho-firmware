// 功能：功能未能确认；可见将 0x148 写入 lVar1 偏移 0x2fa 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f0768
// address: 0xffffff80085f0768
// body: available
// range: 0xffffff80085f0768-0xffffff80085f0b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80085f0768(void)

{
  long lVar1;
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24080c0,0x10a8);
  if (lVar1 != 0) {
    *(undefined2 *)(lVar1 + 0x2fa) = 0x148;
    *(undefined2 *)(lVar1 + 0x2fe) = 0x148;
    *(undefined2 *)(lVar1 + 0x302) = 0x148;
    *(undefined2 *)(lVar1 + 0x2f8) = 0x1b;
    *(undefined2 *)(lVar1 + 0x2fc) = 0x1b;
    *(undefined2 *)(lVar1 + 0x300) = 0x1b;
    *(undefined2 *)(lVar1 + 0x304) = 0x1400;
    *(undefined2 *)(lVar1 + 0x306) = 1000;
    *(undefined2 *)(lVar1 + 0x308) = 3000;
    *(undefined2 *)(lVar1 + 0x2ec) = 0x60;
    *(undefined2 *)(lVar1 + 0x2e6) = 0x800;
    *(undefined2 *)(lVar1 + 0x2e8) = 0x800;
    *(undefined2 *)(lVar1 + 0x2ee) = 0x30;
    *(undefined2 *)(lVar1 + 0x2f0) = 0x28;
    *(undefined2 *)(lVar1 + 0x318) = 0x38;
    *(undefined2 *)(lVar1 + 0x2f2) = 0x38;
    *(undefined2 *)(lVar1 + 0x31e) = 0x8000;
    *(undefined1 *)(lVar1 + 0x2dd) = 3;
    *(undefined2 *)(lVar1 + 0x2f6) = 0x2a;
    *(undefined2 *)(lVar1 + 0x2d4) = 0xffff;
    *(undefined2 *)(lVar1 + 0x326) = 800;
    *(undefined4 *)(lVar1 + 0xfe0) = 900;
    *(undefined2 *)(lVar1 + 0x324) = 0x50;
    *(undefined1 *)(lVar1 + 0x2e5) = 7;
    *(undefined2 *)(lVar1 + 0x31a) = 1;
    *(undefined1 *)(lVar1 + 0x2da) = 1;
    *(undefined1 *)(lVar1 + 0x2de) = 0x7f;
    *(undefined1 *)(lVar1 + 0xf10) = 0x7f;
    *(undefined1 *)(lVar1 + 0xf6c) = 0;
    *(undefined2 *)(lVar1 + 0xf6e) = 0;
    *(undefined2 *)(lVar1 + 0x2f4) = 0;
    *(undefined4 *)(lVar1 + 0xf68) = 0;
    FUN_ffffff8008071340(lVar1 + 0x10,s__hdev_>lock_ffffff80087ec4a0,0xffffff8008adcbb8);
    FUN_ffffff8008071340(lVar1 + 0xa38,s__hdev_>req_lock_ffffff80087ec4b0,0xffffff8008adcbb8);
    *(long *)(lVar1 + 0xb48) = lVar1 + 0xb48;
    *(long *)(lVar1 + 0xb50) = lVar1 + 0xb48;
    *(long *)(lVar1 + 0xb58) = lVar1 + 0xb58;
    *(long *)(lVar1 + 0xb60) = lVar1 + 0xb58;
    *(long *)(lVar1 + 0xb68) = lVar1 + 0xb68;
    *(long *)(lVar1 + 0xb70) = lVar1 + 0xb68;
    *(long *)(lVar1 + 0xb78) = lVar1 + 0xb78;
    *(long *)(lVar1 + 0xb80) = lVar1 + 0xb78;
    *(long *)(lVar1 + 0xb88) = lVar1 + 0xb88;
    *(long *)(lVar1 + 0xb90) = lVar1 + 0xb88;
    *(long *)(lVar1 + 0xb98) = lVar1 + 0xb98;
    *(long *)(lVar1 + 0xba0) = lVar1 + 0xb98;
    *(long *)(lVar1 + 0xba8) = lVar1 + 0xba8;
    *(long *)(lVar1 + 0xbb0) = lVar1 + 0xba8;
    *(long *)(lVar1 + 3000) = lVar1 + 3000;
    *(long *)(lVar1 + 0xbc0) = lVar1 + 3000;
    *(long *)(lVar1 + 0xbc8) = lVar1 + 0xbc8;
    *(long *)(lVar1 + 0xbd0) = lVar1 + 0xbc8;
    *(long *)(lVar1 + 0xbd8) = lVar1 + 0xbd8;
    *(long *)(lVar1 + 0xbe0) = lVar1 + 0xbd8;
    *(long *)(lVar1 + 0xbe8) = lVar1 + 0xbe8;
    *(long *)(lVar1 + 0xbf0) = lVar1 + 0xbe8;
    *(long *)(lVar1 + 0xbf8) = lVar1 + 0xbf8;
    *(long *)(lVar1 + 0xc00) = lVar1 + 0xbf8;
    *(long *)(lVar1 + 0xb20) = lVar1 + 0xb20;
    *(long *)(lVar1 + 0xb28) = lVar1 + 0xb20;
    *(long *)(lVar1 + 0xf58) = lVar1 + 0xf58;
    *(long *)(lVar1 + 0xf60) = lVar1 + 0xf58;
    *(long *)(lVar1 + 0x830) = lVar1 + 0x830;
    *(long *)(lVar1 + 0x838) = lVar1 + 0x830;
    *(code **)(lVar1 + 0x840) = FUN_ffffff80085f0db0;
    *(undefined8 *)(lVar1 + 0x828) = 0xfffffffe0;
    *(undefined8 *)(lVar1 + 0x848) = 0xfffffffe0;
    *(long *)(lVar1 + 0x850) = lVar1 + 0x850;
    *(long *)(lVar1 + 0x858) = lVar1 + 0x850;
    *(code **)(lVar1 + 0x860) = FUN_ffffff80085f0ca0;
    *(long *)(lVar1 + 0x870) = lVar1 + 0x870;
    *(long *)(lVar1 + 0x668) = lVar1 + 0x668;
    *(long *)(lVar1 + 0x878) = lVar1 + 0x870;
    *(code **)(lVar1 + 0x880) = FUN_ffffff80085f16b8;
    *(undefined8 *)(lVar1 + 0x868) = 0xfffffffe0;
    *(undefined8 *)(lVar1 + 0x660) = 0xfffffffe0;
    *(long *)(lVar1 + 0x670) = lVar1 + 0x668;
    *(long *)(lVar1 + 0x6e8) = lVar1 + 0x6e8;
    *(code **)(lVar1 + 0x678) = FUN_ffffff80085f29d0;
    *(undefined8 *)(lVar1 + 0x6e0) = 0xfffffffe0;
    *(long *)(lVar1 + 0x6f0) = lVar1 + 0x6e8;
    *(long *)(lVar1 + 0x688) = lVar1 + 0x688;
    *(code **)(lVar1 + 0x6f8) = FUN_ffffff80085f2968;
    *(undefined8 *)(lVar1 + 0x680) = 0xfffffffe0;
    *(long *)(lVar1 + 0x690) = lVar1 + 0x688;
    *(code **)(lVar1 + 0x698) = FUN_ffffff80085f2938;
    FUN_ffffff80080921b8(lVar1 + 0x6a0,0x200000,0,0);
    *(undefined2 *)(lVar1 + 0x9fc) = 0;
    *(long *)(lVar1 + 0x6c0) = lVar1 + 0x680;
    *(long *)(lVar1 + 0x9e8) = lVar1 + 0x9e8;
    *(undefined2 *)(lVar1 + 0x9fe) = 0;
    *(code **)(lVar1 + 0x6b8) = FUN_ffffff800803c040;
    *(long *)(lVar1 + 0x9f0) = lVar1 + 0x9e8;
    *(undefined4 *)(lVar1 + 0x9f8) = 0;
    *(long *)(lVar1 + 0xa18) = lVar1 + 0xa18;
    *(undefined2 *)(lVar1 + 0xa2c) = 0;
    *(undefined2 *)(lVar1 + 0xa2e) = 0;
    *(long *)(lVar1 + 0xa20) = lVar1 + 0xa18;
    *(undefined4 *)(lVar1 + 0xa28) = 0;
    *(long *)(lVar1 + 0xa00) = lVar1 + 0xa00;
    *(undefined2 *)(lVar1 + 0xa14) = 0;
    *(undefined2 *)(lVar1 + 0xa16) = 0;
    *(long *)(lVar1 + 0xa08) = lVar1 + 0xa00;
    *(undefined4 *)(lVar1 + 0xa10) = 0;
    FUN_ffffff800806d8e8(lVar1 + 0xa60,s__hdev_>req_wait_q_ffffff80087ec4c0,0xffffff8008adcbb8);
    *(undefined8 *)(lVar1 + 0x7c8) = 0xfffffffe0;
    *(long *)(lVar1 + 2000) = lVar1 + 2000;
    *(long *)(lVar1 + 0x7d8) = lVar1 + 2000;
    *(code **)(lVar1 + 0x7e0) = FUN_ffffff80085f00c8;
    FUN_ffffff80080921b8(lVar1 + 0x7e8,0x200000,0,0);
    *(code **)(lVar1 + 0x800) = FUN_ffffff800803c040;
    *(long *)(lVar1 + 0x808) = lVar1 + 0x7c8;
    FUN_ffffff8008626e38(lVar1);
    FUN_ffffff800860faf8(lVar1);
    *(undefined4 *)(lVar1 + 0xa9c) = 0;
    *(long *)(lVar1 + 0xaa0) = lVar1 + 0xaa0;
    *(long *)(lVar1 + 0xaa8) = lVar1 + 0xaa0;
    *(long *)(lVar1 + 0xab0) = lVar1 + 0xab0;
    *(long *)(lVar1 + 0xab8) = lVar1 + 0xab0;
    *(long *)(lVar1 + 0xac0) = lVar1 + 0xac0;
    *(long *)(lVar1 + 0xac8) = lVar1 + 0xac0;
    *(undefined1 *)(lVar1 + 0xb00) = 1;
    *(undefined1 *)(lVar1 + 0xb03) = 0x7f;
  }
  return lVar1;
}

