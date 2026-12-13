// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_ffffff80080c6648
// address: 0xffffff80080c6648
// body: available
// range: 0xffffff80080c6648-0xffffff80080c6813 inclusive
// range: 0xffffff80080c6818-0xffffff80080c682f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080c6648
              (long param_1,long param_2,undefined4 param_3,long param_4,int param_5,int param_6,
              int param_7)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_ffffff80089bdadc != 0) {
    return -0x13;
  }
  FUN_ffffff8008681820(*(long *)(param_1 + 0x68) + 0x10);
  puVar8 = *(undefined8 **)(param_1 + 0x68);
  if (param_7 != 0) {
    puVar8 = puVar8 + 1;
  }
  if (param_6 == 0) {
    lVar4 = FUN_ffffff80080c4380(*puVar8);
  }
  else {
    lVar4 = FUN_ffffff80080c2b18(10);
  }
  if (lVar4 == 0) {
    iVar3 = -0xc;
  }
  else {
    if (param_2 != 0) {
      iVar3 = -0x16;
      iVar2 = FUN_ffffff80080c6160(lVar4,param_2,param_3,0);
      if (iVar2 == 0) goto LAB_ffffff80080c6788;
    }
    if (param_4 != 0) {
      lVar5 = FUN_ffffff80080c4828(param_4,param_4);
      if (lVar5 == 0) {
        iVar3 = -0x16;
        goto LAB_ffffff80080c6788;
      }
      if (param_5 == 0) {
        iVar3 = FUN_ffffff80080c2ab8(lVar4,param_4);
        if (iVar3 < 0) goto LAB_ffffff80080c6788;
      }
      else {
        plVar6 = (long *)FUN_ffffff80080c2550();
        if (plVar6 == (long *)0x0) {
          iVar3 = -2;
          goto LAB_ffffff80080c6788;
        }
        lVar5 = *plVar6;
        plVar1 = (long *)plVar6[1];
        *plVar1 = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 8) = plVar1;
        }
        *plVar6 = (long)&DAT_dead000000000100;
        plVar6[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar6);
        *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
      }
    }
    FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
    puVar7 = (undefined *)*puVar8;
    local_30 = (*(undefined8 **)(param_1 + 0x68))[1];
    local_38 = **(undefined8 **)(param_1 + 0x68);
    iVar3 = FUN_ffffff80080c4118(param_1,param_7,puVar8,lVar4);
    if ((iVar3 == 0) &&
       (FUN_ffffff80080c5680(param_1,&local_38),
       puVar7 != &DAT_ffffff80086a0c68 && puVar7 != (undefined *)0x0)) {
      FUN_ffffff800808c4a8(puVar7 + 0x18,FUN_ffffff80080c2aa0);
    }
    FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  }
LAB_ffffff80080c6788:
  FUN_ffffff8008681908(*(long *)(param_1 + 0x68) + 0x10);
  FUN_ffffff80080c2958(lVar4);
  return iVar3;
}

