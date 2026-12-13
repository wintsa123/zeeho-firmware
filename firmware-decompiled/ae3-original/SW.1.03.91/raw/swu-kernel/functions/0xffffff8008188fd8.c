// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff8008188fd8
// address: 0xffffff8008188fd8
// body: available
// range: 0xffffff8008188fd8-0xffffff800818902b inclusive
// range: 0xffffff8008189030-0xffffff800818909b inclusive
// range: 0xffffff80081890a0-0xffffff80081890c3 inclusive
// range: 0xffffff80081890c8-0xffffff8008189157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008188fd8(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x18);
  lVar3 = param_2[1];
  lVar8 = *(long *)(param_1 + 200);
  if (lVar3 == 0) {
    iVar2 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(lVar6 + 0x30) + 0x38),4);
    if (iVar2 != 0) {
      return 0;
    }
    param_2[1] = 1;
    lVar4 = *(long *)(param_1 + 0x18);
LAB_ffffff8008189100:
    pcVar7 = (code *)*param_2;
    FUN_ffffff8008683b40(lVar4 + 0x58);
    uVar5 = *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x18) + 0x30) + 0x38);
    FUN_ffffff8008683fb8(lVar4 + 0x58);
    iVar2 = (*pcVar7)(param_2,&DAT_ffffff8008798668,2,1,uVar5,4);
    if (iVar2 != 0) {
      return 0;
    }
    param_2[1] = 2;
  }
  else {
    lVar4 = lVar6;
    if (lVar3 == 1) goto LAB_ffffff8008189100;
    if (lVar3 != 2) {
      lVar3 = lVar8 + 0x90;
      goto LAB_ffffff8008189024;
    }
  }
  lVar3 = lVar6 + 0xa0;
LAB_ffffff8008189024:
  bVar1 = false;
  while ((lVar4 = FUN_ffffff8008188e10(lVar6,lVar3,1), lVar4 != 0 &&
         (iVar2 = (*(code *)*param_2)(param_2,*(undefined8 *)(lVar4 + 0x28),
                                      *(undefined4 *)(lVar4 + 0x24),param_2[1],
                                      *(undefined8 *)(*(ushort **)(lVar4 + 0x30) + 0x1c),
                                      **(ushort **)(lVar4 + 0x30) >> 0xc), iVar2 == 0))) {
    lVar3 = lVar4 + 0x90;
    bVar1 = true;
    param_2[1] = param_2[1] + 1;
  }
  if (bVar1) {
    FUN_ffffff8008187440(lVar8,lVar3);
    return 0;
  }
  return 0;
}

