// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008173530
// address: 0xffffff8008173530
// body: available
// range: 0xffffff8008173530-0xffffff800817363b inclusive
// range: 0xffffff8008173640-0xffffff8008173683 inclusive
// range: 0xffffff8008173688-0xffffff8008173693 inclusive
// range: 0xffffff8008173698-0xffffff800817369f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008173530(undefined8 *param_1,long param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  int local_24 [3];
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_24[0] = param_3;
  FUN_ffffff8008014090();
  lVar3 = param_1[1];
  local_18 = param_2 + local_24[0];
  if (((*(long *)(lVar3 + 0x60) == 0) ||
      (pcVar4 = *(code **)(*(long *)(lVar3 + 0x60) + 0x48), pcVar4 == (code *)0x0)) ||
     ((lVar3 == *(long *)(lVar3 + 0x18) && (lVar3 == *(long *)*param_1)))) {
    FUN_ffffff8008086b80();
    lVar3 = sp_el0;
    lVar3 = *(long *)(lVar3 + 0x5f8);
    do {
      while ((*(uint *)(lVar3 + 8) & 1) != 0) {
        Yield();
      }
      DataMemoryBarrier(2,1);
      local_10 = *(undefined8 *)(lVar3 + 0x18);
      uStack_8 = *(undefined8 *)(lVar3 + 0x20);
      DataMemoryBarrier(2,1);
    } while (*(uint *)(lVar3 + 8) != *(uint *)(lVar3 + 8));
    iVar2 = local_24[0] + -1;
    if (-1 < iVar2) {
      *(undefined1 *)(local_18 + -1) = DAT_ffffff80086a99b0;
      local_18 = local_18 + -1;
    }
    uVar1 = s__deleted__ffffff8008798268._8_2_;
    lVar3 = param_1[1];
    if ((*(long *)(lVar3 + 0x10) == 0) && (lVar3 != *(long *)(lVar3 + 0x18))) {
      local_24[0] = local_24[0] + -0xb;
      if (local_24[0] < 0) {
        FUN_ffffff8008086d88();
        return -0x24;
      }
      *(undefined8 *)(local_18 + -10) = s__deleted__ffffff8008798268._0_8_;
      *(undefined2 *)(local_18 + -2) = uVar1;
      iVar2 = local_24[0];
      local_18 = local_18 + -10;
    }
    local_24[0] = iVar2;
    iVar2 = FUN_ffffff80081731c0(param_1,&local_10,&local_18,local_24);
    FUN_ffffff8008086d88();
    lVar3 = (long)iVar2;
    if (-1 < iVar2) {
      return local_18;
    }
  }
  else {
    lVar3 = (*pcVar4)(lVar3,param_2);
  }
  return lVar3;
}

