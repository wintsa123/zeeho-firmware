// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081c4740
// address: 0xffffff80081c4740
// body: available
// range: 0xffffff80081c4740-0xffffff80081c487b inclusive
// range: 0xffffff80081c4880-0xffffff80081c4933 inclusive
// range: 0xffffff80081c4938-0xffffff80081c493b inclusive
// range: 0xffffff80081c4940-0xffffff80081c4947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c4740(ulong *param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  
  FUN_ffffff8008014090();
  uVar7 = *param_1;
  lVar2 = DAT_ffffff80087f04b0 >> 0xc;
  puVar13 = (ulong *)(((uVar7 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                      (param_2 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
  uVar12 = *(undefined8 *)(param_4 + 0x30);
  piVar3 = *(int **)(param_4 + 0x38);
  FUN_ffffff8008683b40();
  do {
    if (param_3 <= param_2) {
      uVar12 = 0;
LAB_ffffff80081c48e0:
      FUN_ffffff8008683fb8(((uVar7 >> 0xc & 0xfffffffff) - lVar2) * 0x40 + -0x40ffffffd0);
      return uVar12;
    }
    uVar9 = *puVar13;
    if ((uVar9 & 0x400000000000001) == 0) {
      uVar10 = 0;
      if (uVar9 == 0) goto LAB_ffffff80081c4844;
      uVar11 = uVar9 >> 2 & 0x3f;
      uVar9 = uVar9 >> 8 & 0x3ffffffffffff;
      uVar10 = uVar11 | uVar9 << 5;
      if ((int)uVar11 == 0x1f || uVar11 == 0x1e) {
        lVar1 = (uVar9 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
        puVar6 = (ulong *)(lVar1 + -0x4100000000);
        uVar9 = *(ulong *)(lVar1 + -0x40ffffffe0);
        if ((uVar9 & 1) == 0) {
          puVar8 = puVar6;
        }
        else {
          puVar8 = (ulong *)(uVar9 - 1);
        }
        if ((*puVar8 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c493c);
          (*pcVar4)();
        }
        uVar11 = 0x4000000000000000;
        goto LAB_ffffff80081c47fc;
      }
      iVar5 = *piVar3;
      *piVar3 = iVar5 + 1;
      *(ulong *)(*(long *)(piVar3 + 2) + (long)iVar5 * 8) = uVar10 | 0x4000000000000000;
      if (piVar3[1] <= *piVar3) goto LAB_ffffff80081c48dc;
    }
    else {
      uVar10 = uVar9 >> 0xc & 0xfffffffff;
      uVar11 = 0x8000000000000000;
      if ((char)piVar3[4] == '\0') {
        uVar10 = 0;
      }
      puVar6 = (ulong *)FUN_ffffff8008130a68(uVar12,param_2,uVar9);
LAB_ffffff80081c47fc:
      uVar9 = uVar11;
      if (puVar6 != (ulong *)0x0) {
        puVar8 = puVar6;
        if ((puVar6[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar6[4] - 1);
        }
        uVar9 = uVar11 | 0x2000000000000000;
        if ((puVar8[1] & 1) != 0) {
          uVar9 = uVar11;
        }
        if ((((uint)*puVar6 >> 0x10 & 1) == 0) && ((puVar6[4] & 1) == 0)) {
          iVar5 = (int)puVar6[3] + 1;
        }
        else {
          iVar5 = FUN_ffffff800811ea50();
        }
        if (iVar5 == 1) {
          uVar10 = uVar10 | 0x100000000000000;
        }
      }
      uVar10 = uVar10 | uVar9;
LAB_ffffff80081c4844:
      iVar5 = *piVar3;
      *piVar3 = iVar5 + 1;
      *(ulong *)(*(long *)(piVar3 + 2) + (long)iVar5 * 8) = uVar10;
      if (piVar3[1] <= *piVar3) {
LAB_ffffff80081c48dc:
        uVar12 = 1;
        goto LAB_ffffff80081c48e0;
      }
    }
    param_2 = param_2 + 0x1000;
    puVar13 = puVar13 + 1;
  } while( true );
}

