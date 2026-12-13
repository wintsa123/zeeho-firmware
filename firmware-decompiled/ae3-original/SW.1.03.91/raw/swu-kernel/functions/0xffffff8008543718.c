// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008543718
// address: 0xffffff8008543718
// body: available
// range: 0xffffff8008543718-0xffffff8008543883 inclusive
// range: 0xffffff8008543888-0xffffff80085438f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008543718(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  byte bVar5;
  code *pcVar6;
  int iVar7;
  ulong uVar8;
  short sVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte local_1;
  
  FUN_ffffff8008014090();
  uVar8 = (ulong)*(byte *)(param_3 + 0xd);
  if ((*(byte *)(param_3 + 0xd) >> 5 & 1) == 0) {
    if (*(short *)(param_1 + 0x5d0) != 0x200) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x6f8);
    uVar13 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  }
  else {
    uVar13 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    bVar5 = (byte)((ushort)*(short *)(param_3 + 0x12) >> 8);
    uVar1 = *(short *)(param_3 + 0x12) << 8;
    uVar11 = (uint)(ushort)(bVar5 | uVar1);
    uVar12 = (uint)bVar5 | (uint)uVar1;
    if (uVar12 != 0) {
      uVar11 = uVar12 - (DAT_ffffff80089c2c08 == 0);
    }
    iVar7 = uVar13 + uVar11;
    if ((iVar7 - *(int *)(param_1 + 0x4e4) < 0) || (iVar7 - *(int *)(param_1 + 0x4e0) < 0)) {
      sVar9 = *(short *)(param_1 + 0x5d0);
    }
    else {
      sVar9 = *(short *)(param_1 + 0x5d0);
      if ((sVar9 == 0) || (*(int *)(param_1 + 0x6f8) - iVar7 < 0)) {
        FUN_ffffff80084c6910(param_1);
        iVar4 = *(int *)(param_1 + 0x6f8);
        if ((iVar4 == *(int *)(param_1 + 0x4e4)) &&
           (((*(short *)(param_1 + 0x5d0) != 0 &&
             (((uint)*(undefined8 *)(param_1 + 0x60) >> 2 & 1) == 0)) &&
            (iVar4 != *(int *)(param_1 + 0x4e0))))) {
          plVar10 = *(long **)(param_1 + 0xa8);
          *(int *)(param_1 + 0x4e4) = iVar4 + 1;
          if (((plVar10 != (long *)(param_1 + 0xa8)) && (plVar10 != (long *)0x0)) &&
             (-1 < (iVar4 + 1) - *(int *)((long)plVar10 + 0x2c))) {
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
            lVar2 = *plVar10;
            plVar3 = (long *)plVar10[1];
            *plVar10 = 0;
            plVar10[1] = 0;
            *(long **)(lVar2 + 8) = plVar3;
            *plVar3 = lVar2;
            FUN_ffffff80084c9e18(plVar10);
          }
        }
        *(undefined4 *)(param_1 + 0x4cc) = 0;
        *(int *)(param_1 + 0x6f8) = iVar7;
        *(undefined2 *)(param_1 + 0x5d0) = 0x200;
        uVar8 = (ulong)*(byte *)(param_3 + 0xd);
        uVar13 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        goto LAB_ffffff80085437b8;
      }
    }
    if (sVar9 != 0x200) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x6f8);
  }
LAB_ffffff80085437b8:
  uVar13 = ((uint)(*(byte *)(param_3 + 0xc) >> 4) * 4 - ((uint)(uVar8 >> 1) & 1)) + (iVar7 - uVar13)
  ;
  if (uVar13 < *(uint *)(param_2 + 0x78)) {
    iVar7 = FUN_ffffff80084ca788(param_2,uVar13,&local_1,1);
    if (iVar7 != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085438f8);
      (*pcVar6)();
    }
    *(ushort *)(param_1 + 0x5d0) = local_1 | 0x100;
    if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
      (**(code **)(param_1 + 0x268))(param_1);
    }
  }
  return;
}

