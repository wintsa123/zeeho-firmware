// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008181a48
// address: 0xffffff8008181a48
// body: available
// range: 0xffffff8008181a48-0xffffff8008181c33 inclusive
// range: 0xffffff8008181c38-0xffffff8008181d0b inclusive
// range: 0xffffff8008181d10-0xffffff8008181d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008181a48(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *local_8;
  
  FUN_ffffff8008014090();
  local_8 = (undefined8 *)0x0;
  lVar9 = *(long *)(param_2 + 0xe8);
  uVar6 = FUN_ffffff800817ea18(*(undefined8 *)(param_1 + 0x20));
  if (0xfffffffffffff000 < uVar6) {
    return uVar6;
  }
  if (param_4 == (long *)0x0) {
    uVar5 = FUN_ffffff8008181950(lVar9,param_1);
    uVar8 = (ulong)uVar5;
    if (uVar5 != 0) goto LAB_ffffff8008181ab8;
  }
  if ((*(uint *)(param_2 + 0x30) >> 0xc & 1) == 0) {
    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    DataMemoryBarrier(2,2);
LAB_ffffff8008181b18:
    if (param_4 == (long *)0x0) {
      FUN_ffffff8008180c90(param_2,param_3,param_1);
      FUN_ffffff800817e898(param_1);
      puVar3 = local_8;
    }
    else {
      param_4[1] = *(long *)(param_1 + 0x18);
      *param_4 = *(long *)(param_1 + 0x10) + 0x20;
      FUN_ffffff800817eda0(param_1);
      FUN_ffffff8008180c90(param_2,param_3,param_1);
      FUN_ffffff800817dfe0(param_1,param_2);
      FUN_ffffff800817e840(*(undefined8 *)(param_1 + 0xe8));
      puVar3 = local_8;
    }
    while (puVar3 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*puVar3;
      puVar2 = (undefined8 *)puVar3[1];
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = puVar1;
        if (puVar1 != (undefined8 *)0x0) {
          puVar1[1] = puVar2;
        }
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      lVar9 = FUN_ffffff80081809d8(puVar3[2] + 0x20,puVar3[3]);
      if (lVar9 != 0) {
        FUN_ffffff8008180d50(puVar3,uVar6,lVar9);
      }
      FUN_ffffff800817e898(puVar3);
      puVar3 = puVar1;
    }
    FUN_ffffff800817ed00(uVar6);
    DataMemoryBarrier(2,2);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
    return 0;
  }
  uVar5 = FUN_ffffff800817e490(param_1,1);
  uVar8 = (ulong)uVar5;
  if (uVar5 == 0) {
    uVar5 = FUN_ffffff800818f820(param_2,param_3,param_1,&local_8);
    uVar8 = (ulong)uVar5;
    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    DataMemoryBarrier(2,2);
    lVar4 = param_1;
    if (uVar5 == 0) {
      while (lVar4 != 0) {
        *(uint *)(lVar4 + 0x30) = *(uint *)(lVar4 + 0x30) & 0xffffdfff | 0x1000;
        plVar7 = *(long **)(lVar4 + 0x58);
        if (plVar7 == (long *)(lVar4 + 0x58)) {
          if (param_1 == lVar4) break;
          lVar9 = *(long *)(lVar4 + 0x10);
          plVar7 = *(long **)(lVar4 + 0x68);
          if (plVar7 == (long *)(lVar9 + 0x58)) {
            do {
              if (param_1 == lVar9) goto LAB_ffffff8008181b18;
              plVar7 = *(long **)(lVar9 + 0x68);
              lVar9 = *(long *)(lVar9 + 0x10);
            } while (plVar7 == (long *)(lVar9 + 0x58));
          }
        }
        lVar4 = (long)plVar7 + -0x68;
      }
      goto LAB_ffffff8008181b18;
    }
    while (local_8 != (undefined8 *)0x0) {
      *(undefined4 *)(*(long *)(local_8[2] + 0xe8) + 0x74) = 0;
      FUN_ffffff800817ee38(local_8,1);
    }
    DataMemoryBarrier(2,2);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
    FUN_ffffff800817e288(param_1,0);
  }
LAB_ffffff8008181ab8:
  *(undefined4 *)(lVar9 + 0x74) = 0;
  FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
  FUN_ffffff800817ed00(uVar6);
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
  return uVar8;
}

