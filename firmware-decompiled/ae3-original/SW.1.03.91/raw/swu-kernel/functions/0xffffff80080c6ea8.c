// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c6ea8
// address: 0xffffff80080c6ea8
// body: available
// range: 0xffffff80080c6ea8-0xffffff80080c6f83 inclusive
// range: 0xffffff80080c6f88-0xffffff80080c708b inclusive
// range: 0xffffff80080c7090-0xffffff80080c7283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080c6ea8(char *param_1,long param_2,long param_3,uint param_4)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *****ppppplVar4;
  undefined *puVar5;
  long *****ppppplVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined *puVar10;
  long lVar11;
  long *plVar12;
  long *****ppppplVar13;
  undefined *puVar14;
  long ****pppplVar15;
  long ***ppplVar16;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  long *local_128;
  long local_110;
  undefined4 local_108;
  undefined4 local_104;
  long *****local_100;
  long *****local_f8;
  int local_f0 [60];
  
  puVar5 = PTR_DAT_ffffff80089be150;
  puVar1 = PTR_DAT_ffffff80089be150 + 8;
  puVar14 = *(undefined **)(PTR_DAT_ffffff80089be150 + 8);
  puVar10 = puVar5;
  if (param_1 != (char *)0x0) {
    iVar8 = FUN_ffffff8008270830(param_1,s_struct_shrinker___ffffff8008793508 + 0x10);
    if ((iVar8 == 0) || (*param_1 == '\0')) {
      local_110 = 0;
    }
    else {
      uVar9 = FUN_ffffff8008270990(param_1);
      local_104 = FUN_ffffff80080e3eb0(param_1,uVar9,&local_110,local_f0);
      local_108 = FUN_ffffff8008270990(local_110);
      if (local_f0[0] != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c7284);
        (*pcVar7)();
      }
      puVar10 = PTR_DAT_ffffff80089be150;
    }
  }
  FUN_ffffff8008681820(puVar10 + 0x10);
  lVar11 = FUN_ffffff80080c4380(*(undefined8 *)(puVar5 + 8));
  if (lVar11 != 0) {
    puVar17 = &DAT_ffffff80089bdae0;
    local_128 = &DAT_ffffff80089bdae0;
    local_100 = (long *****)&local_100;
    local_f8 = local_100;
    do {
      if ((long *)*puVar17 != (long *)0x0) {
        plVar19 = (long *)*puVar17;
        do {
          while (((plVar18 = (long *)*plVar19, (param_4 & 1) != 0 && (plVar19[2] != param_2)) ||
                 (((param_4 & 2) != 0 && (plVar19[5] != param_3))))) {
LAB_ffffff80080c6f94:
            plVar19 = plVar18;
            if (plVar18 == (long *)0x0) goto LAB_ffffff80080c7058;
          }
          if (local_110 != 0) {
            FUN_ffffff80080b1698(plVar19[4],0,0,0,local_f0);
            iVar8 = FUN_ffffff80080c5f90(local_f0,&local_110);
            if (iVar8 == 0) goto LAB_ffffff80080c6f94;
          }
          plVar12 = (long *)FUN_ffffff80080c2550(lVar11,plVar19[4]);
          if (plVar12 != (long *)0x0) {
            lVar2 = *plVar12;
            plVar3 = (long *)plVar12[1];
            *plVar3 = lVar2;
            if (lVar2 != 0) {
              *(long **)(lVar2 + 8) = plVar3;
            }
            *plVar12 = (long)&DAT_dead000000000100;
            plVar12[1] = (long)&DAT_dead000000000200;
            FUN_ffffff8008151e68(plVar12);
            *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + -1;
          }
          lVar2 = *plVar19;
          plVar12 = (long *)plVar19[1];
          *plVar12 = lVar2;
          if (lVar2 != 0) {
            *(long **)(lVar2 + 8) = plVar12;
          }
          ppppplVar4 = (long *****)(plVar19 + 6);
          plVar19[1] = (long)&DAT_dead000000000200;
          local_100[1] = (long ****)ppppplVar4;
          plVar19[6] = (long)local_100;
          plVar19[7] = (long)&local_100;
          plVar19 = plVar18;
          local_100 = ppppplVar4;
        } while (plVar18 != (long *)0x0);
      }
LAB_ffffff80080c7058:
      puVar17 = puVar17 + 1;
    } while (puVar17 != &DAT_ffffff80089bdee0);
    FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
    if (_DAT_ffffff8008aae4dc == 0) {
LAB_ffffff80080c70b4:
      iVar8 = FUN_ffffff80080c4118(&PTR_LAB_ffffff80089be0e8,1,puVar1,lVar11);
      if (DAT_ffffff80089bdad8 != 0) {
        DAT_ffffff80089be0f8 = DAT_ffffff80089be0f8 | 0x800;
        DAT_ffffff80089be158 = 0;
        DAT_ffffff80089be160 = puVar14;
        FUN_ffffff80080c5610(1);
        DAT_ffffff80089be158 = 0;
        DAT_ffffff80089be160 = (undefined *)0x0;
        DAT_ffffff80089be0f8 = DAT_ffffff80089be0f8 & 0xfffffffffffff7ff;
      }
    }
    else {
      do {
        plVar19 = local_128 + 1;
        if (*local_128 != 0) goto LAB_ffffff80080c70b4;
        local_128 = plVar19;
      } while (plVar19 != &DAT_ffffff80089bdee0);
      FUN_ffffff80080c57b0(&PTR_LAB_ffffff80089be0e8,0);
      _DAT_ffffff8008aae4dc = 0;
      iVar8 = FUN_ffffff80080c4118(&PTR_LAB_ffffff80089be0e8,1,puVar1,lVar11);
    }
    FUN_ffffff8008089ed8();
    if ((puVar14 != &DAT_ffffff80086a0c68 && puVar14 != (undefined *)0x0) && iVar8 == 0) {
      FUN_ffffff800808c4a8(puVar14 + 0x18,FUN_ffffff80080c2aa0);
    }
    ppppplVar6 = (long *****)*local_100;
    ppppplVar4 = local_100;
    if (&local_100 != (long ******)local_100) {
      do {
        ppppplVar13 = ppppplVar6;
        pppplVar15 = ppppplVar4[1];
        ppppplVar13[1] = pppplVar15;
        *pppplVar15 = (long ***)ppppplVar13;
        *ppppplVar4 = (long ****)&DAT_dead000000000100;
        ppppplVar4[1] = (long ****)&DAT_dead000000000200;
        ppplVar16 = ppppplVar4[-4][2];
        if (ppplVar16 != (long ***)0x0) {
          (*(code *)ppplVar16)(ppppplVar4[-4],ppppplVar4[-2],ppppplVar4 + -1);
        }
        FUN_ffffff8008151e68(ppppplVar4 + -6);
        ppppplVar6 = (long *****)*ppppplVar13;
        ppppplVar4 = ppppplVar13;
      } while (&local_100 != (long ******)ppppplVar13);
    }
    FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  }
  FUN_ffffff8008681908(PTR_DAT_ffffff80089be150 + 0x10);
  FUN_ffffff80080c2958(lVar11);
  return;
}

