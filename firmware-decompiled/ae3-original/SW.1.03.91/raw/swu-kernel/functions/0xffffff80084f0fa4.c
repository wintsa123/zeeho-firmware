// 功能：功能未能确认；检查条件 param_1 < 3。
// rea decompile_all
// name: FUN_ffffff80084f0fa4
// address: 0xffffff80084f0fa4
// body: available
// range: 0xffffff80084f0fa4-0xffffff80084f10a3 inclusive
// range: 0xffffff80084f10a8-0xffffff80084f1153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084f0fa4(int param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_1 < 3) {
    lVar7 = (&DAT_ffffff80089c07f8)[param_1];
    if (lVar7 != 0) {
      lVar1 = sp_el0;
      *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 0x200;
      plVar6 = *(long **)(lVar7 + 0x1c8);
      pcVar5 = *(code **)(lVar7 + 0x18);
      uVar3 = (**(code **)(lVar7 + 0x10))(param_3,param_2,(long)plVar6 + 0xc);
      for (plVar6 = *(long **)(*plVar6 +
                              (ulong)(uVar3 >> (ulong)(0x20U - (int)plVar6[1] & 0x1f)) * 8);
          plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((param_2 == plVar6[0x29]) && (cVar2 = (*pcVar5)(plVar6,param_3), cVar2 != '\0'))
        goto LAB_ffffff80084f1060;
      }
      plVar6 = (long *)FUN_ffffff80084f0880(lVar7,param_3,param_2,0);
LAB_ffffff80084f1060:
      if (plVar6 < 0xfffffffffffff001) {
        uVar4 = (**(code **)((long)plVar6 + 0x128))(plVar6,param_4);
        FUN_ffffff8008026538(0xffffff80084f1068,0x200);
        return uVar4 & 0xffffffff;
      }
      FUN_ffffff8008026538(0xffffff80084f1138,0x200);
LAB_ffffff80084f1108:
      FUN_ffffff80084c9b70(param_4);
      return (ulong)plVar6 & 0xffffffff;
    }
  }
  else if (param_1 == 3) {
    if ((*(undefined8 **)(param_2 + 0x228) != (undefined8 *)0x0) &&
       (pcVar5 = (code *)**(undefined8 **)(param_2 + 0x228), pcVar5 != (code *)0x0)) {
      uVar4 = (*pcVar5)(param_4,param_2,
                        (uint)(*(ushort *)(param_4 + 0xb0) >> 8) |
                        (uint)*(ushort *)(param_4 + 0xb0) << 8,param_3,0,
                        *(undefined4 *)(param_4 + 0x78));
      plVar6 = (long *)(uVar4 & 0xffffffff);
      if ((int)uVar4 < 0) goto LAB_ffffff80084f1108;
    }
    uVar4 = FUN_ffffff80084e4330(param_4);
    return uVar4 & 0xffffffff;
  }
  return 0xffffff9f;
}

