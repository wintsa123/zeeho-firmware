// 功能：功能未能确认；函数体调用了 FUN_ffffff800803e658、FUN_ffffff800803e5f8。
// rea decompile_all
// name: FUN_ffffff800818eba0
// address: 0xffffff800818eba0
// body: available
// range: 0xffffff800818eba0-0xffffff800818ec43 inclusive
// range: 0xffffff800818ec48-0xffffff800818edcf inclusive
// range: 0xffffff800818eef0-0xffffff800818ef4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800818eba0(long param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long local_40 [8];
  
  lVar7 = param_1 + -0x188;
  FUN_ffffff8008014090();
  lVar3 = *(long *)(*(long *)(param_1 + -0x188) + 0x280);
  lVar4 = *(long *)(lVar3 + 0x50);
  if (lVar4 == 0) {
    lVar4 = *(long *)(lVar3 + 0x10);
  }
  FUN_ffffff800803e658(s_flush__s_ffffff8008798db8,lVar4);
  lVar3 = sp_el0;
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x800000;
  cVar2 = FUN_ffffff800803e5f8();
  if ((cVar2 == '\0') || ((*(ulong *)(param_1 + -0x180) & 1) == 0)) {
    lVar3 = param_1 + -0x14;
    do {
      FUN_ffffff800826f480(1,param_1 + -0x180);
      while (FUN_ffffff8008683ea0(lVar3), param_1 + -0x10 != *(long *)(param_1 + -0x10)) {
        plVar5 = *(long **)(param_1 + -0x10);
        plVar6 = plVar5 + -5;
        lVar4 = *plVar5;
        plVar1 = (long *)plVar5[1];
        *(long **)(lVar4 + 8) = plVar1;
        *plVar1 = lVar4;
        *plVar5 = (long)plVar5;
        plVar5[1] = (long)plVar5;
        FUN_ffffff80086842b0(lVar3);
        if (plVar6 == (long *)0x0) goto LAB_ffffff800818eca4;
        FUN_ffffff800818db20(lVar7,plVar6);
        FUN_ffffff800818c6d0(lVar7,plVar6);
      }
      FUN_ffffff80086842b0(lVar3);
LAB_ffffff800818eca4:
      if ((DAT_ffffff80089dd36c != 0) &&
         (lVar8 = *(long *)(param_1 + -0x178),
         lVar4 = FUN_ffffff800808f218(DAT_ffffff80089dd36c * 10),
         -1 < (DAT_ffffff80089b6a80 - lVar8) - lVar4)) {
        *(long *)(param_1 + -0x178) = DAT_ffffff80089b6a80;
        lVar4 = FUN_ffffff800818c4f0();
        if (lVar4 != 0) {
          local_40[2] = 0;
          local_40[1] = 0;
          local_40[5] = 0;
          local_40[6] = 0;
          local_40[7] = 0;
          local_40[3] = 0x600000000;
          local_40[4] = 3;
          local_40[0] = lVar4;
          FUN_ffffff800818db20(lVar7,local_40);
        }
      }
      cVar2 = FUN_ffffff800810da70(lVar7);
      if (cVar2 != '\0') {
        local_40[2] = 0;
        local_40[1] = 0;
        local_40[4] = 0;
        local_40[5] = 0;
        local_40[6] = 0;
        local_40[7] = 0;
        local_40[3] = 0xc00000000;
        local_40[0] = 0x7fffffffffffffff;
        FUN_ffffff800818db20(lVar7,local_40);
      }
      FUN_ffffff800826f450(1,param_1 + -0x180);
    } while (param_1 + -0x10 != *(long *)(param_1 + -0x10));
  }
  else {
    FUN_ffffff800818e350(lVar7);
  }
  if ((long *)(param_1 + -0x10) == *(long **)(param_1 + -0x10)) {
    if ((((uint)*(undefined8 *)(param_1 + -0x180) >> 2 & 1) != 0) && (DAT_ffffff80089dd36c != 0)) {
      FUN_ffffff8008123558(lVar7);
    }
  }
  else {
    FUN_ffffff800818c168(lVar7);
  }
  lVar3 = sp_el0;
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) & 0xff7fffff;
  return;
}

