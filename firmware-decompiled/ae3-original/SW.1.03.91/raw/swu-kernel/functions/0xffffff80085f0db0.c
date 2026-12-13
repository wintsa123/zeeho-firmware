// 功能：功能未能确认；函数体调用了 FUN_ffffff80084c90d0、FUN_ffffff800860f3b8。
// rea decompile_all
// name: FUN_ffffff80085f0db0
// address: 0xffffff80085f0db0
// body: available
// range: 0xffffff80085f0db0-0xffffff80085f0e8b inclusive
// range: 0xffffff80085f0e90-0xffffff80085f0eeb inclusive
// range: 0xffffff80085f0ef0-0xffffff80085f100f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f0db0(long param_1)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  uint uVar6;
  ushort *puVar7;
  long *plVar8;
  short *psVar9;
  long lVar10;
  
  lVar10 = param_1 + -0x828;
  FUN_ffffff8008014090();
LAB_ffffff80085f0dfc:
  lVar5 = FUN_ffffff80084c90d0(param_1 + 0x1c0);
  do {
    if (lVar5 == 0) {
      return;
    }
    FUN_ffffff800860f3b8(lVar10,lVar5);
    if (*(int *)(param_1 + 0x408) != 0) {
      FUN_ffffff800860dba0(lVar10,lVar5);
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x6e0) >> 0xb & 1) == 0) &&
       ((uVar6 = (uint)*(byte *)(lVar5 + 0x28),
        ((uint)*(undefined8 *)(param_1 + -0x7e8) >> 1 & 1) == 0 || (1 < uVar6 - 2)))) {
      if (uVar6 == 3) {
        psVar9 = *(short **)(lVar5 + 200);
        lVar1 = param_1 + -0x818;
        FUN_ffffff80084cc610(lVar5);
        sVar4 = *psVar9;
        *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x3fc) + 1;
        FUN_ffffff8008681820(lVar1);
        FUN_ffffff8008086b80();
        plVar8 = *(long **)(param_1 + 0x2f8);
        break;
      }
      if (uVar6 == 4) {
        FUN_ffffff80085fd7e0(lVar10,lVar5);
        goto LAB_ffffff80085f0dfc;
      }
      if (uVar6 == 2) goto LAB_ffffff80085f0ea0;
    }
    FUN_ffffff80084c9b70(lVar5);
    lVar5 = FUN_ffffff80084c90d0(param_1 + 0x1c0);
  } while( true );
joined_r0xffffff80085f0f80:
  if ((long *)(param_1 + 0x2f8) == plVar8) goto LAB_ffffff80085f0fc0;
  if (*(short *)(plVar8 + 6) == sVar4) {
    FUN_ffffff8008086d88();
    FUN_ffffff8008681908(lVar1);
    if (plVar8 == (long *)0x0) goto LAB_ffffff80085f0fcc;
    FUN_ffffff80086296b0(plVar8,lVar5);
    goto LAB_ffffff80085f0dfc;
  }
  plVar8 = (long *)*plVar8;
  goto joined_r0xffffff80085f0f80;
LAB_ffffff80085f0fc0:
  FUN_ffffff8008086d88();
  FUN_ffffff8008681908(lVar1);
LAB_ffffff80085f0fcc:
  FUN_ffffff8008621d20(s__s_SCO_packet_for_unknown_connec_ffffff80087ec568,param_1 + -0x7f0,sVar4);
  FUN_ffffff80084c9b70(lVar5);
  goto LAB_ffffff80085f0dfc;
LAB_ffffff80085f0ea0:
  puVar7 = *(ushort **)(lVar5 + 200);
  lVar1 = param_1 + -0x818;
  FUN_ffffff80084cc610(lVar5,4);
  uVar3 = *puVar7;
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  uVar2 = uVar3 & 0xfff;
  FUN_ffffff8008681820(lVar1);
  FUN_ffffff8008086b80();
  for (plVar8 = *(long **)(param_1 + 0x2f8); (long *)(param_1 + 0x2f8) != plVar8;
      plVar8 = (long *)*plVar8) {
    if (*(ushort *)(plVar8 + 6) == uVar2) {
      FUN_ffffff8008086d88();
      FUN_ffffff8008681908(lVar1);
      if (plVar8 == (long *)0x0) goto LAB_ffffff80085f0ff4;
      FUN_ffffff80085f6bb0(plVar8,0);
      FUN_ffffff800861a810(plVar8,lVar5,uVar3 >> 0xc);
      goto LAB_ffffff80085f0dfc;
    }
  }
  FUN_ffffff8008086d88();
  FUN_ffffff8008681908(lVar1);
LAB_ffffff80085f0ff4:
  FUN_ffffff8008621d20(s__s_ACL_packet_for_unknown_connec_ffffff80087ec538,param_1 + -0x7f0,uVar2);
  FUN_ffffff80084c9b70(lVar5);
  goto LAB_ffffff80085f0dfc;
}

