// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_ffffff80084025e0
// address: 0xffffff80084025e0
// body: available
// range: 0xffffff80084025e0-0xffffff8008402643 inclusive
// range: 0xffffff8008402648-0xffffff8008402803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084025e0(long param_1,long param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0 || param_3 == 0) || param_1 == 0) {
    return 0xfffffffb;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 5) {
    uVar3 = *(uint *)(param_1 + 0x4c);
LAB_ffffff80084026c4:
    if (4 < uVar3) {
      bVar8 = true;
      plVar5 = *(long **)(param_2 + 0x20);
      goto LAB_ffffff8008402638;
    }
  }
  else {
    if (iVar1 == 6) {
      uVar3 = *(uint *)(param_1 + 0x4c);
      if (5 < uVar3) {
        bVar8 = true;
        plVar5 = *(long **)(param_2 + 0x28);
        goto LAB_ffffff8008402638;
      }
      goto LAB_ffffff80084026c4;
    }
    if (iVar1 != 3) {
      plVar5 = *(long **)(param_2 + 0x10);
      bVar8 = false;
      goto LAB_ffffff8008402638;
    }
  }
  bVar8 = false;
  plVar5 = *(long **)(param_2 + 0x18);
LAB_ffffff8008402638:
  lVar4 = *plVar5;
  while( true ) {
    if (lVar4 == 0) {
      return 0xfffffffb;
    }
    if (*(char *)(lVar4 + 1) == '\x05') break;
    plVar5 = plVar5 + 1;
    lVar4 = *plVar5;
  }
  while( true ) {
    if (plVar5 == (long *)0x0) {
      return 0xfffffffb;
    }
    lVar4 = *plVar5;
    if (*(char *)(lVar4 + 2) == *(char *)(param_3 + 0x35)) break;
    lVar4 = plVar5[1];
    plVar5 = plVar5 + 1;
    while( true ) {
      if (lVar4 == 0) {
        return 0xfffffffb;
      }
      if (*(char *)(lVar4 + 1) == '\x05') break;
      plVar5 = plVar5 + 1;
      lVar4 = *plVar5;
    }
  }
  bVar7 = *(byte *)(param_3 + 0x34);
  uVar2 = *(ushort *)(lVar4 + 4);
  *(long *)(param_3 + 0x38) = lVar4;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(ushort *)(param_3 + 0x2e) = uVar2 & 0x7ff;
  *(byte *)(param_3 + 0x34) = bVar7 & 0x80 | 1;
  if ((*(int *)(param_1 + 0x48) == 3) && ((*(byte *)(lVar4 + 3) & 1) != 0)) {
    *(byte *)(param_3 + 0x34) =
         bVar7 & 0x80 | ((byte)((ushort)*(undefined2 *)(lVar4 + 4) >> 0xb) & 3) + 1 & 3;
  }
  if (bVar8) {
    lVar6 = plVar5[1];
    if (lVar6 == 0) {
      return 0xfffffffb;
    }
    if (*(char *)(lVar6 + 1) != '0') {
      return 0xfffffffb;
    }
    *(long *)(param_3 + 0x40) = lVar6;
    if (4 < *(uint *)(param_1 + 0x48)) {
      if ((*(byte *)(lVar4 + 3) & 3) == 1) {
        bVar7 = *(byte *)(param_3 + 0x34) & 0xfc | (*(byte *)(lVar6 + 3) & 3) + 1 & 3;
        *(byte *)(param_3 + 0x34) = bVar7;
      }
      else {
        if ((*(byte *)(lVar4 + 3) & 3) == 0) {
          if (*(char *)(lVar6 + 2) != '\0') {
            FUN_ffffff8008371618
                      (**(long **)(param_1 + 0x100) + 0x60,
                       s_ep0_bMaxBurst_must_be_0_ffffff80087cc320);
          }
          *(byte *)(param_3 + 0x34) =
               *(byte *)(param_3 + 0x34) & 0x80 | *(byte *)(param_3 + 0x34) & 3 | 4;
          return 0;
        }
        bVar7 = *(byte *)(param_3 + 0x34);
      }
      *(byte *)(param_3 + 0x34) =
           bVar7 & 0x80 | bVar7 & 3 | (*(char *)(lVar6 + 2) + '\x01') * '\x04' & 0x7cU;
      return 0;
    }
  }
  return 0;
}

