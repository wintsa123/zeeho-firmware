// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800886ef4c
// address: 0xffffff800886ef4c
// body: available
// range: 0xffffff800886ef4c-0xffffff800886ef77 inclusive
// range: 0xffffff800886ef80-0xffffff800886f12b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800886ef4c(long param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  long local_40;
  long lStack_38;
  
  if (0 < DAT_ffffff8008891e00) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800886ef78);
    (*pcVar1)();
  }
  lVar7 = (long)DAT_ffffff8008891e00;
  puVar8 = &DAT_ffffff80089beb98 + lVar7 * 0x758;
  uVar5 = FUN_ffffff800829b6e0(puVar8,param_1);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (DAT_ffffff8008891e00 != 0) goto LAB_ffffff800886f00c;
  FUN_ffffff8008471140(param_1,1,&local_40);
  if (((DAT_ffffff8008a9a800 == 0xe12) && (DAT_ffffff8008a9a804 == 0xe12)) &&
     (uVar5 = (lStack_38 + 1) - local_40, 0x1fff < uVar5)) {
    if (uVar5 != 0x20000) goto LAB_ffffff800886f00c;
    lVar6 = (&DAT_ffffff80089becc0)[lVar7 * 0xeb];
    if ((*(uint *)(lVar6 + 0xfc) & 0xffff0fff) == 0x202043b &&
        *(uint *)(lVar6 + 0xfc) == *(uint *)(lVar6 + 0xf0fc)) {
      local_40 = local_40 + 0xf000;
      (&DAT_ffffff80089becc0)[lVar7 * 0xeb] = lVar6 + 0xf000;
      FUN_ffffff80080fcfec(&DAT_ffffff80087a6c78,&local_40);
      goto LAB_ffffff800886f00c;
    }
  }
  FUN_ffffff80080fc2a8(&DAT_ffffff80089f1aa0);
LAB_ffffff800886f00c:
  uVar2 = FUN_ffffff800886ed44(puVar8,0xffffffff,param_1 + 0x20);
  uVar5 = (ulong)uVar2;
  if (uVar2 == 0) {
    if (DAT_ffffff8008891e00 == 0) {
      _DAT_ffffff8008abdc50 = 0;
      _DAT_ffffff8008abdc98 = FUN_ffffff8008471c58(param_1,0);
      if (((_DAT_ffffff8008abdc98 != 0) &&
          (iVar3 = FUN_ffffff8008471140(param_1,2,0xffffff8008abdca0), iVar3 == 0)) &&
         (iVar3 = FUN_ffffff8008471140(param_1,3,0xffffff8008abdc58), iVar3 == 0)) {
        FUN_ffffff800829c620(&DAT_ffffff8008abdc50);
      }
    }
    if (param_2 != 0) {
      uVar4 = FUN_ffffff8008471c58(param_1,0);
      FUN_ffffff800886ef0c(DAT_ffffff8008891e00,uVar4);
    }
    uVar5 = 0;
    DAT_ffffff8008891e00 = DAT_ffffff8008891e00 + 1;
  }
  else {
    FUN_ffffff800829b690(puVar8);
  }
  return uVar5;
}

