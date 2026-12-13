// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859bb20
// address: 0xffffff800859bb20
// body: available
// range: 0xffffff800859bb20-0xffffff800859bcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800859bb20(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  Hint_Prefetch(0xffffff8008adb780,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008adb780,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008adb780 = _DAT_ffffff8008adb780 + 1;
    }
    uVar5 = _DAT_ffffff8008adb780;
  } while (cVar2 != '\0');
  lVar4 = FUN_ffffff800815d508();
  if ((uVar5 <= (ulong)(lVar4 * 2)) &&
     (uVar5 = FUN_ffffff80084c66d8(param_1,1,0x24000c0,&DAT_ffffff8008a751e0,param_3), uVar5 != 0))
  {
    FUN_ffffff80084c54f8(param_2,uVar5);
    *(code **)(uVar5 + 0x270) = FUN_ffffff800859b4e8;
    *(undefined4 *)(uVar5 + 0x150) = 0x25000c0;
    uVar1 = *(undefined4 *)(param_1 + 0x218);
    *(undefined8 *)(uVar5 + 0x328) = 0;
    *(ulong *)(uVar5 + 0x318) = uVar5 + 0x318;
    *(undefined4 *)(uVar5 + 0x1b8) = uVar1;
    *(code **)(uVar5 + 0x288) = FUN_ffffff800859bdf0;
    *(undefined2 *)(uVar5 + 0x330) = 0;
    *(undefined2 *)(uVar5 + 0x332) = 0;
    *(undefined8 *)(uVar5 + 0x2b0) = 0;
    *(undefined8 *)(uVar5 + 0x2b8) = 0;
    *(ulong *)(uVar5 + 800) = uVar5 + 0x318;
    FUN_ffffff8008071340(uVar5 + 0x2c0,s__u_>iolock_ffffff80087ea3a8,&DAT_ffffff8008adb788);
    FUN_ffffff8008071340(uVar5 + 0x2e8,s__u_>bindlock_ffffff80087ea3b8,&DAT_ffffff8008adb788);
    FUN_ffffff800806d8e8(uVar5 + 0x380,s__u_>peer_wait_ffffff80087ea3c8,&DAT_ffffff8008adb788);
    *(undefined4 *)(uVar5 + 0x400) = 0;
    uVar6 = uVar5 ^ uVar5 >> 0x10;
    *(undefined8 *)(uVar5 + 0x408) = 0;
    *(code **)(uVar5 + 0x410) = FUN_ffffff800859ae68;
    FUN_ffffff8008683b40(0xffffff8008ada778);
    FUN_ffffff800859ac30(((uVar6 ^ uVar6 >> 8) & 0xff) * 8 + -0x7ff7525080,uVar5);
    FUN_ffffff8008683fb8(0xffffff8008ada778);
    lVar4 = sp_el0;
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 0x200;
    FUN_ffffff80084c4120(*(undefined8 *)(uVar5 + 0x30),*(undefined8 *)(uVar5 + 0x28),1);
    FUN_ffffff8008026538(0xffffff800859bba0,0x200);
    return uVar5;
  }
  Hint_Prefetch(0xffffff8008adb780,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008adb780,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008adb780 = _DAT_ffffff8008adb780 - 1;
    }
  } while (cVar2 != '\0');
  return 0;
}

