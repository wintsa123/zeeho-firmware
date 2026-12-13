// 功能：功能未能确认；函数体调用了 FUN_ffffff80083592f0、FUN_ffffff80086225f0。
// rea decompile_all
// name: FUN_ffffff80086235e0
// address: 0xffffff80086235e0
// body: available
// range: 0xffffff80086235e0-0xffffff800862371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80086235e0(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_68 [8];
  long local_60;
  long local_58;
  ulong local_50 [2];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  iVar8 = 0x10;
  FUN_ffffff8008014090();
  do {
    FUN_ffffff80083592f0(&local_60,0x20);
    if ((((local_60 == 0) && (local_58 == 0)) && (local_50[0] == 0)) && (local_50[1] == 0)) {
LAB_ffffff8008623640:
      cVar4 = FUN_ffffff80086225f0(auStack_40);
    }
    else {
      puVar6 = &DAT_ffffff8008a785b8;
      bVar3 = local_50[1] <= DAT_ffffff8008a785d8;
      puVar7 = auStack_68;
      if (DAT_ffffff8008a785d8 <= local_50[1]) {
        do {
          if ((!bVar3) || (puVar6 == &DAT_ffffff8008a785a0)) goto LAB_ffffff8008623640;
          puVar1 = puVar6 + 3;
          puVar2 = (ulong *)(puVar7 + 0x18);
          puVar6 = puVar6 + -1;
          bVar3 = *puVar2 <= *puVar1;
          puVar7 = puVar7 + -8;
        } while (!bVar3 || *puVar1 == *puVar2);
      }
      uVar5 = FUN_ffffff8008621e10(&local_60);
      FUN_ffffff8008622c38(auStack_40,&DAT_ffffff8008a785e0,&local_60,0,uVar5);
      cVar4 = FUN_ffffff80086225f0(auStack_40);
    }
    if (cVar4 == '\0') {
      FUN_ffffff8008622748(&local_60,param_2);
      FUN_ffffff8008622748(auStack_40,param_1);
      FUN_ffffff8008622748(auStack_20,param_1 + 0x20);
      return 1;
    }
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return 0;
    }
  } while( true );
}

