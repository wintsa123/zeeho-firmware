// 功能：功能未能确认；函数体调用了 FUN_ffffff8008484450、FUN_ffffff80083701e0。
// rea decompile_all
// name: FUN_ffffff800887c648
// address: 0xffffff800887c648
// body: available
// range: 0xffffff800887c648-0xffffff800887c813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800887c648(void)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  FUN_ffffff8008484450(0xffffff8008ad5898,0);
  FUN_ffffff80083701e0(0xffffff8008ad5898,s_timer_ffffff800878c070);
  local_8 = 0;
  local_18 = 1;
  uStack_14 = 0;
  local_10 = 0xffffffff;
  uStack_c = 0;
  iVar2 = FUN_ffffff800848d838(0,s_system_ffffff800879afd0,&local_18,&local_20);
  if (-1 < iVar2) {
    uVar1 = CONCAT53(s_system_timer_ffffff80087ddd68._8_5_,s_system_timer_ffffff80087ddd68._5_3_);
    *(ulong *)(local_20 + 0x60) =
         CONCAT35(s_system_timer_ffffff80087ddd68._5_3_,s_system_timer_ffffff80087ddd68._0_5_);
    *(undefined8 *)(local_20 + 0x65) = uVar1;
    FUN_ffffff8008270300(local_20 + 0xd0,&DAT_ffffff80086fd7b8,0x60);
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
    if (lVar3 == 0) {
      iVar2 = -0xc;
      FUN_ffffff800848d750(local_20);
    }
    else {
      FUN_ffffff80080921b8(lVar3,0,0,0);
      *(code **)(lVar3 + 0x18) = FUN_ffffff800848e6b8;
      *(long *)(lVar3 + 0x20) = local_20;
      *(long *)(local_20 + 0xc0) = lVar3;
      *(code **)(local_20 + 200) = FUN_ffffff800848cac8;
      iVar2 = FUN_ffffff800848da60(local_20);
      if (-1 < iVar2) {
        iVar2 = FUN_ffffff8008483cf8(0x21,0,0,&DAT_ffffff80086fd818,0,0xffffff8008ad5898);
        if (iVar2 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087ddda8);
          FUN_ffffff80084bd980();
          FUN_ffffff80083704c8(0xffffff8008ad5898);
          return iVar2;
        }
        lVar4 = FUN_ffffff800848af78(0,s_timers_ffffff80087ddd00,0);
        lVar3 = lVar4;
        if (lVar4 != 0) {
          *(code **)(lVar4 + 0x20) = FUN_ffffff800848e130;
          iVar2 = FUN_ffffff800848b288();
          if (iVar2 < 0) {
            lVar3 = 0;
            FUN_ffffff800848b0c0(lVar4);
          }
        }
        _DAT_ffffff8008ad5b48 = lVar3;
        return 0;
      }
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087ddd78,iVar2);
  FUN_ffffff80083704c8(0xffffff8008ad5898);
  return iVar2;
}

