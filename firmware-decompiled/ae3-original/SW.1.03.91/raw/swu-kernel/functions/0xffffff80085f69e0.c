// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f69e0
// address: 0xffffff80085f69e0
// body: available
// range: 0xffffff80085f69e0-0xffffff80085f6af3 inclusive
// range: 0xffffff80085f6af8-0xffffff80085f6b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_ffffff80085f69e0(long param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0xf08) >> 0x20 & 1) == 0) {
    puVar5 = (undefined8 *)0xffffffffffffff91;
    if ((*(byte *)(param_1 + 0x26a) & 0x20) != 0) {
      puVar5 = (undefined8 *)0xffffffffffffffa1;
    }
  }
  else {
    FUN_ffffff8008086b80();
    for (puVar5 = *(undefined8 **)(param_1 + 0xb20); (undefined8 *)(param_1 + 0xb20) != puVar5;
        puVar5 = (undefined8 *)*puVar5) {
      if ((*(char *)((long)puVar5 + 0x35) == '\x01') &&
         (iVar4 = FUN_ffffff8008270110((undefined1 *)((long)puVar5 + 0x14),param_2,6), iVar4 == 0))
      {
        FUN_ffffff8008086d88();
        if (puVar5 == (undefined8 *)0x0) goto LAB_ffffff80085f6afc;
        goto LAB_ffffff80085f6a8c;
      }
    }
    FUN_ffffff8008086d88();
LAB_ffffff80085f6afc:
    puVar5 = (undefined8 *)FUN_ffffff80085f6408(param_1,1,param_2,0);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)&DAT_fffffffffffffff4;
    }
    else {
LAB_ffffff80085f6a8c:
      piVar1 = (int *)(puVar5 + 2);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      FUN_ffffff800803d568(puVar5 + 0x1d);
      if (*(short *)((long)puVar5 + 0x32) == 2 || *(short *)((long)puVar5 + 0x32) == 9) {
        *(undefined1 *)((long)puVar5 + 0x5b) = param_3;
        *(undefined1 *)((long)puVar5 + 0x59) = param_4;
        *(undefined1 *)((long)puVar5 + 0x5a) = 1;
        FUN_ffffff80085f5c20(puVar5);
        return puVar5;
      }
    }
  }
  return puVar5;
}

