// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_ffffff80083337f4
// address: 0xffffff80083337f4
// body: available
// range: 0xffffff80083337f4-0xffffff80083337f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff80083337f4(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iStack_4;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2e8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 1;
    *puVar2 = 0x5401;
    iVar1 = FUN_ffffff800833a6a0();
    if (iVar1 == 0) {
      *(undefined8 *)(puVar2 + 0x74) = 0;
      *(undefined8 *)(puVar2 + 0x76) = 0;
      FUN_ffffff8008071340(puVar2 + 0x22,s__tty_>legacy_mutex_ffffff80087b3c30,0xffffff8008acd430);
      FUN_ffffff8008071340(puVar2 + 0x2c,s__tty_>throttle_mutex_ffffff80087b3c48,0xffffff8008acd430)
      ;
      FUN_ffffff8008073440(puVar2 + 0x36,s__tty_>termios_rwsem_ffffff80087b3c60,0xffffff8008acd430);
      FUN_ffffff8008071340(puVar2 + 0x40,s__tty_>winsize_mutex_ffffff80087b3c78,0xffffff8008acd430);
      FUN_ffffff800833c508(puVar2 + 10,s__tty_>ldisc_sem_ffffff80087b3c90,0xffffff8008acd430);
      FUN_ffffff800806d8e8(puVar2 + 0x8c,s__tty_>write_wait_ffffff80087b3ca0,0xffffff8008acd430);
      FUN_ffffff800806d8e8(puVar2 + 0x92,s__tty_>read_wait_ffffff80087b3cb8,0xffffff8008acd430);
      *(undefined8 *)(puVar2 + 0x98) = 0xfffffffe0;
      *(undefined4 **)(puVar2 + 0x9a) = puVar2 + 0x9a;
      *(undefined4 **)(puVar2 + 0x9c) = puVar2 + 0x9a;
      *(code **)(puVar2 + 0x9e) = FUN_ffffff8008330790;
      FUN_ffffff8008071340
                (puVar2 + 0x18,s__tty_>atomic_write_lock_ffffff80087b3cc8,0xffffff8008acd430);
      *(undefined2 *)(puVar2 + 0x4a) = 0;
      *(undefined4 **)(puVar2 + 0xa6) = puVar2 + 0xa6;
      *(undefined2 *)((long)puVar2 + 0x12a) = 0;
      *(undefined2 *)(puVar2 + 0x4b) = 0;
      *(undefined2 *)((long)puVar2 + 0x12e) = 0;
      *(undefined2 *)(puVar2 + 0xa4) = 0;
      *(undefined2 *)((long)puVar2 + 0x292) = 0;
      *(undefined4 **)(puVar2 + 0xa8) = puVar2 + 0xa6;
      uVar3 = *(undefined8 *)(param_1 + 0xa0);
      *(undefined4 **)(puVar2 + 0xb2) = puVar2 + 0xb2;
      *(undefined8 *)(puVar2 + 0xb0) = 0xfffffffe0;
      *(undefined4 **)(puVar2 + 0xb4) = puVar2 + 0xb2;
      *(long *)(puVar2 + 4) = param_1;
      *(undefined8 *)(puVar2 + 6) = uVar3;
      *(code **)(puVar2 + 0xb6) = FUN_ffffff80083337c8;
      puVar2[8] = param_2;
      FUN_ffffff800832ff60(param_1,param_2,puVar2 + 100);
      iStack_4 = (*(uint *)(*(long *)(puVar2 + 4) + 0x30) |
                 *(int *)(*(long *)(puVar2 + 4) + 0x2c) << 0x14) + puVar2[8];
      uVar3 = FUN_ffffff8008377140(_DAT_ffffff8008acd340,0,&iStack_4,FUN_ffffff800832f380);
      *(undefined8 *)(puVar2 + 2) = uVar3;
    }
    else {
      FUN_ffffff8008151e68(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

