// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008633ce0
// address: 0xffffff8008633ce0
// body: available
// range: 0xffffff8008633ce0-0xffffff8008633ddb inclusive
// range: 0xffffff8008633de0-0xffffff8008633ebb inclusive
// range: 0xffffff8008633ec0-0xffffff8008633ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008633ce0(long param_1)

{
  code *pcVar1;
  long *plVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  plVar2 = (long *)(param_1 + 0xf8);
  iVar11 = 1;
  do {
    lVar6 = *plVar2;
    if (lVar6 == 0) {
LAB_ffffff8008633d6c:
      if (iVar11 == 3) {
        return;
      }
    }
    else {
      if (iVar11 != 2) {
        if (iVar11 == 3) {
          if (*(char *)(lVar6 + 0x1e) == '\0') {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633ec4);
            (*pcVar1)();
          }
          if ((*(byte *)(lVar6 + 0x21) & 0x1e) != 0x1e) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633ebc);
            (*pcVar1)();
          }
          return;
        }
        iVar10 = 7;
        iVar4 = 0;
        if (*(int *)(lVar6 + 0x18) < 1) {
LAB_ffffff8008633d68:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633d6c);
          (*pcVar1)();
        }
        do {
          lVar8 = (long)iVar4 * 0xc;
          lVar7 = *(long *)(lVar6 + 8);
          iVar4 = iVar4 + 1;
          puVar5 = (uint *)(lVar7 + lVar8);
          sVar3 = (short)puVar5[1];
          if (sVar3 == 10) {
            iVar10 = iVar10 + -1;
            *(uint *)(lVar7 + lVar8) = *(uint *)(lVar7 + lVar8) | 0xc;
            puVar5 = (uint *)(*(long *)(lVar6 + 8) + lVar8);
            sVar3 = (short)puVar5[1];
          }
          if ((sVar3 == 0x78 || sVar3 == 0xf0) ||
              ((sVar3 == 0x6e || sVar3 == 0x3c) || (sVar3 == 0x14 || sVar3 == 0x37))) {
            iVar10 = iVar10 + -1;
            *puVar5 = *puVar5 | 8;
            puVar5 = (uint *)(*(long *)(lVar6 + 8) + lVar8);
            sVar3 = (short)puVar5[1];
          }
          if ((sVar3 != 10 && sVar3 != 0x14) && (sVar3 != 0x37 && sVar3 != 0x6e)) {
            *puVar5 = *puVar5 | 0x10;
          }
        } while (iVar4 < *(int *)(lVar6 + 0x18));
        if ((iVar10 != 0 && iVar10 != 3) && iVar10 != 6) goto LAB_ffffff8008633d68;
        goto LAB_ffffff8008633d6c;
      }
      iVar10 = *(int *)(lVar6 + 0x18);
      iVar9 = 3;
      iVar4 = 0;
      if (iVar10 < 1) {
LAB_ffffff8008633dd8:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633ddc);
        (*pcVar1)();
      }
      do {
        lVar7 = (long)iVar4 * 0xc;
        lVar8 = *(long *)(lVar6 + 8);
        iVar4 = iVar4 + 1;
        sVar3 = *(short *)(lVar8 + lVar7 + 4);
        if ((sVar3 == 0x3c || sVar3 == 0x78) || sVar3 == 0xf0) {
          iVar9 = iVar9 + -1;
          *(uint *)(lVar8 + lVar7) = *(uint *)(lVar8 + lVar7) | 2;
          iVar10 = *(int *)(lVar6 + 0x18);
        }
      } while (iVar4 < iVar10);
      if (iVar9 != 0) goto LAB_ffffff8008633dd8;
    }
    plVar2 = plVar2 + 1;
    iVar11 = iVar11 + 1;
  } while( true );
}

