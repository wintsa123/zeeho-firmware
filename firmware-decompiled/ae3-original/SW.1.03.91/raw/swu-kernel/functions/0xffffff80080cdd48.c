// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cdd48
// address: 0xffffff80080cdd48
// body: available
// range: 0xffffff80080cdd48-0xffffff80080cde9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80080cdd48(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong local_8;
  
  iVar6 = FUN_ffffff800828a648(param_2,param_3,10,&local_8);
  if (iVar6 != 0) {
    return (long)iVar6;
  }
  if (0x7fff < local_8 - 1) {
    return -0x16;
  }
  lVar7 = FUN_ffffff80081273f8(0x20028,0x24000c0,6);
  if (lVar7 != 0) {
    iVar6 = FUN_ffffff80080cdbe8(local_8 & 0xffffffff,lVar7);
    if (-1 < iVar6) {
      puVar3 = (undefined8 *)sp_el0;
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      uVar4 = _DAT_ffffff8008aae500;
      Hint_Prefetch(0xffffff8008aae508,2,0,1);
      do {
        uVar5 = _DAT_ffffff8008aae508;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008aae508,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008aae508 = _DAT_ffffff8008aae508 + 0x10000;
        }
      } while (cVar1 != '\0');
      if (uVar5 != (uVar5 >> 0x10 | uVar5 << 0x10)) {
        SendEventLocally();
        do {
          WaitForEvent();
        } while ((_DAT_ffffff8008aae508 & 0xffff) != uVar5 >> 0x10);
      }
      _DAT_ffffff8008aae508 = CONCAT22(DAT_ffffff8008aae508_2,(short)_DAT_ffffff8008aae508 + 1);
      iVar6 = *(int *)(puVar3 + 2);
      _DAT_ffffff8008aae500 = lVar7;
      *(int *)(puVar3 + 2) = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff80080cda28(uVar4);
      *param_4 = *param_4 + param_3;
      return param_3;
    }
    FUN_ffffff8008151e68(lVar7);
  }
  return -0xc;
}

