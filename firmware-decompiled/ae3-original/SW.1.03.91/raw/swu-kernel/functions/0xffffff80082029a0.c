// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff80082029a0
// address: 0xffffff80082029a0
// body: available
// range: 0xffffff80082029a0-0xffffff8008202bc3 inclusive
// range: 0xffffff8008202bc8-0xffffff8008202c0b inclusive
// range: 0xffffff8008202c10-0xffffff8008202c33 inclusive
// range: 0xffffff8008202c38-0xffffff8008202c83 inclusive
// range: 0xffffff8008202c88-0xffffff8008202cb3 inclusive
// range: 0xffffff8008202cb8-0xffffff8008202cdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082029a0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x480);
  if (*(long *)(param_1 + 0x418) == 0) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x44e,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
  }
  if (param_2 == (long *)0x0) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x44f,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
    iVar7 = *(int *)(*(long *)(param_1 + 0x418) + 0x20);
  }
  else {
    iVar7 = *(int *)(*(long *)(param_1 + 0x418) + 0x20);
  }
  if (0x40 < iVar7) {
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x480));
    lVar8 = FUN_ffffff8008150d68((long)*(int *)(*(long *)(param_1 + 0x418) + 0x20) << 2,0x2400040);
    *(long *)(param_1 + 0x480) = lVar8;
    if (lVar8 == 0) {
      return 0xfffffffffffffff4;
    }
    iVar7 = *(int *)(*(long *)(param_1 + 0x418) + 0x20);
  }
  if (iVar7 == 0) {
    lVar9 = *param_2;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    plVar4 = (long *)*param_2;
    while (plVar3 = plVar4, plVar3 != (long *)0x0) {
      lVar9 = param_2[5];
      if (*(int *)(*(long *)(param_1 + 0x418) + 0x20) <= iVar7) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x461,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
      *(int *)(lVar8 + (long)iVar7 * 4) = (int)lVar9;
      iVar7 = iVar7 + 1;
      if ((plVar3[1] == 0) && ((param_2[2] & 1U) != 0)) {
        lVar9 = *param_2;
        goto LAB_ffffff8008202a58;
      }
      param_2 = plVar3;
      plVar4 = (long *)*plVar3;
    }
    lVar9 = 0;
  }
LAB_ffffff8008202a58:
  if (lVar9 == 0) goto LAB_ffffff8008202ad8;
  do {
    lVar1 = (long)iVar7 * 4 + -4;
    iVar6 = *(int *)(lVar8 + lVar1);
    if (iVar6 < 0) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x46f,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
      if (*(int *)(lVar9 + 0x24) <= *(int *)(lVar8 + lVar1)) goto LAB_ffffff8008202c64;
    }
    else if (*(int *)(lVar9 + 0x24) <= iVar6) {
LAB_ffffff8008202c64:
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x470,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar7 = iVar7 + -1;
    uVar5 = FUN_ffffff8008202730
                      (param_1,lVar9 + ((long)*(int *)(lVar8 + (long)iVar7 * 4) + 2) * 0x20);
    if (iVar7 == 0 || 0xfffffffffffff000 < uVar5) {
      return uVar5;
    }
    while( true ) {
      lVar9 = (long)iVar7 * 4 + -4;
      iVar6 = *(int *)(lVar8 + lVar9);
      if (iVar6 < 0) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x479,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
        iVar6 = *(int *)(lVar8 + lVar9);
      }
      if (*(int *)(uVar5 + 0x24) <= iVar6) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x47a,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
        iVar6 = *(int *)(lVar8 + lVar9);
      }
      param_2 = *(long **)(uVar5 + (long)iVar6 * 0x20 + 0x48);
      lVar9 = *param_2;
      if (lVar9 != 0) break;
LAB_ffffff8008202ad8:
      if (param_2 != *(long **)(param_1 + 0x418)) {
        lVar9 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dirty_cow_bottom_up_ffffff80086b9770,0x474,
                   *(undefined4 *)(lVar9 + 0x408));
        FUN_ffffff8008271810();
      }
      uVar5 = FUN_ffffff8008202730(param_1,param_1 + 0x410);
      if (iVar7 == 0 || 0xfffffffffffff000 < uVar5) {
        return uVar5;
      }
    }
  } while( true );
}

