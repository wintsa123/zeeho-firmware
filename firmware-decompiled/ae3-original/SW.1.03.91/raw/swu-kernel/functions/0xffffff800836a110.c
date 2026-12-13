// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800836a110
// address: 0xffffff800836a110
// body: available
// range: 0xffffff800836a110-0xffffff800836a1a3 inclusive
// range: 0xffffff800836a1a8-0xffffff800836a213 inclusive
// range: 0xffffff800836a218-0xffffff800836a2c3 inclusive
// range: 0xffffff800836a2c8-0xffffff800836a2fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800836a110(undefined4 param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff8008080388(param_1);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + 0x10);
  }
  lVar12 = *(long *)(lVar6 + 0x18);
  lVar6 = FUN_ffffff8008366078(lVar12);
  if ((lVar6 == 0) || (lVar11 = *(long *)(lVar6 + 0x40), lVar11 == 0)) {
    return;
  }
  lVar1 = lVar11 + 0x6d0;
  uVar10 = *param_2;
  uVar7 = FUN_ffffff8008683c10(lVar1);
  lVar13 = *(long *)(lVar6 + 0x40);
  uVar10 = -*(long *)(lVar13 + 0x18) & uVar10;
  plVar9 = *(long **)(lVar13 + 0x6c0);
  do {
    if (plVar9 == (long *)(lVar13 + 0x6c0)) {
      plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x20);
      if (plVar9 != (long *)0x0) {
        if ((lVar12 == 0) || (*(long **)(lVar12 + 0x1d8) == (long *)0x0)) {
          lVar12 = 0xffffffff;
        }
        else {
          lVar12 = **(long **)(lVar12 + 0x1d8);
          if (lVar12 == 0) {
            lVar12 = 0xffffffff;
          }
        }
        lVar12 = FUN_ffffff80083695b8(lVar6,*(undefined8 *)(lVar13 + 0x18),lVar12);
        if (lVar12 != 0) {
          plVar9[3] = uVar10;
          uVar3 = (*(ulong *)(lVar13 + 0x18) & 0xaaaaaaaaaaaaaaaa) >> 1 |
                  (*(ulong *)(lVar13 + 0x18) & 0x5555555555555555) << 1;
          uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
          uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
          uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
          lVar8 = *(long *)(lVar12 + 0x20) << (LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) & 0x3fU);
          plVar9[2] = lVar8;
          iVar5 = FUN_ffffff8008366ec0(lVar6,lVar8,uVar10,*(undefined8 *)(lVar13 + 0x18),0x1a);
          if (iVar5 == 0) {
            *plVar9 = (long)plVar9;
            plVar9[1] = (long)plVar9;
            lVar6 = *(long *)(lVar13 + 0x6c0);
            *(long **)(lVar6 + 8) = plVar9;
            *plVar9 = lVar6;
            plVar9[1] = lVar13 + 0x6c0;
            *(long **)(lVar13 + 0x6c0) = plVar9;
            FUN_ffffff8008684008(lVar1,uVar7);
LAB_ffffff800836a1d0:
            *(uint *)((long)param_2 + 4) = *(uint *)((long)plVar9 + 0x14);
            uVar2 = (uint)*param_2 & (int)*(undefined8 *)(lVar11 + 0x18) - 1U;
            *(uint *)param_2 = uVar2;
            *(uint *)param_2 = uVar2 + (int)plVar9[2];
            return;
          }
          FUN_ffffff800836ac60(lVar13,lVar12);
        }
        FUN_ffffff8008151e68(plVar9);
      }
      FUN_ffffff8008684008(lVar1,uVar7);
LAB_ffffff800836a2f8:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800836a2fc);
      (*pcVar4)();
    }
    if (uVar10 == plVar9[3]) {
      FUN_ffffff8008684008(lVar1,uVar7);
      if (plVar9 != (long *)0x0) goto LAB_ffffff800836a1d0;
      goto LAB_ffffff800836a2f8;
    }
    plVar9 = (long *)*plVar9;
  } while( true );
}

