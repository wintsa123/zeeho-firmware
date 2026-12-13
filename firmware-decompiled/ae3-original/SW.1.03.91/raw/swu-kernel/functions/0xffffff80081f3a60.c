// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081f3a60
// address: 0xffffff80081f3a60
// body: available
// range: 0xffffff80081f3a60-0xffffff80081f3c0b inclusive
// range: 0xffffff80081f3c10-0xffffff80081f3d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081f3a60(int param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  undefined *puVar10;
  int iVar11;
  long *plVar12;
  undefined **ppuVar13;
  int local_c;
  int local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008abc500);
  iVar11 = _DAT_ffffff8008abc504 + 1;
  if (iVar11 == 0) {
    iVar11 = 1;
  }
  _DAT_ffffff8008abc504 = iVar11;
  if (((undefined **)PTR_DAT_ffffff80089eca18 == &PTR_DAT_ffffff80089eca18) ||
     (iVar11 == *(int *)(PTR_DAT_ffffff80089eca18 + 0x38))) {
    local_8 = 0;
LAB_ffffff80081f3be0:
    FUN_ffffff8008683fb8(0xffffff8008abc500);
    return local_8;
  }
  local_8 = 0;
  ppuVar13 = (undefined **)PTR_DAT_ffffff80089eca18;
  do {
    ppuVar1 = ppuVar13 + 2;
    iVar7 = FUN_ffffff8008680bd0(ppuVar1);
    if (iVar7 == 0) {
LAB_ffffff80081f3ae8:
      *param_3 = 1;
      ppuVar13 = (undefined **)*ppuVar13;
    }
    else {
      iVar7 = FUN_ffffff8008680bd0(ppuVar13 + -0x104);
      if (iVar7 == 0) {
        FUN_ffffff8008681908(ppuVar1);
        goto LAB_ffffff80081f3ae8;
      }
      FUN_ffffff8008683fb8(0xffffff8008abc500);
      *(int *)(ppuVar13 + 7) = iVar11;
      iVar7 = FUN_ffffff80080996d0();
      if (*(int *)(ppuVar13 + 2) == 1) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_shrink_tnc_ffffff80086b8880,0x4c,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      if (*(int *)(ppuVar13 + -0x104) == 1) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_shrink_tnc_ffffff80086b8880,0x4d,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      if ((((ppuVar13[-0xfe] != (undefined *)0x0) && (ppuVar13[-0x4a] != (undefined *)0x0)) &&
          (plVar9 = (long *)FUN_ffffff800821ca88(ppuVar13[-0xfe],0),
          !(param_1 < 1 || plVar9 == (long *)0x0))) && (0 < (long)ppuVar13[-0x4a])) {
        local_c = 0;
        plVar12 = (long *)0x0;
        do {
          if (plVar9[1] == 0) {
            if ((plVar9[2] & 1U) != 0) goto LAB_ffffff80081f3c50;
            lVar5 = (long)iVar7 - plVar9[3];
            lVar6 = -lVar5;
            if (-1 < lVar5) {
              lVar6 = lVar5;
            }
            if (lVar6 < param_2) goto LAB_ffffff80081f3c50;
            if (*plVar9 == 0) {
              ppuVar13[-0xfe] = (undefined *)0x0;
            }
            else {
              *(undefined8 *)(*plVar9 + (long)(int)plVar9[5] * 0x20 + 0x48) = 0;
            }
            iVar8 = FUN_ffffff800821d210();
            Hint_Prefetch(0xffffff8008abc508,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
              if (bVar4) {
                cVar3 = ExclusiveMonitorsStatus();
                _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 - iVar8;
              }
            } while (cVar3 != '\0');
            ppuVar2 = ppuVar13 + -0x4a;
            Hint_Prefetch(ppuVar2,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(ppuVar2,0x10);
              if (bVar4) {
                *ppuVar2 = *ppuVar2 + -(long)iVar8;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            local_c = local_c + iVar8;
            puVar10 = ppuVar13[-0xfe];
            if (puVar10 == (undefined *)0x0) goto LAB_ffffff80081f3b7c;
          }
          else {
            *param_3 = 1;
LAB_ffffff80081f3c50:
            puVar10 = ppuVar13[-0xfe];
            plVar12 = plVar9;
            if (puVar10 == (undefined *)0x0) goto LAB_ffffff80081f3b7c;
          }
          plVar9 = (long *)FUN_ffffff800821ca88(puVar10,plVar12);
          if ((plVar9 == (long *)0x0 || param_1 <= local_c) || ((long)ppuVar13[-0x4a] < 1))
          goto LAB_ffffff80081f3b7c;
        } while( true );
      }
      local_c = 0;
LAB_ffffff80081f3b7c:
      local_8 = local_8 + local_c;
      FUN_ffffff8008681908(ppuVar13 + -0x104);
      FUN_ffffff8008683b40(0xffffff8008abc500);
      ppuVar2 = (undefined **)*ppuVar13;
      plVar9 = (long *)ppuVar13[1];
      ppuVar2[1] = (undefined *)plVar9;
      *plVar9 = (long)ppuVar2;
      puVar10 = PTR_DAT_ffffff80089eca20;
      PTR_DAT_ffffff80089eca20 = (undefined *)ppuVar13;
      *ppuVar13 = (undefined *)&PTR_DAT_ffffff80089eca18;
      ppuVar13[1] = puVar10;
      *(undefined ***)puVar10 = ppuVar13;
      FUN_ffffff8008681908(ppuVar1);
      ppuVar13 = ppuVar2;
      if (param_1 <= local_8) goto LAB_ffffff80081f3be0;
    }
    if ((ppuVar13 == &PTR_DAT_ffffff80089eca18) || (iVar11 == *(int *)(ppuVar13 + 7)))
    goto LAB_ffffff80081f3be0;
  } while( true );
}

