// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008190a18
// address: 0xffffff8008190a18
// body: available
// range: 0xffffff8008190a18-0xffffff8008190bc3 inclusive
// range: 0xffffff8008190bc8-0xffffff8008190c13 inclusive
// range: 0xffffff8008190c18-0xffffff8008190c4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008190a18(long param_1,ulong *param_2,code *param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (((**(ushort **)(param_1 + 0x20) & 0xf000) + 0xa000 & 0xdfff) != 0) {
    return 0xffffffffffffffea;
  }
  lVar3 = sp_el0;
  lVar6 = *(long *)(lVar3 + 0x780);
  if (lVar6 == 0) {
    lVar6 = FUN_ffffff8008165630();
    if (lVar6 == 0) {
      return 0xfffffffffffffff4;
    }
    *(undefined4 *)(lVar6 + 0x4c) = 1;
    *(long *)(lVar3 + 0x780) = lVar6;
  }
  uVar7 = *(uint *)((long)param_2 + 0xc);
  uVar10 = *param_2;
  *(uint *)((long)param_2 + 0xc) = uVar7 & 0xfffffffd;
  if (uVar10 == 0) {
    uVar9 = 0;
  }
  else {
    uVar11 = 0;
    uVar12 = param_2[3];
    do {
      local_8 = uVar12;
      uVar2 = FUN_ffffff8008190958(param_1,&local_8,lVar6,uVar10,uVar7);
      uVar8 = uVar2;
      if ((long)uVar2 < 1) {
LAB_ffffff8008190b4c:
        uVar5 = *(uint *)(lVar6 + 0x48);
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            lVar3 = *(long *)(lVar6 + 0x80) + (long)(int)uVar7 * 0x28;
            uVar7 = uVar7 + 1;
            lVar4 = *(long *)(lVar3 + 0x10);
            if (lVar4 != 0) {
              *(undefined8 *)(lVar3 + 0x10) = 0;
              (**(code **)(lVar4 + 0x10))(lVar6,lVar3);
              uVar5 = *(uint *)(lVar6 + 0x48);
            }
          } while (uVar7 < uVar5);
        }
        uVar9 = uVar8;
        if (uVar11 != 0) {
          uVar9 = uVar11;
        }
        break;
      }
      *param_2 = uVar2;
      if (uVar2 < uVar10) {
        *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) | 4;
LAB_ffffff8008190ad8:
        iVar1 = (*param_3)(lVar6,param_2);
      }
      else {
        if ((uVar7 & 4) != 0) goto LAB_ffffff8008190ad8;
        *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0xfffffffb;
        iVar1 = (*param_3)(lVar6,param_2);
      }
      uVar8 = (ulong)iVar1;
      if ((long)uVar8 < 1) {
        param_2[3] = uVar12;
        goto LAB_ffffff8008190b4c;
      }
      uVar10 = uVar10 - uVar8;
      uVar9 = uVar11 + uVar8;
      param_2[3] = local_8;
      uVar11 = uVar9;
      if (uVar8 < uVar2) {
        param_2[3] = uVar8 + uVar12;
        goto LAB_ffffff8008190b4c;
      }
      uVar12 = local_8;
    } while (uVar10 != 0);
  }
  *(undefined4 *)(lVar6 + 0x40) = 0;
  *(undefined4 *)(lVar6 + 0x44) = 0;
  if ((*(uint *)(param_1 + 0x40) >> 0x12 & 1) == 0) {
    FUN_ffffff800817b120(param_1 + 0x10);
    return uVar9;
  }
  return uVar9;
}

