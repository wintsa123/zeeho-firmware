// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff800859a908
// address: 0xffffff800859a908
// body: available
// range: 0xffffff800859a908-0xffffff800859aaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800859a908(undefined8 param_1,long param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008184d80(param_1,s_Num_RefCount_Protocol_Flags_Type_ffffff80087ea340);
    return 0;
  }
  FUN_ffffff8008683b40(param_2 + 0x330);
  uVar2 = *(undefined4 *)(param_2 + 0x80);
  cVar10 = *(char *)(param_2 + 0x12);
  lVar7 = *(long *)(param_2 + 0x228);
  uVar4 = *(undefined2 *)(param_2 + 0x14a);
  if (lVar7 == 0) {
    lVar7 = 4;
    uVar6 = 2;
    if (*(char *)(param_2 + 0x12) != '\x01') {
      uVar6 = 4;
    }
  }
  else {
    uVar6 = 3;
    if (*(char *)(param_2 + 0x12) != '\x01') {
      uVar6 = 1;
    }
  }
  uVar5 = FUN_ffffff80084c3c38(param_2,lVar7);
  FUN_ffffff8008184a18
            (param_1,s__pK___08X__08X__08X__04X__02X__5_ffffff80087ea380,param_2,uVar2,0,
             (ulong)(cVar10 == '\n') << 0x10,uVar4,uVar6,uVar5);
  if (*(long *)(param_2 + 0x2a8) != 0) {
    FUN_ffffff8008183af8(param_1,0x20);
    iVar3 = *(int *)(*(long *)(param_2 + 0x2a8) + 4);
    uVar9 = iVar3 - 2;
    bVar1 = *(uint *)(*(long *)(param_2 + 0x2a8) + 8) < 0x100;
    if (bVar1) {
      FUN_ffffff8008183af8(param_1,0x40);
    }
    else {
      uVar9 = iVar3 - 3;
    }
    uVar8 = (uint)bVar1;
    if ((int)uVar8 < (int)uVar9) {
      do {
        lVar7 = (long)(int)uVar8;
        uVar8 = uVar8 + 1;
        cVar10 = *(char *)(*(long *)(param_2 + 0x2a8) + lVar7 + 0xe);
        if (cVar10 == '\0') {
          cVar10 = '@';
        }
        FUN_ffffff8008183af8(param_1,cVar10);
      } while (uVar9 != uVar8);
    }
  }
  FUN_ffffff8008683fb8(param_2 + 0x330);
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

