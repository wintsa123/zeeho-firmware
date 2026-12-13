// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084290e8
// address: 0xffffff80084290e8
// body: available
// range: 0xffffff80084290e8-0xffffff8008429233 inclusive
// range: 0xffffff8008429238-0xffffff80084292b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084290e8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x208);
  uVar5 = *(int *)(*(long *)(lVar6 + -0x340) + 0xd0) << 3;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  iVar7 = (int)(1L << ((ulong)(0x40 - (int)LZCOUNT((ulong)uVar5 - 1)) & 0x3f));
  iVar2 = iVar7 * 0x18 + 0x140;
  lVar3 = FUN_ffffff8008150d68(iVar2,0x24082c0);
  if ((lVar3 == 0) && (lVar3 = FUN_ffffff8008141840(iVar2), lVar3 == 0)) {
    iVar2 = -0xc;
  }
  else {
    lVar8 = lVar6 + -0x2e0;
    *(undefined2 *)(lVar3 + 0xc) = 0;
    *(undefined2 *)(lVar3 + 0xe) = 0;
    *(long *)(lVar3 + 0x18) = lVar6 + -0x360;
    *(int *)(lVar3 + 0x138) = iVar7;
    FUN_ffffff8008683b40(lVar8);
    plVar4 = *(long **)(lVar6 + -0x2e8);
    *(long *)(lVar3 + 0x20) = lVar6 + -0x2f0;
    *(long **)(lVar3 + 0x28) = plVar4;
    *plVar4 = lVar3 + 0x20;
    *(long *)(lVar6 + -0x2e8) = lVar3 + 0x20;
    lVar1 = lVar6 + -0x2d8;
    FUN_ffffff8008683fb8(lVar8);
    iVar2 = FUN_ffffff8008680de8(lVar1);
    if (iVar2 == 0) {
      if (*(char *)(lVar6 + 0x68) == '\0') {
        iVar2 = -0x13;
      }
      else {
        iVar2 = *(int *)(lVar6 + -0x360);
        *(int *)(lVar6 + -0x360) = iVar2 + 1;
        if (iVar2 != 0) {
LAB_ffffff8008429248:
          FUN_ffffff8008681908(lVar1);
          *(long *)(param_2 + 200) = lVar3;
          FUN_ffffff80081576a8(param_1,param_2);
          return 0;
        }
        iVar2 = FUN_ffffff8008422ea0(lVar6 + -0x358);
        if (iVar2 == 0) goto LAB_ffffff8008429248;
        *(int *)(lVar6 + -0x360) = *(int *)(lVar6 + -0x360) + -1;
      }
      FUN_ffffff8008681908(lVar1);
    }
    FUN_ffffff8008683b40(lVar8);
    lVar6 = *(long *)(lVar3 + 0x20);
    plVar4 = *(long **)(lVar3 + 0x28);
    *(long **)(lVar6 + 8) = plVar4;
    *plVar4 = lVar6;
    *(undefined1 **)(lVar3 + 0x28) = &DAT_dead000000000200;
    FUN_ffffff8008683fb8(lVar8);
    FUN_ffffff800808a600();
    FUN_ffffff800811ede0(lVar3);
  }
  return iVar2;
}

