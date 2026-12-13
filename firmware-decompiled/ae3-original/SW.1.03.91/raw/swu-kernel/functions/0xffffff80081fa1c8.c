// 功能：功能未能确认；函数体调用了 FUN_ffffff800820d638、FUN_ffffff800820dbc0。
// rea decompile_all
// name: FUN_ffffff80081fa1c8
// address: 0xffffff80081fa1c8
// body: available
// range: 0xffffff80081fa1c8-0xffffff80081fa253 inclusive
// range: 0xffffff80081fa258-0xffffff80081fa463 inclusive
// range: 0xffffff80081fa468-0xffffff80081fa493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081fa1c8(long param_1,long param_2,undefined2 param_3,undefined8 *param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  uStack_28 = 0;
  local_30 = 0x50;
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x458);
  uStack_10 = 0;
  local_18 = 0x100000;
  local_20 = 0;
  local_8 = 0;
  uVar3 = FUN_ffffff800820d638(uVar6,&local_30);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar2 = FUN_ffffff800820d638(uVar6,&local_18);
  if (uVar2 != 0) {
    FUN_ffffff800820dbc0(uVar6,&local_30);
    return (ulong)uVar2;
  }
  puVar4 = (undefined2 *)FUN_ffffff80081f9ee0(uVar6,param_1,param_3);
  puVar5 = puVar4;
  if (puVar4 < (undefined2 *)0xfffffffffffff001) {
    if (param_4 == (undefined8 *)0x0) {
      puVar5 = (undefined2 *)FUN_ffffff800821e5f0(param_1,puVar4,param_2 + 0x20);
      if ((int)puVar5 != 0) goto LAB_ffffff80081fa3a4;
      FUN_ffffff8008681820(puVar4 + 0x124);
      FUN_ffffff8008177ed0(puVar4,*(undefined8 *)(puVar4 + 0x1c));
      FUN_ffffff8008175e40(param_2,puVar4);
    }
    else {
      FUN_ffffff8008179a90(puVar4,*puVar4,0);
      if (*(undefined **)(puVar4 + 0x10) != &DAT_ffffff80086b8d80) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_do_tmpfile_ffffff80086b9270,0x155,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
      puVar5 = (undefined2 *)FUN_ffffff800821e5f0(param_1,puVar4,param_2 + 0x20);
      if ((int)puVar5 != 0) {
LAB_ffffff80081fa3a4:
        FUN_ffffff800817bb88(puVar4);
        FUN_ffffff8008179be0(puVar4);
        goto LAB_ffffff80081fa3b4;
      }
      FUN_ffffff8008681820(puVar4 + 0x124);
      FUN_ffffff8008177ed0(puVar4,*(undefined8 *)(puVar4 + 0x1c));
      FUN_ffffff800818ccc0(puVar4,7);
      FUN_ffffff80081795a8(puVar4);
      *param_4 = puVar4;
    }
    if ((*(byte *)(puVar4 + 0x122) & 1) == 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_tmpfile_ffffff80086b9270,0x166,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    lVar1 = param_1 + 0x248;
    FUN_ffffff8008681908(puVar4 + 0x124);
    FUN_ffffff8008681820(lVar1);
    puVar5 = (undefined2 *)FUN_ffffff80081f4600(uVar6,param_1,param_2 + 0x20,puVar4,1,0);
    if ((int)puVar5 == 0) {
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff800820dbc0(uVar6,&local_30);
      return 0;
    }
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff800817bb88(puVar4);
    FUN_ffffff800820dbc0(uVar6,&local_30);
  }
  else {
LAB_ffffff80081fa3b4:
    FUN_ffffff800820dbc0(uVar6,&local_30);
    FUN_ffffff800820dbc0(uVar6,&local_18);
  }
  FUN_ffffff80082239b8
            (uVar6,s_cannot_create_temporary_file__er_ffffff800879d898,(ulong)puVar5 & 0xffffffff);
  return (ulong)puVar5 & 0xffffffff;
}

