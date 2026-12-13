// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008280778
// address: 0xffffff8008280778
// body: available
// range: 0xffffff8008280778-0xffffff8008280843 inclusive
// range: 0xffffff8008280848-0xffffff800828090b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008280778
          (undefined8 *param_1,long *param_2,uint param_3,long param_4,ulong param_5,
          undefined4 param_6)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  ulong *puVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_3 < 2) {
    iVar7 = 1;
  }
  else {
    iVar7 = 1;
    lVar2 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000;
    plVar10 = param_2;
    do {
      plVar11 = plVar10 + 1;
      if ((*plVar10 + lVar2 >> 6) + 1 != plVar10[1] + lVar2 >> 6) {
        iVar7 = iVar7 + 1;
      }
      plVar10 = plVar11;
    } while (param_2 + (ulong)(param_3 - 2) + 1 != plVar11);
  }
  uVar5 = FUN_ffffff80082806b8(param_1,iVar7,param_6);
  if ((int)uVar5 == 0) {
    uVar14 = 0;
    puVar12 = (ulong *)*param_1;
    uVar13 = 0;
    if (*(int *)((long)param_1 + 0xc) != 0) {
      do {
        uVar8 = uVar13 + 1;
        if (uVar8 < param_3) {
          lVar2 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000;
          do {
            if ((param_2[uVar8 - 1] + lVar2 >> 6) + 1 != param_2[uVar8] + lVar2 >> 6) break;
            uVar8 = uVar8 + 1;
          } while (uVar8 < param_3);
        }
        uVar6 = ((ulong)(uVar8 - uVar13) & 0xfffff) * 0x1000 - param_4;
        uVar3 = param_5;
        if (uVar6 < param_5) {
          uVar3 = uVar6;
        }
        if ((param_2[uVar13] & 3U) != 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008280904);
          (*pcVar4)();
        }
        uVar9 = *puVar12 & 3 | param_2[uVar13];
        *(int *)(puVar12 + 1) = (int)param_4;
        *(int *)((long)puVar12 + 0xc) = (int)uVar3;
        *puVar12 = uVar9;
        param_5 = param_5 - uVar6;
        uVar14 = uVar14 + 1;
        if (((uint)uVar9 >> 1 & 1) == 0) {
          puVar1 = puVar12 + 4;
          puVar12 = puVar12 + 4;
          if ((*puVar1 & 1) != 0) {
            puVar12 = (ulong *)(*puVar1 & 0xfffffffffffffffc);
          }
        }
        else {
          puVar12 = (ulong *)0x0;
        }
        param_4 = 0;
        uVar13 = uVar8;
      } while (uVar14 < *(uint *)((long)param_1 + 0xc));
    }
    uVar5 = 0;
  }
  return uVar5;
}

