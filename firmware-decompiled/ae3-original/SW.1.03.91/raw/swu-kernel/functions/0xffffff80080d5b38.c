// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d5b38
// address: 0xffffff80080d5b38
// body: available
// range: 0xffffff80080d5b38-0xffffff80080d5bdb inclusive
// range: 0xffffff80080d5be0-0xffffff80080d5c03 inclusive
// range: 0xffffff80080d5c08-0xffffff80080d5d1b inclusive
// range: 0xffffff80080d5d20-0xffffff80080d5d43 inclusive
// range: 0xffffff80080d5d48-0xffffff80080d5d4b inclusive
// range: 0xffffff80080d5d50-0xffffff80080d5d73 inclusive
// range: 0xffffff80080d5d78-0xffffff80080d5d8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080d5b38(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  
  if (param_2 == 0) {
    return;
  }
  lVar11 = *(long *)(param_2 + 0x88);
  if ((lVar11 != 0) && (plVar12 = *(long **)(lVar11 + 8), plVar12 != (long *)0x0)) {
    if (((*(uint *)(param_1 + 0x8c) & 1) == 0) && (*(char *)(param_2 + 0x99) == '\0')) {
      return;
    }
    if (*(int *)(param_1 + 0x58) < 1) {
LAB_ffffff80080d5c08:
      if (*plVar12 == 0) {
        uVar10 = 0x20;
      }
      else {
        uVar10 = 0;
        do {
          iVar9 = (int)uVar10;
          uVar1 = iVar9 + 1;
          uVar10 = (ulong)uVar1;
        } while (*(long *)((long)plVar12 +
                          (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) != 0);
        uVar1 = iVar9 + 2;
        uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
      }
      lVar5 = FUN_ffffff8008150d68(uVar10,0x24080c0);
      if (lVar5 != 0) {
        uVar1 = *(int *)(param_1 + 0x58) + 1;
        lVar6 = FUN_ffffff8008127808
                          (*(undefined8 *)(param_1 + 0xb8),
                           -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4,
                           0x24000c0);
        if (lVar6 == 0) {
          FUN_ffffff8008151e68(lVar5);
        }
        else {
          *(long *)(param_1 + 0xb8) = lVar6;
          *(long *)(lVar6 + (long)*(int *)(param_1 + 0x58) * 0x10) = param_2;
          *(long *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0x58) * 0x10 + 8) = lVar5;
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          if (*plVar12 != 0) {
            lVar6 = 0;
            iVar9 = 0;
            plVar7 = plVar12;
            do {
              lVar8 = *(long *)(param_1 + 0xa0);
              lVar3 = lVar5 + lVar6 * 0x20;
              if ((lVar8 == 0) && (lVar8 = FUN_ffffff80080d0098(param_1), lVar8 == 0)) {
                lVar6 = *(long *)(lVar3 + 0x18);
              }
              else {
                *(long *)(lVar3 + 8) = lVar11;
                *(long **)(lVar5 + lVar6 * 0x20) = plVar7;
                *(long *)(lVar3 + 0x10) = param_1;
                lVar6 = FUN_ffffff80080d5af8(*plVar7,0x1a4,lVar8,lVar3,&DAT_ffffff80086a2a10);
                *(long *)(lVar3 + 0x18) = lVar6;
              }
              if ((lVar6 == 0) && (DAT_ffffff8008a8b590 == '\0')) {
                DAT_ffffff8008a8b590 = 1;
                FUN_ffffff80080fcfec(s_Failed_to_create_trace_option____ffffff800878f8a8,*plVar7);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d5d44);
                (*pcVar4)();
              }
              iVar9 = iVar9 + 1;
              lVar6 = (long)iVar9;
              plVar7 = plVar12 + lVar6 * 2;
            } while (plVar12[lVar6 * 2] != 0);
          }
        }
      }
    }
    else {
      plVar7 = *(long **)(param_1 + 0xb8);
      if (lVar11 != *(long *)(*plVar7 + 0x88)) {
        plVar2 = plVar7 + (ulong)(*(int *)(param_1 + 0x58) - 1) * 2;
        do {
          if (plVar2 == plVar7) goto LAB_ffffff80080d5c08;
          plVar7 = plVar7 + 2;
        } while (lVar11 != *(long *)(*plVar7 + 0x88));
      }
      if (DAT_ffffff8008a8b58f == '\0') {
        DAT_ffffff8008a8b58f = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d5d74);
        (*pcVar4)();
      }
    }
  }
  return;
}

