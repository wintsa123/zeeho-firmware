// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008457828
// address: 0xffffff8008457828
// body: available
// range: 0xffffff8008457828-0xffffff80084578ab inclusive
// range: 0xffffff80084578b0-0xffffff80084579bb inclusive
// range: 0xffffff80084579c0-0xffffff80084579f3 inclusive
// range: 0xffffff80084579f8-0xffffff8008457a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008457828(long param_1,int param_2,undefined8 param_3,long param_4)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *local_50;
  int local_48;
  int local_44;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800846d110(0,s_thermal_zones_ffffff80087d8650);
  if (lVar3 != 0) {
    if ((param_1 == 0) || (puVar6 = *(undefined8 **)(param_1 + 0x230), puVar6 == (undefined8 *)0x0))
    {
      return 0xffffffffffffffea;
    }
    for (puVar4 = (undefined8 *)FUN_ffffff800846c038(lVar3,0); puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)FUN_ffffff800846c038(lVar3,puVar4)) {
      iVar2 = FUN_ffffff800846e0c0
                        (puVar4,s_thermal_sensors_ffffff80087d8678,
                         s__thermal_sensor_cells_ffffff80087d8660,0,&local_50);
      if (iVar2 == 0) {
        if (local_48 < 1) {
          if (local_50 == puVar6 && param_2 == 0) {
LAB_ffffff800845791c:
            uVar5 = FUN_ffffff8008452e70(*puVar4);
            if (0xfffffffffffff000 < uVar5) {
              return 0xfffffffffffffdfb;
            }
            if (param_4 == 0) {
              return 0xffffffffffffffea;
            }
            lVar3 = *(long *)(uVar5 + 0x2e0);
            FUN_ffffff8008681820(uVar5 + 0x378);
            *(undefined8 *)(lVar3 + 0x30) = param_3;
            *(long *)(lVar3 + 0x38) = param_4;
            *(code **)(*(long *)(uVar5 + 800) + 0x10) = FUN_ffffff80084570a8;
            *(code **)(*(long *)(uVar5 + 800) + 0x68) = FUN_ffffff8008457220;
            if (*(long *)(param_4 + 0x10) != 0) {
              *(code **)(*(long *)(uVar5 + 800) + 0x18) = FUN_ffffff80084570f8;
            }
            if (*(long *)(param_4 + 0x18) != 0) {
              *(code **)(*(long *)(uVar5 + 800) + 0x60) = FUN_ffffff80084571e0;
            }
            FUN_ffffff8008681908(uVar5 + 0x378);
            (**(code **)(*(long *)(uVar5 + 800) + 0x28))(uVar5,1);
            return uVar5;
          }
        }
        else {
          if (local_48 != 1) {
            FUN_ffffff80080fcfec(s__s__too_many_cells_in_sensor_spe_ffffff80087d8688,*local_50);
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80084579f4);
            (*pcVar1)();
          }
          if (local_50 == puVar6 && local_44 == param_2) goto LAB_ffffff800845791c;
        }
      }
    }
  }
  return 0xffffffffffffffed;
}

