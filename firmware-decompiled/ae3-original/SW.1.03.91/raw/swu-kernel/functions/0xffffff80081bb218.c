// 功能：功能未能确认；函数体调用了 FUN_ffffff80081620f0、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80081bb218
// address: 0xffffff80081bb218
// body: available
// range: 0xffffff80081bb218-0xffffff80081bb2fb inclusive
// range: 0xffffff80081bb300-0xffffff80081bb403 inclusive
// range: 0xffffff80081bb408-0xffffff80081bb40f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081bb218(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_40 [16];
  short local_30;
  short local_2e;
  undefined8 local_20;
  ushort local_8;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff80081620f0(param_1,0,auStack_40,0x40);
  if (((((iVar1 != 0x40) ||
        (iVar1 = FUN_ffffff8008270110(auStack_40,&DAT_ffffff8008782f68,4), iVar1 != 0)) ||
       (local_30 != 2)) || ((2 < local_8 || (local_2e != 0xb7)))) ||
     (*(long *)(*(long *)(param_1 + 0x28) + 0x58) == 0)) {
    return -8;
  }
  iVar1 = (uint)local_8 * 0x38;
  piVar4 = (int *)FUN_ffffff8008150d68(iVar1,0x24000c0);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = -8;
    iVar2 = FUN_ffffff80081620f0(param_1,local_20,piVar4,iVar1);
    if ((iVar1 == iVar2) && (local_8 != 0)) {
      iVar1 = 0;
      piVar5 = piVar4;
      do {
        piVar6 = piVar5 + 0xe;
        if (*piVar5 == 1) {
          iVar1 = iVar1 + 1;
        }
        piVar5 = piVar6;
      } while (piVar6 != piVar4 + ((ulong)(local_8 - 1) + 1) * 0xe);
      iVar3 = -8;
      if (iVar1 == 1) {
        iVar1 = *piVar4;
        piVar5 = piVar4;
        while (iVar1 != 1) {
          piVar5 = piVar5 + 0xe;
          iVar1 = *piVar5;
        }
        uVar8 = *(ulong *)(piVar5 + 4) & 0xfff;
        iVar3 = FUN_ffffff800811f088
                          (param_1,*(ulong *)(piVar5 + 4) & 0xfffffffffffff000,
                           uVar8 + *(long *)(piVar5 + 8),7,0x812,*(long *)(piVar5 + 2) - uVar8);
        if ((*(ulong *)(piVar5 + 4) & 0xfffffffffffff000) == (long)iVar3) {
          iVar3 = -0xe;
          iVar1 = FUN_ffffff80081bb190(*(ulong *)(piVar5 + 4) + *(long *)(piVar5 + 8));
          if (iVar1 == 0) {
            iVar3 = 0;
            uVar8 = *(long *)(piVar5 + 4) + *(long *)(piVar5 + 8) + 0xfffU & 0xfffffffffffff000;
            uVar7 = *(long *)(piVar5 + 4) + *(long *)(piVar5 + 10) + 0xfffU & 0xfffffffffffff000;
            if (uVar8 < uVar7) {
              iVar3 = FUN_ffffff80081398d8(uVar8,uVar7 - uVar8);
            }
          }
        }
      }
    }
    FUN_ffffff8008151e68(piVar4);
  }
  return iVar3;
}

