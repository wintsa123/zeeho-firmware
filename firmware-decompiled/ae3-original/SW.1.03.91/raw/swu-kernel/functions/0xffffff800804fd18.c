// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800804fd18
// address: 0xffffff800804fd18
// body: available
// range: 0xffffff800804fd18-0xffffff800804fe3b inclusive
// range: 0xffffff800804fe40-0xffffff800804ff13 inclusive
// range: 0xffffff800804ff18-0xffffff800804ff1b inclusive
// range: 0xffffff800804ff20-0xffffff800804ff7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800804fd18(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  FUN_ffffff8008014090();
  uVar4 = *(uint *)(param_1 + 2);
  uVar6 = uVar4 + 0x3f;
  if (-1 < (int)uVar4) {
    uVar6 = uVar4;
  }
  if (((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar6 >> 6] >> ((ulong)uVar4 & 0x3f) & 1) == 0) {
    return 0xfffffff5;
  }
  uVar5 = *(uint *)((long)param_1 + 0x14);
  uVar6 = uVar5 + 0x3f;
  if (-1 < (int)uVar5) {
    uVar6 = uVar5;
  }
  if (((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar6 >> 6] >> ((ulong)uVar5 & 0x3f) & 1) == 0) {
    return 0xfffffff5;
  }
  uVar11 = *param_1 + 0x684;
  uVar1 = param_1[1] + 0x684;
  puVar2 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[(int)uVar4];
  puVar3 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[(int)uVar5];
  uVar8 = uVar1;
  if (uVar11 <= uVar1) {
    uVar8 = uVar11;
    uVar11 = uVar1;
  }
  FUN_ffffff8008683b40(uVar8);
  FUN_ffffff8008683b40(uVar11);
  uVar12 = daif;
  if (((uint)uVar12 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800804ff1c);
    (*pcVar7)();
  }
  if (puVar2 == puVar3) {
    FUN_ffffff8008683b40(puVar2);
    lVar10 = param_1[1];
    uVar6 = *(uint *)((long)param_1 + 0x14);
    if (*(uint *)(lVar10 + 0x44) == uVar6) {
      lVar9 = *param_1;
      uVar4 = *(uint *)(param_1 + 2);
      if (*(uint *)(lVar9 + 0x44) == uVar4) {
LAB_ffffff800804fe88:
        uVar5 = uVar6 + 0x3f;
        if (-1 < (int)uVar6) {
          uVar5 = uVar6;
        }
        uVar12 = 0xfffffff5;
        if ((*(ulong *)(lVar9 + 0x2e0 + (long)((int)uVar5 >> 6) * 8) >> ((ulong)uVar6 & 0x3f) & 1)
            != 0) {
          uVar5 = uVar4 + 0x3f;
          if (-1 < (int)uVar4) {
            uVar5 = uVar4;
          }
          if ((*(ulong *)(lVar10 + 0x2e0 + (long)((int)uVar5 >> 6) * 8) >> ((ulong)uVar4 & 0x3f) & 1
              ) != 0) {
            if (*(int *)(lVar9 + 100) == 1) {
              FUN_ffffff800804fc68();
            }
            else {
              *(uint *)(lVar9 + 0x60) = uVar6;
            }
            if (*(int *)(param_1[1] + 100) == 1) {
              uVar12 = 0;
              FUN_ffffff800804fc68();
            }
            else {
              uVar12 = 0;
              *(int *)(param_1[1] + 0x60) = (int)param_1[2];
            }
          }
        }
        FUN_ffffff8008683fb8(puVar2);
        if (puVar2 == puVar3) goto LAB_ffffff800804fe10;
        goto LAB_ffffff800804fe08;
      }
    }
    uVar12 = 0xfffffff5;
    FUN_ffffff8008683fb8(puVar2);
  }
  else {
    if (puVar2 < puVar3) {
      FUN_ffffff8008683b40(puVar2);
      FUN_ffffff8008683b40(puVar3);
      lVar10 = param_1[1];
      uVar6 = *(uint *)((long)param_1 + 0x14);
      if (uVar6 == *(uint *)(lVar10 + 0x44)) goto LAB_ffffff800804fe74;
    }
    else {
      FUN_ffffff8008683b40(puVar3);
      FUN_ffffff8008683b40(puVar2);
      lVar10 = param_1[1];
      uVar6 = *(uint *)((long)param_1 + 0x14);
      if (uVar6 == *(uint *)(lVar10 + 0x44)) {
LAB_ffffff800804fe74:
        lVar9 = *param_1;
        uVar4 = *(uint *)(param_1 + 2);
        if (uVar4 == *(uint *)(lVar9 + 0x44)) goto LAB_ffffff800804fe88;
      }
    }
    uVar12 = 0xfffffff5;
    FUN_ffffff8008683fb8(puVar2);
LAB_ffffff800804fe08:
    FUN_ffffff8008683fb8(puVar3);
  }
LAB_ffffff800804fe10:
  FUN_ffffff8008683fb8(param_1[1] + 0x684);
  FUN_ffffff8008683fb8(*param_1 + 0x684);
  return uVar12;
}

