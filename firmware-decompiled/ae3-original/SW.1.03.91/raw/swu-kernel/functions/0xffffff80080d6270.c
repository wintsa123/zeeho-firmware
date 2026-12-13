// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_ffffff80080d6270
// address: 0xffffff80080d6270
// body: available
// range: 0xffffff80080d6270-0xffffff80080d644f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080d6270(undefined8 param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined **ppuVar10;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  for (ppuVar10 = (undefined **)PTR_PTR_ffffff80089d8d40; ppuVar10 != &PTR_PTR_ffffff80089d8d40;
      ppuVar10 = (undefined **)*ppuVar10) {
    if ((ppuVar10[2] != (undefined *)0x0) &&
       (iVar6 = FUN_ffffff8008270830(ppuVar10[2],param_1), iVar6 == 0)) {
      iVar6 = -0x11;
      goto LAB_ffffff80080d6390;
    }
  }
  puVar8 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x108);
  if (puVar8 == (undefined8 *)0x0) {
    iVar6 = -0xc;
    goto LAB_ffffff80080d6390;
  }
  lVar9 = FUN_ffffff800811e7f0(param_1,0x24000c0);
  puVar8[2] = lVar9;
  if (lVar9 == 0) {
LAB_ffffff80080d63c0:
    iVar6 = -0xc;
  }
  else {
    puVar8[0x18] = puVar8 + 0x18;
    uVar4 = (undefined4)DAT_ffffff80089d8d10;
    uVar3 = DAT_ffffff80086989e0;
    iVar6 = -0xc;
    uVar2 = DAT_ffffff80089d8c70 & 0xffefffff;
    *(undefined2 *)(puVar8 + 0x12) = 0;
    *(undefined2 *)((long)puVar8 + 0x92) = 0;
    *(undefined2 *)(puVar8 + 9) = 0;
    *(undefined2 *)((long)puVar8 + 0x4a) = 0;
    puVar8[0xc] = &PTR_DAT_ffffff80089be668;
    *(uint *)(puVar8 + 0xd) = uVar2;
    puVar8[0x19] = puVar8 + 0x18;
    puVar8[0x1a] = puVar8 + 0x1a;
    puVar8[0x1b] = puVar8 + 0x1a;
    puVar8[0x1c] = uVar3;
    iVar7 = FUN_ffffff80080cfec0(puVar8,puVar8 + 3,uVar4);
    if (-1 < iVar7) {
      lVar9 = FUN_ffffff80082276e8(param_1,_DAT_ffffff8008aae948);
      puVar8[0x13] = lVar9;
      if (lVar9 == 0) goto LAB_ffffff80080d63c0;
      iVar6 = FUN_ffffff80080e0ea0(lVar9,puVar8);
      if (iVar6 == 0) {
        FUN_ffffff80080d5dd8(puVar8,puVar8[0x13]);
        lVar9 = 0;
        do {
          *(char *)((long)puVar8 + lVar9 + 0x6c) = (char)lVar9;
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x20);
        FUN_ffffff80080d5d90(puVar8);
        puVar5 = PTR_PTR_ffffff80089d8d40;
        puVar1 = (undefined8 *)(PTR_PTR_ffffff80089d8d40 + 8);
        PTR_PTR_ffffff80089d8d40 = (undefined *)puVar8;
        *puVar1 = puVar8;
        *puVar8 = puVar5;
        puVar8[1] = &PTR_PTR_ffffff80089d8d40;
        FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
        return 0;
      }
      FUN_ffffff8008227860(puVar8[0x13]);
    }
  }
  if (puVar8[4] != 0) {
    FUN_ffffff80080c9660();
    puVar8[4] = 0;
    FUN_ffffff8008125298(puVar8[5]);
    puVar8[5] = 0;
  }
  FUN_ffffff8008151e68(puVar8[2]);
  FUN_ffffff8008151e68(puVar8);
LAB_ffffff80080d6390:
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  return iVar6;
}

