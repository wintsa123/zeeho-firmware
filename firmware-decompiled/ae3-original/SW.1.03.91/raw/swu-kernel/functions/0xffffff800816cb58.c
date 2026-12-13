// 功能：功能未能确认；函数体调用了 FUN_ffffff800816c340、FUN_ffffff800816c508。
// rea decompile_all
// name: FUN_ffffff800816cb58
// address: 0xffffff800816cb58
// body: available
// range: 0xffffff800816cb58-0xffffff800816cc6b inclusive
// range: 0xffffff800816cc70-0xffffff800816cd0b inclusive
// range: 0xffffff800816cd10-0xffffff800816cd37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816cb58(undefined4 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int local_24;
  undefined8 local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  iVar6 = 0;
  FUN_ffffff8008014090();
  while( true ) {
    uVar3 = FUN_ffffff800816c340(param_2,0,0);
    uVar4 = FUN_ffffff800816c508(param_1,uVar3,iVar6,&local_20,auStack_10,&local_24);
    if (0xfffffffffffff000 < uVar4) {
      return uVar4;
    }
    if (local_24 == 2) break;
    if (local_24 == 3) {
      uVar5 = 0xffffffffffffffd9;
      goto LAB_ffffff800816cc3c;
    }
    if (local_24 == 1) {
      uVar5 = 0xfffffffffffffff0;
      goto LAB_ffffff800816cc3c;
    }
    iVar2 = FUN_ffffff8008180418(local_20);
    if (iVar2 == 0) {
      FUN_ffffff8008681dc8(*(long *)(local_18 + 0x30) + 0xa0);
      uVar5 = FUN_ffffff800816abf0(auStack_10,local_18,iVar6);
      if (uVar5 < 0xfffffffffffff001) {
        if (*(long *)(uVar5 + 0x30) == 0) {
          bVar1 = false;
          iVar2 = -2;
        }
        else {
          iVar2 = FUN_ffffff800816b0a0(local_20,*(undefined8 *)(local_18 + 0x30),uVar5);
          bVar1 = iVar2 == -0x74 && iVar6 == 0;
        }
        FUN_ffffff8008173cd8(uVar5);
      }
      else {
        iVar2 = (int)uVar5;
        bVar1 = iVar2 == -0x74 && iVar6 == 0;
      }
      FUN_ffffff8008071a58(*(long *)(local_18 + 0x30) + 0xa0);
      FUN_ffffff80081805c8(local_20);
    }
    else {
      bVar1 = iVar6 == 0 && iVar2 == -0x74;
    }
    iVar6 = 0x20;
    FUN_ffffff8008173cd8(local_18);
    FUN_ffffff8008180028(local_20);
    FUN_ffffff800816c2b8(uVar4);
    if (!bVar1) {
      return (long)iVar2;
    }
  }
  uVar5 = 0xffffffffffffffea;
LAB_ffffff800816cc3c:
  FUN_ffffff8008173cd8(local_18);
  FUN_ffffff8008180028(local_20);
  FUN_ffffff800816c2b8(uVar4);
  return uVar5;
}

