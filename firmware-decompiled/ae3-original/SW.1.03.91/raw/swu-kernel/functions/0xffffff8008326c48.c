// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008326c48
// address: 0xffffff8008326c48
// body: available
// range: 0xffffff8008326c48-0xffffff8008326de3 inclusive
// range: 0xffffff8008326de8-0xffffff8008326e63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008326c48(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
  if (plVar5 == (long *)0x0) {
    plVar5 = (long *)0x0;
  }
  else {
    lVar1 = param_1 + 0x68;
    FUN_ffffff8008681820(lVar1);
    plVar5[10] = param_1;
    lVar6 = *(long *)(param_1 + 0x28);
    *(long **)(lVar6 + 8) = plVar5 + 1;
    plVar5[1] = lVar6;
    *(long **)(param_1 + 0x28) = plVar5 + 1;
    plVar5[2] = param_1 + 0x28;
    if (param_2 == 0) {
      lVar6 = FUN_ffffff800811e7f0(param_3,0x24000c0);
      plVar5[5] = lVar6;
      if (lVar6 == 0) goto LAB_ffffff8008326e00;
    }
    else {
      uVar8 = *(undefined8 *)(param_2 + 0x10);
      *plVar5 = param_2;
      iVar3 = FUN_ffffff800827cb98(auStack_40,0x40,s__s__s_ffffff8008790420,uVar8,param_3);
      if (0x3f < iVar3) {
LAB_ffffff8008326e00:
        lVar6 = plVar5[1];
        plVar7 = (long *)plVar5[2];
        *(long **)(lVar6 + 8) = plVar7;
        *plVar7 = lVar6;
        plVar5[1] = (long)&DAT_dead000000000100;
        plVar5[2] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar5);
        FUN_ffffff8008681908(lVar1);
        return (long *)0x0;
      }
      lVar6 = FUN_ffffff800811e7f0(auStack_40,0x24000c0);
      plVar5[5] = lVar6;
      if (lVar6 == 0) goto LAB_ffffff8008326e00;
      FUN_ffffff80081da7e0(param_1 + 0xa8,param_2 + 0x10,auStack_40);
      lVar6 = plVar5[5];
    }
    lVar6 = FUN_ffffff8008224240(lVar6,*(undefined8 *)(param_1 + 0x3d8));
    plVar5[0xb] = lVar6;
    if (lVar6 != 0) {
      FUN_ffffff8008226118(s_uA_load_ffffff80087b2278,0x124,lVar6,(long)plVar5 + 0x1c);
      FUN_ffffff8008226118(s_min_uV_ffffff80087b2280,0x124,plVar5[0xb],plVar5 + 4);
      FUN_ffffff8008226118(s_max_uV_ffffff80087b2288,0x124,plVar5[0xb],(long)plVar5 + 0x24);
      FUN_ffffff80082240c8
                (s_constraint_flags_ffffff80087b2290,0x124,plVar5[0xb],plVar5,&DAT_ffffff80086de528)
      ;
    }
    cVar2 = FUN_ffffff8008324ae8(param_1,8);
    if (cVar2 == '\0') {
      if (*(long *)(param_1 + 0x3e0) == 0) {
        uVar4 = FUN_ffffff8008326bf8(param_1);
      }
      else {
        uVar4 = *(byte *)(param_1 + 1000) & 1;
      }
      if (uVar4 != 0) {
        *(byte *)(plVar5 + 3) = *(byte *)(plVar5 + 3) | 1;
      }
    }
    FUN_ffffff8008681908(lVar1);
  }
  return plVar5;
}

