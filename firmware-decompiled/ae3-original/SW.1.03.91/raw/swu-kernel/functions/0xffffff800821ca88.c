// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff800821ca88
// address: 0xffffff800821ca88
// body: available
// range: 0xffffff800821ca88-0xffffff800821cb0b inclusive
// range: 0xffffff800821cb10-0xffffff800821cc4b inclusive
// range: 0xffffff800821cc50-0xffffff800821cd73 inclusive
// range: 0xffffff800821cd78-0xffffff800821cdfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800821ca88(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_tnc_levelorder_next_ffffff80086ba080,0x2e,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if (param_2 == (long *)0x0) {
    return param_1;
  }
  if (param_1 == param_2) {
    if (((int)param_1[4] == 0) || (*(int *)((long)param_1 + 0x24) < 1)) {
      return (long *)0x0;
    }
    plVar4 = (long *)param_1[9];
    if (plVar4 == (long *)0x0) {
      plVar5 = param_1 + 0xd;
      do {
        if (plVar5 == param_1 + (ulong)(*(int *)((long)param_1 + 0x24) - 1) * 4 + 0xd) {
          return (long *)0x0;
        }
        plVar4 = (long *)*plVar5;
        plVar5 = plVar5 + 4;
      } while (plVar4 == (long *)0x0);
    }
    return plVar4;
  }
  iVar8 = (int)param_2[4];
  iVar7 = (int)param_2[5];
  bVar3 = false;
  lVar1 = sp_el0;
  iVar6 = iVar8;
LAB_ffffff800821cae4:
  if ((int)param_1[4] < iVar6) goto LAB_ffffff800821cb94;
LAB_ffffff800821caf0:
  plVar4 = (long *)*param_2;
  plVar5 = param_2;
  if (param_1 == plVar4) goto LAB_ffffff800821cbb8;
  do {
    param_2 = plVar4;
    if (iVar7 < *(int *)((long)plVar4 + 0x24)) {
      iVar6 = iVar7 + 1;
      param_2 = plVar5;
      iVar7 = *(int *)((long)plVar4 + 0x24);
    }
    else {
      while( true ) {
        plVar4 = (long *)*param_2;
        iVar7 = (int)param_2[5];
        if (param_1 == plVar4) {
          if (*(int *)((long)plVar4 + 0x24) <= iVar7) goto LAB_ffffff800821cbcc;
          goto LAB_ffffff800821cb3c;
        }
        if (iVar7 < *(int *)((long)plVar4 + 0x24)) break;
        param_2 = plVar4;
      }
      iVar6 = iVar7 + 1;
      iVar7 = *(int *)((long)plVar4 + 0x24);
    }
    while( true ) {
      if (iVar6 < iVar7) {
        plVar5 = (long *)plVar4[(long)iVar6 * 4 + 9];
        while( true ) {
          if (plVar5 != (long *)0x0) {
            iVar6 = (int)plVar5[4];
            param_2 = plVar5;
            goto joined_r0xffffff800821cc64;
          }
          iVar6 = iVar6 + 1;
          if (iVar7 == iVar6) break;
          plVar5 = (long *)plVar4[(long)iVar6 * 4 + 9];
        }
      }
      if ((int)param_2[4] <= (int)param_1[4]) goto LAB_ffffff800821caf0;
LAB_ffffff800821cb94:
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_tnc_levelorder_next_ffffff80086ba080,0x3d,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
      plVar4 = (long *)*param_2;
      plVar5 = param_2;
      if (param_1 != plVar4) break;
LAB_ffffff800821cbb8:
      if (iVar7 < *(int *)((long)param_1 + 0x24)) {
LAB_ffffff800821cb3c:
        plVar4 = (long *)*param_2;
        iVar6 = iVar7 + 1;
        iVar7 = *(int *)((long)plVar4 + 0x24);
      }
      else {
LAB_ffffff800821cbcc:
        iVar8 = iVar8 + -1;
        if (bVar3 || iVar8 < 0) {
          return (long *)0x0;
        }
        if (*(int *)((long)param_1 + 0x24) < 1) {
LAB_ffffff800821cc14:
          lVar2 = sp_el0;
          bVar3 = true;
          param_2 = (long *)0x0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_tnc_levelorder_next_ffffff80086ba080,0x58,
                     *(undefined4 *)(lVar2 + 0x408));
          FUN_ffffff8008271810();
          iVar6 = 0;
          plVar4 = _Reset;
          iVar7 = *(int *)((long)_Reset + 0x24);
        }
        else {
          param_2 = (long *)param_1[9];
          if (param_2 == (long *)0x0) {
            plVar4 = param_1 + 0xd;
            do {
              if (plVar4 == param_1 + (ulong)(*(int *)((long)param_1 + 0x24) - 1) * 4 + 0xd)
              goto LAB_ffffff800821cc14;
              param_2 = (long *)*plVar4;
              plVar4 = plVar4 + 4;
            } while (param_2 == (long *)0x0);
          }
          plVar4 = (long *)*param_2;
          iVar6 = 0;
          bVar3 = true;
          iVar7 = *(int *)((long)plVar4 + 0x24);
        }
      }
    }
  } while( true );
joined_r0xffffff800821cc64:
  if (iVar8 == iVar6) {
    if (iVar8 < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_tnc_levelorder_next_ffffff80086ba080,0x72,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
      return param_2;
    }
    return param_2;
  }
  if (*(int *)((long)param_2 + 0x24) < 1) goto LAB_ffffff800821cca0;
  plVar4 = (long *)param_2[9];
  if (plVar4 == (long *)0x0) {
    plVar5 = param_2 + 0xd;
    do {
      if (param_2 + (ulong)(*(int *)((long)param_2 + 0x24) - 1) * 4 + 0xd == plVar5)
      goto LAB_ffffff800821cca0;
      plVar4 = (long *)*plVar5;
      plVar5 = plVar5 + 4;
    } while (plVar4 == (long *)0x0);
  }
  iVar6 = (int)plVar4[4];
  param_2 = plVar4;
  goto joined_r0xffffff800821cc64;
LAB_ffffff800821cca0:
  iVar7 = (int)param_2[5];
  goto LAB_ffffff800821cae4;
}

