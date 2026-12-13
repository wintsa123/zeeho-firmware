// 功能：功能未能确认；检查条件 param_2 < 0x32。
// rea decompile_all
// name: FUN_ffffff80085d9348
// address: 0xffffff80085d9348
// body: available
// range: 0xffffff80085d9348-0xffffff80085d946b inclusive
// range: 0xffffff80085d9470-0xffffff80085d94a3 inclusive
// range: 0xffffff80085d94a8-0xffffff80085d9513 inclusive
// range: 0xffffff80085d9518-0xffffff80085d9577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085d9348(long param_1,byte param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_1 + 0x20);
  if (param_2 < 0x32) {
    return 0xffffffea;
  }
  if (param_2 < 0x34) {
    if (param_2 < 0x32) {
      return 0xffffffea;
    }
    if (0x33 < param_2) goto joined_r0xffffff80085d9484;
  }
  else {
joined_r0xffffff80085d9484:
    if (param_2 != 0x6c) {
      return 0xffffffea;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a77a98);
  lVar5 = DAT_ffffff80089c3978;
  if (param_2 == 0x33) {
    plVar4 = &DAT_ffffff80089c3980;
LAB_ffffff80085d93b0:
    bVar2 = *plVar4 == 0;
    if (param_2 == 0x33) {
      plVar4 = &DAT_ffffff80089c3980;
      lVar5 = DAT_ffffff80089c3980;
      goto LAB_ffffff80085d93e0;
    }
    if (param_2 != 0x6c) {
      if (param_2 == 0x32) {
        plVar4 = &DAT_ffffff80089c3978;
      }
      else {
        plVar4 = (long *)0x0;
        lVar5 = _Reset;
      }
      goto LAB_ffffff80085d93e0;
    }
  }
  else {
    if (param_2 != 0x6c) {
      plVar4 = (long *)0x0;
      if (param_2 == 0x32) {
        plVar4 = &DAT_ffffff80089c3978;
        bVar2 = DAT_ffffff80089c3978 == 0;
        goto LAB_ffffff80085d93e0;
      }
      goto LAB_ffffff80085d93b0;
    }
    bVar2 = DAT_ffffff80089c3988 == 0;
  }
  plVar4 = &DAT_ffffff80089c3988;
  lVar5 = DAT_ffffff80089c3988;
LAB_ffffff80085d93e0:
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x20);
    while (iVar3 <= iVar1) {
      if (iVar3 == iVar1) {
        uVar7 = 0xffffffef;
        goto LAB_ffffff80085d9418;
      }
      plVar4 = (long *)(lVar5 + 0x18);
      lVar5 = *(long *)(lVar5 + 0x18);
      if (lVar5 == 0) break;
      iVar1 = *(int *)(lVar5 + 0x20);
    }
  }
  *(long *)(param_1 + 0x18) = lVar5;
  *plVar4 = param_1;
  uVar7 = 0;
LAB_ffffff80085d9418:
  FUN_ffffff8008681908(&DAT_ffffff8008a77a98);
  if (bVar2) {
    if (param_2 == 0x33) {
      puVar6 = &DAT_ffffff800870ac80;
    }
    else if (param_2 == 0x6c) {
      puVar6 = &DAT_ffffff800870aca0;
    }
    else {
      puVar6 = (undefined *)0x0;
      if (param_2 == 0x32) {
        puVar6 = &DAT_ffffff800870ac60;
      }
    }
    iVar3 = FUN_ffffff80085df000(puVar6,param_2);
    if (iVar3 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e9b90,s_xfrm6_protocol_register_ffffff800870acc0);
      uVar7 = 0xfffffff5;
    }
  }
  return uVar7;
}

