// 功能：功能未能确认；可见将 2 写入 lVar8 偏移 0x2fc 处的操作。
// rea decompile_all
// name: FUN_ffffff80083baff0
// address: 0xffffff80083baff0
// body: available
// range: 0xffffff80083baff0-0xffffff80083bb11b inclusive
// range: 0xffffff80083bb120-0xffffff80083bb12b inclusive
// range: 0xffffff80083bb130-0xffffff80083bb21b inclusive
// range: 0xffffff80083bb220-0xffffff80083bb243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083baff0(long *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar8 = param_1[0x24];
  lVar9 = param_1[1];
  lVar1 = lVar8 + 0x28;
  if (*(int *)(lVar8 + 0x2fc) == 1) {
    uVar3 = FUN_ffffff8008371e00(lVar1);
    if (uVar3 != 0) {
      FUN_ffffff8008371618(lVar1,s_target_device_add_failed__error___ffffff80087c0398,uVar3);
      return (ulong)uVar3;
    }
    FUN_ffffff800837aed8(lVar1);
    *(undefined4 *)(lVar8 + 0x2fc) = 2;
    FUN_ffffff80083834e8(lVar1,0);
    FUN_ffffff8008381db0(lVar1);
    if ((*(byte *)(lVar8 + 0xd4) >> 2 & 1) == 0) {
      *(byte *)(lVar8 + 0xd4) = *(byte *)(lVar8 + 0xd4) | 2;
    }
  }
  plVar2 = param_1 + 0x32;
  FUN_ffffff800837af10(lVar1);
  if ((*(byte *)((long)param_1 + 0x23c) >> 2 & 1) == 0) {
    *(byte *)((long)param_1 + 0x23c) = *(byte *)((long)param_1 + 0x23c) | 2;
  }
  FUN_ffffff80083bed60(lVar8);
  FUN_ffffff80083834e8(plVar2,0);
  FUN_ffffff8008383478(plVar2);
  FUN_ffffff8008381db0(plVar2);
  FUN_ffffff80083bed90(lVar8);
  FUN_ffffff80083be640(param_1);
  uVar3 = FUN_ffffff8008371e00(plVar2);
  uVar6 = (ulong)uVar3;
  if (uVar3 == 0) {
    if ((*(byte *)((long)param_1 + 0x4ec) >> 2 & 1) == 0) {
      *(byte *)((long)param_1 + 0x4ec) = *(byte *)((long)param_1 + 0x4ec) | 2;
    }
    uVar3 = FUN_ffffff8008371e00();
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0) {
      FUN_ffffff800837aed8(plVar2);
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 0x40;
      uVar3 = FUN_ffffff8008265860(lVar9,plVar2,0,0);
      uVar6 = (ulong)uVar3;
      if (uVar3 != 0) {
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008782b68,param_1,0,
                   s_Failed_to_register_bsg_queue__er_ffffff80087c0400,uVar6);
      }
      plVar4 = *(long **)(*(long *)(*param_1 + 0xc0) + 0x118);
      if ((plVar4 != (long *)0x0) && (*plVar4 != 0)) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar5 = FUN_ffffff800836fe30(plVar2);
          uVar6 = uVar5 & 0xffffffff;
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        } while (*(long *)(*(long *)(*(long *)(*param_1 + 0xc0) + 0x118) + (long)iVar7 * 8) != 0);
      }
      FUN_ffffff80083be6b0(param_1);
      return uVar6;
    }
    FUN_ffffff80083bda18
              (&DAT_ffffff8008782b68,param_1,0,s_failed_to_add_class_device___d_ffffff80087c03e0,
               uVar6);
    FUN_ffffff8008370b40(plVar2);
  }
  else {
    FUN_ffffff80083bda18
              (&DAT_ffffff8008782b68,param_1,0,s_failed_to_add_device___d_ffffff80087c03c0,uVar6);
  }
  return uVar6;
}

