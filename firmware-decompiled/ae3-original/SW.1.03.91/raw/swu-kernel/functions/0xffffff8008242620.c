// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008242620
// address: 0xffffff8008242620
// body: available
// range: 0xffffff8008242620-0xffffff800824286b inclusive
// range: 0xffffff8008242870-0xffffff80082428a3 inclusive
// range: 0xffffff80082428b0-0xffffff8008242937 inclusive
// range: 0xffffff8008242948-0xffffff8008242963 inclusive
// range: 0xffffff8008242968-0xffffff800824296b inclusive
// range: 0xffffff8008242970-0xffffff8008242973 inclusive
// range: 0xffffff8008242978-0xffffff8008242993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008242620(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  
  lVar7 = sp_el0;
  FUN_ffffff8008014090();
  iVar18 = (int)param_1[6];
  uVar15 = *(uint *)(param_1 + 5);
  uVar17 = *(uint *)((long)param_1 + 0x2c);
  uVar16 = *(uint *)(param_2 + 5);
  uVar12 = (ulong)*(uint *)((long)param_2 + 0x2c);
  iVar19 = (int)param_2[6];
  do {
    while( true ) {
      if (uVar16 == 0) {
        param_2 = (long *)*param_2;
        if (param_2 == (long *)0x0) {
          return;
        }
        uVar16 = *(uint *)(param_2 + 5);
        uVar12 = (ulong)*(uint *)((long)param_2 + 0x2c);
        iVar19 = *(int *)(param_2 + 6);
      }
      if (uVar15 == 0) {
        param_1 = (long *)*param_1;
        if (param_1 == (long *)0x0) {
          return;
        }
        uVar15 = *(uint *)(param_1 + 5);
        uVar17 = *(uint *)((long)param_1 + 0x2c);
        iVar18 = *(int *)(param_1 + 6);
      }
      uVar20 = (ulong)uVar17;
      lVar1 = param_2[0xc] + uVar12 * 0x10;
      lVar2 = param_1[0xc] + uVar20 * 0x10;
      uVar10 = *(ulong *)(param_1[0xc] + uVar20 * 0x10);
      iVar3 = *(int *)(lVar1 + 0xc);
      iVar4 = *(int *)(lVar2 + 0xc);
      uVar14 = *(int *)(lVar1 + 8) - iVar19;
      uVar13 = *(ulong *)(param_2[0xc] + uVar12 * 0x10);
      uVar11 = *(int *)(lVar2 + 8) - iVar18;
      if (uVar16 < uVar14) {
        uVar14 = uVar16;
      }
      if (uVar15 < uVar11) {
        uVar11 = uVar15;
      }
      *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
      if (uVar11 < uVar14) {
        uVar14 = uVar11;
      }
      *(int *)(lVar7 + 0x7e8) = *(int *)(lVar7 + 0x7e8) + 1;
      *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
      *(int *)(lVar7 + 0x7e8) = *(int *)(lVar7 + 0x7e8) + 1;
      FUN_ffffff8008270300
                (((uVar10 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (ulong)(uint)(iVar18 + iVar4)
                 ,((uVar13 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                  (ulong)(uint)(iVar19 + iVar3),uVar14);
      iVar3 = *(int *)(lVar7 + 0x7e8) + -1;
      *(int *)(lVar7 + 0x7e8) = iVar3;
      if (iVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008242974);
        (*pcVar9)();
      }
      puVar8 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      lVar1 = sp_el0;
      iVar3 = *(int *)(lVar1 + 0x7e8) + -1;
      *(int *)(lVar1 + 0x7e8) = iVar3;
      if (iVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800824296c);
        (*pcVar9)();
      }
      puVar8 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (2 < (*(uint *)(param_2 + 3) >> 0x1d) - 2) break;
      uVar16 = uVar16 - uVar14;
LAB_ffffff8008242804:
      if ((*(uint *)(param_1 + 3) >> 0x1d) - 2 < 3) {
        uVar15 = uVar15 - uVar14;
      }
      else {
        if ((uVar15 < uVar14) && (DAT_ffffff8008a8b646 == '\0')) {
          DAT_ffffff8008a8b646 = 1;
          FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80082428a4);
          (*pcVar9)();
        }
        if (uVar14 != 0) {
          while( true ) {
            uVar11 = uVar14;
            if (uVar15 < uVar14) {
              uVar11 = uVar15;
            }
            iVar3 = *(int *)(param_1[0xc] + uVar20 * 0x10 + 8);
            uVar5 = iVar3 - iVar18;
            if (uVar11 < uVar5) {
              uVar5 = uVar11;
            }
            iVar18 = iVar18 + uVar5;
            uVar14 = uVar14 - uVar5;
            uVar15 = uVar15 - uVar5;
            if (iVar3 == iVar18) {
              uVar17 = uVar17 + 1;
              iVar18 = 0;
            }
            if (uVar14 == 0) break;
            uVar20 = (ulong)uVar17;
          }
        }
      }
    }
    if ((uVar16 < uVar14) && (DAT_ffffff8008a8b646 == '\0')) {
      DAT_ffffff8008a8b646 = 1;
      FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008242938);
      (*pcVar9)();
    }
    if (uVar14 != 0) {
      uVar11 = uVar14;
      do {
        uVar5 = uVar11;
        if (uVar16 < uVar11) {
          uVar5 = uVar16;
        }
        iVar3 = *(int *)(param_2[0xc] + uVar12 * 0x10 + 8);
        uVar6 = iVar3 - iVar19;
        if (uVar6 < uVar5) {
          uVar5 = uVar6;
        }
        iVar19 = iVar19 + uVar5;
        uVar11 = uVar11 - uVar5;
        uVar16 = uVar16 - uVar5;
        if (iVar3 == iVar19) {
          uVar12 = (ulong)((int)uVar12 + 1);
          iVar19 = 0;
        }
      } while (uVar11 != 0);
      goto LAB_ffffff8008242804;
    }
    if ((*(uint *)(param_1 + 3) >> 0x1d) - 2 < 3) {
    }
  } while( true );
}

