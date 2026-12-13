// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008285380
// address: 0xffffff8008285380
// body: available
// range: 0xffffff8008285380-0xffffff80082854f3 inclusive
// range: 0xffffff80082854f8-0xffffff8008285503 inclusive
// range: 0xffffff8008285508-0xffffff800828550b inclusive
// range: 0xffffff8008285518-0xffffff8008285523 inclusive
// range: 0xffffff8008285528-0xffffff8008285573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008285380(ulong param_1,long param_2,ulong param_3,uint *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  if ((*param_4 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800828550c);
    (*pcVar5)();
  }
  if ((*param_4 & 6) == 0) {
    if (*(ulong *)(param_4 + 4) < param_3) {
      param_3 = *(ulong *)(param_4 + 4);
    }
    if (param_3 == 0) {
      lVar10 = 0;
    }
    else {
      puVar8 = *(ulong **)(param_4 + 6);
      lVar10 = *(long *)(param_4 + 2);
      param_2 = ((param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + param_2;
      lVar2 = sp_el0;
      uVar11 = *puVar8 + lVar10;
      uVar12 = puVar8[1] - lVar10;
      if (param_3 < puVar8[1] - lVar10) {
        uVar12 = param_3;
      }
      if ((uVar11 & (*(ulong *)(lVar2 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar11 = 0;
      }
      lVar6 = FUN_ffffff800826f680(param_2,uVar11,uVar12);
      lVar7 = uVar12 - lVar6;
      uVar12 = param_3 - lVar7;
      uVar11 = lVar10 + lVar7;
      if (uVar12 != 0 && lVar6 == 0) {
        param_2 = param_2 + lVar7;
        puVar9 = puVar8;
        do {
          puVar8 = puVar9 + 2;
          uVar1 = *puVar8;
          uVar11 = puVar9[3];
          if (uVar12 < puVar9[3]) {
            uVar11 = uVar12;
          }
          if ((uVar1 & (*(ulong *)(lVar2 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar1 = 0;
          }
          lVar10 = FUN_ffffff800826f680(param_2,uVar1,uVar11);
          uVar11 = uVar11 - lVar10;
          uVar12 = uVar12 - uVar11;
          param_2 = param_2 + uVar11;
          puVar9 = puVar8;
        } while (lVar10 == 0 && uVar12 != 0);
      }
      if (uVar11 == puVar8[1]) {
        puVar8 = puVar8 + 2;
        uVar11 = 0;
      }
      lVar2 = *(long *)(param_4 + 6);
      *(ulong **)(param_4 + 6) = puVar8;
      *(ulong *)(param_4 + 2) = uVar11;
      *(ulong *)(param_4 + 4) = (*(long *)(param_4 + 4) - param_3) + uVar12;
      lVar10 = param_3 - uVar12;
      *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar8 - lVar2 >> 4);
    }
  }
  else {
    lVar2 = sp_el0;
    *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
    *(int *)(lVar2 + 0x7e8) = *(int *)(lVar2 + 0x7e8) + 1;
    lVar10 = FUN_ffffff8008282cb8
                       (((param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + param_2,param_3,param_4
                       );
    iVar3 = *(int *)(lVar2 + 0x7e8) + -1;
    *(int *)(lVar2 + 0x7e8) = iVar3;
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008285524);
      (*pcVar5)();
    }
    puVar4 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
      return lVar10;
    }
  }
  return lVar10;
}

