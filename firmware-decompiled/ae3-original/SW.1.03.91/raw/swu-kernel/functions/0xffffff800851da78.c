// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008681908。
// rea decompile_all
// name: FUN_ffffff800851da78
// address: 0xffffff800851da78
// body: available
// range: 0xffffff800851da78-0xffffff800851dd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800851da78(long *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a6f580);
  lVar3 = *param_1;
  plVar11 = (long *)param_1[1];
  *plVar11 = lVar3;
  if (lVar3 != 0) {
    *(long **)(lVar3 + 8) = plVar11;
  }
  param_1[1] = (long)&DAT_dead000000000200;
  uVar12 = 0;
  DAT_ffffff80089c0c30 = DAT_ffffff80089c0c30 + -1;
  FUN_ffffff8008681908(&DAT_ffffff8008a6f580);
  FUN_ffffff800808a600();
  FUN_ffffff8008683ea0(&DAT_ffffff80089bd800);
  if (DAT_ffffff80089c0c08 != 0) {
    do {
      plVar11 = (long *)*(long *)(DAT_ffffff80089c0c10 + uVar12 * 8);
      while ((plVar4 = plVar11, plVar4 != (long *)0x0 && (lVar3 = (long)(plVar4 + -2), lVar3 != 0)))
      {
        plVar11 = (long *)*plVar4;
        lVar8 = *(long *)(plVar4[0xc] + 0xb0);
        puVar6 = (undefined8 *)0x0;
        if ((lVar8 != 0) &&
           (puVar6 = (undefined8 *)(lVar8 + (ulong)*(ushort *)(lVar8 + 0x10)),
           *(ushort *)(lVar8 + 0x10) == 0)) {
          puVar6 = (undefined8 *)0x0;
        }
        if ((param_1 == (long *)*puVar6) || (param_1 == (long *)plVar4[0xb])) {
          iVar5 = FUN_ffffff80080919a8(plVar4 + 0xd);
          if (iVar5 != 0) {
            FUN_ffffff800851c0e0(lVar3,0,0);
            FUN_ffffff800851c088(lVar3);
          }
        }
      }
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
    } while (uVar1 < DAT_ffffff80089c0c08);
  }
  FUN_ffffff80086842b0(&DAT_ffffff80089bd800);
  FUN_ffffff80084f33e8();
  puVar6 = DAT_ffffff8008a6a360;
  if ((undefined8 **)DAT_ffffff8008a6a360 != &DAT_ffffff8008a6a360) {
    do {
      iVar5 = -1;
      while (iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1)),
            iVar5 < DAT_ffffff80089bda00) {
        lVar3 = puVar6[0x20a] + (&DAT_ffffff80089be8c8)[iVar5];
        FUN_ffffff8008683ea0(lVar3);
        for (puVar7 = *(ulong **)(lVar3 + 8); ((ulong)puVar7 & 1) == 0; puVar7 = (ulong *)*puVar7) {
          while ((((uVar12 = puVar7[(ulong)*(byte *)((long)puVar7 + 0x37) * -7 + 0x14], uVar12 != 0
                   && (*(ushort *)(uVar12 + 0x10) != 0)) &&
                  (uVar9 = (ulong)*(ushort *)(uVar12 + 0x10), uVar12 + uVar9 != 0)) &&
                 (param_1 == *(long **)(uVar12 + uVar9)))) {
            *(undefined8 *)(uVar12 + uVar9) = 0;
            puVar7 = (ulong *)*puVar7;
            if (((ulong)puVar7 & 1) != 0) goto LAB_ffffff800851dc4c;
          }
        }
LAB_ffffff800851dc4c:
        FUN_ffffff80086842b0(lVar3);
      }
      puVar6 = (undefined8 *)*puVar6;
    } while ((undefined8 **)puVar6 != &DAT_ffffff8008a6a360);
  }
  FUN_ffffff80084f3410();
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  while (uVar1 = DAT_ffffff80089c0be4, DAT_ffffff80089c0be4 != 0) {
    uVar12 = 0;
    while( true ) {
      puVar2 = &DAT_ffffff80089bc800 + (uVar12 & 0x3ff) * 2;
      FUN_ffffff80085178f8(puVar2);
      if (uVar1 != DAT_ffffff80089c0be4) break;
      for (puVar7 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar12 * 8); ((ulong)puVar7 & 1) == 0;
          puVar7 = (ulong *)*puVar7) {
        while (((uVar9 = puVar7[(ulong)*(byte *)((long)puVar7 + 0x37) * -7 + 0x14], uVar9 != 0 &&
                (*(ushort *)(uVar9 + 0x10) != 0)) &&
               ((uVar10 = (ulong)*(ushort *)(uVar9 + 0x10), uVar9 + uVar10 != 0 &&
                (param_1 == *(long **)(uVar9 + uVar10)))))) {
          *(undefined8 *)(uVar9 + uVar10) = 0;
          puVar7 = (ulong *)*puVar7;
          if (((ulong)puVar7 & 1) != 0) goto LAB_ffffff800851dd3c;
        }
      }
LAB_ffffff800851dd3c:
      uVar12 = uVar12 + 1;
      FUN_ffffff8008683fb8(puVar2);
      if (uVar1 <= (uint)uVar12) goto LAB_ffffff800851dd50;
    }
    FUN_ffffff8008683fb8(puVar2);
  }
LAB_ffffff800851dd50:
  FUN_ffffff8008026538(0xffffff800851dd50,0x200);
  return;
}

