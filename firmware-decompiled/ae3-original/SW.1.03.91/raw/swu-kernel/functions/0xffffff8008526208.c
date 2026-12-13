// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008526208
// address: 0xffffff8008526208
// body: available
// range: 0xffffff8008526208-0xffffff80085263a3 inclusive
// range: 0xffffff80085263a8-0xffffff80085263f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008526208(long param_1,int param_2,long param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  uVar1 = DAT_ffffff80089bda00 * 8;
  if (uVar1 < 0x1001) {
    lVar3 = FUN_ffffff8008150d68(uVar1,0x24080c0);
    *(long *)(param_3 + 0x38) = lVar3;
  }
  else {
    lVar3 = FUN_ffffff8008141840(uVar1);
    *(long *)(param_3 + 0x38) = lVar3;
  }
  if (lVar3 != 0) {
    if (*(int *)(param_3 + 0x34) == 0) {
LAB_ffffff8008526338:
      lVar3 = sp_el0;
      *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
      lVar3 = *(long *)(param_1 + 0x18);
      if (*(int *)(lVar3 + 4) == param_2) {
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)(lVar3 + 8);
        DataMemoryBarrier(2,2);
        *(long *)(param_1 + 0x18) = param_3;
        FUN_ffffff8008026538(0xffffff8008526360,0x200);
        return lVar3;
      }
      FUN_ffffff8008026538(0xffffff80085263bc,0x200);
      *param_4 = 0xfffffff5;
      return 0;
    }
    uVar1 = *(int *)(param_3 + 0x34) * 0x10;
    iVar2 = -1;
    do {
      while( true ) {
        iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
        if (DAT_ffffff80089bda00 <= iVar2) goto LAB_ffffff8008526338;
        lVar5 = (long)iVar2;
        lVar3 = *(long *)(param_3 + 0x38);
        if (uVar1 < 0x1001) break;
        uVar4 = FUN_ffffff8008141488(uVar1,0);
        *(undefined8 *)(lVar3 + lVar5 * 8) = uVar4;
        if (*(long *)(*(long *)(param_3 + 0x38) + lVar5 * 8) == 0) goto LAB_ffffff800852630c;
      }
      uVar4 = FUN_ffffff8008150d68(uVar1,0x24000c0);
      *(undefined8 *)(lVar3 + lVar5 * 8) = uVar4;
    } while (*(long *)(*(long *)(param_3 + 0x38) + lVar5 * 8) != 0);
  }
LAB_ffffff800852630c:
  *param_4 = 0xfffffff4;
  return 0;
}

