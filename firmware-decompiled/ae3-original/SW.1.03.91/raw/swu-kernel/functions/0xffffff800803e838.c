// 功能：功能未能确认；检查 *puVar15 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800803e838
// address: 0xffffff800803e838
// body: available
// range: 0xffffff800803e838-0xffffff800803e9ab inclusive
// range: 0xffffff800803e9b0-0xffffff800803eaab inclusive
// range: 0xffffff800803eab0-0xffffff800803eba3 inclusive
// range: 0xffffff800803eba8-0xffffff800803ed47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800803e838(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined **ppuVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  char *extraout_x1;
  char *extraout_x1_00;
  char *pcVar10;
  undefined1 *puVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined *puVar14;
  ulong *puVar15;
  undefined **ppuVar16;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  undefined **ppuVar20;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  FUN_ffffff80080fcfec(&DAT_ffffff8008788878);
  ppuVar13 = (undefined **)PTR_DAT_ffffff80089cde30;
  do {
    if (ppuVar13 == &PTR_DAT_ffffff80089cde30) {
      local_4 = 0;
      while (lVar5 = FUN_ffffff8008272928(&DAT_ffffff8008aa05c8,&local_4), lVar5 != 0) {
        uVar6 = FUN_ffffff8008683c10();
        if (*(int *)(lVar5 + 0x30) != *(int *)(lVar5 + 0x34)) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087888d8,*(undefined4 *)(lVar5 + 0xc));
          FUN_ffffff8008038f30(lVar5);
          uVar9 = FUN_ffffff800808f070(DAT_ffffff80089b6a80 - *(long *)(lVar5 + 0x18));
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087888e8,(uVar9 & 0xffffffff) / 1000,*(undefined4 *)(lVar5 + 0x30)
                    );
          pcVar10 = extraout_x1;
          if (*(long *)(lVar5 + 0x2a8) != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff8008788900,
                       *(undefined4 *)(*(long *)(*(long *)(lVar5 + 0x2a8) + 0x40) + 0x408));
            pcVar10 = extraout_x1_00;
          }
          plVar19 = (long *)(lVar5 + 0x38);
          plVar18 = (long *)*plVar19;
          if (plVar18 != plVar19) {
            pcVar10 = s_idle__ffffff8008788868;
            do {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff8008788910,pcVar10,*(undefined4 *)(plVar18[8] + 0x408));
              plVar18 = (long *)*plVar18;
              pcVar10 = &DAT_ffffff800879ae00;
            } while (plVar18 != plVar19);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff8008782490,pcVar10);
        }
        FUN_ffffff8008684008(lVar5,uVar6);
        local_4 = local_4 + 1;
      }
      puVar8 = (undefined8 *)sp_el0;
      iVar1 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      return;
    }
    ppuVar12 = ppuVar13 + -2;
    ppuVar4 = (undefined **)*ppuVar12;
    if (ppuVar12 != ppuVar4) {
      if ((*(int *)(ppuVar4 + -3) == 0) && (ppuVar4 + -2 == (undefined **)ppuVar4[-2])) {
        do {
          ppuVar4 = (undefined **)*ppuVar4;
          if (ppuVar12 == ppuVar4) goto LAB_ffffff800803e8f0;
        } while ((*(int *)(ppuVar4 + -3) == 0) && (ppuVar4 + -2 == (undefined **)ppuVar4[-2]));
      }
      FUN_ffffff80080fcfec(&DAT_ffffff8008788918,ppuVar13 + 0x15,*(undefined4 *)(ppuVar13 + 0x1e));
      for (ppuVar4 = (undefined **)*ppuVar12; ppuVar12 != ppuVar4; ppuVar4 = (undefined **)*ppuVar4)
      {
        ppuVar20 = ppuVar4 + -0xe;
        uVar6 = FUN_ffffff8008683c10(*ppuVar20);
        if ((*(int *)(ppuVar4 + -3) != 0) || (ppuVar4 + -2 != (undefined **)ppuVar4[-2])) {
          puVar14 = *ppuVar20;
          FUN_ffffff80080fcfec(&DAT_ffffff80087888a8,*(undefined4 *)(puVar14 + 0xc));
          FUN_ffffff8008038f30(puVar14);
          if (ppuVar4 + 2 == (undefined **)ppuVar4[2]) {
            pcVar10 = &DAT_ffffff800879ae00;
          }
          else {
            pcVar10 = s_MAYDAY_ffffff8008788870;
          }
          plVar18 = (long *)(puVar14 + 0xa8);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008788948,*(undefined4 *)(ppuVar4 + -3),
                     *(undefined4 *)((long)ppuVar4 + -0x14),pcVar10);
          plVar19 = plVar18;
          do {
            plVar7 = (long *)*plVar19;
            if (plVar7 != (long *)0x0) {
LAB_ffffff800803ea74:
              if ((undefined **)plVar7[4] != ppuVar20) goto code_r0xffffff800803ea80;
              FUN_ffffff80080fcfec(&DAT_ffffff8008788960);
              bVar2 = false;
              do {
                for (plVar19 = (long *)*plVar18; plVar19 != (long *)0x0; plVar19 = (long *)*plVar19)
                {
                  if ((undefined **)plVar19[4] == ppuVar20) {
                    puVar11 = &DAT_ffffff800879ae00;
                    if (bVar2) {
                      puVar11 = &DAT_ffffff80087b44e8;
                    }
                    pcVar10 = &DAT_ffffff800879ae00;
                    if ((long *)*(long *)(ppuVar4[-0xd] + 0x90) == plVar19) {
                      pcVar10 = s__RESCUER__ffffff8008788858;
                    }
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087888b8,puVar11,*(undefined4 *)(plVar19[8] + 0x408),
                               pcVar10,plVar19[3]);
                    for (plVar7 = (long *)plVar19[6]; plVar19 + 6 != plVar7;
                        plVar7 = (long *)*plVar7) {
                      FUN_ffffff80080fcecc(0,plVar7 + -1);
                    }
                    bVar2 = true;
                  }
                }
                plVar18 = plVar18 + 1;
              } while ((long *)(puVar14 + 0x2a8) != plVar18);
              FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
              break;
            }
LAB_ffffff800803ea88:
            plVar19 = plVar19 + 1;
          } while (plVar19 != (long *)(puVar14 + 0x2a8));
          puVar17 = (undefined8 *)(puVar14 + 0x20);
          puVar8 = (undefined8 *)*puVar17;
          if (puVar17 != puVar8) {
LAB_ffffff800803eac0:
            ppuVar16 = (undefined **)(puVar8[-1] & 0xffffffffffffff00);
            if ((puVar8[-1] & 4) == 0) {
              ppuVar16 = (undefined **)0x0;
            }
            if (ppuVar20 != ppuVar16) goto LAB_ffffff800803eab0;
            FUN_ffffff80080fcfec(&DAT_ffffff8008788938);
            uVar3 = 0;
            for (plVar18 = *(long **)(puVar14 + 0x20); puVar17 != plVar18;
                plVar18 = (long *)*plVar18) {
              puVar15 = (ulong *)(plVar18 + -1);
              ppuVar16 = (undefined **)(*puVar15 & 0xffffffffffffff00);
              if ((*puVar15 & 4) == 0) {
                ppuVar16 = (undefined **)0x0;
              }
              if (ppuVar20 == ppuVar16) {
                FUN_ffffff80080fcecc(uVar3,puVar15);
                uVar3 = ((uint)(*puVar15 >> 3) ^ 1) & 1;
              }
            }
            FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
          }
LAB_ffffff800803eb44:
          if (ppuVar4 + -2 != (undefined **)ppuVar4[-2]) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087888c8);
            uVar3 = 0;
            for (ppuVar16 = (undefined **)ppuVar4[-2]; ppuVar4 + -2 != ppuVar16;
                ppuVar16 = (undefined **)*ppuVar16) {
              FUN_ffffff80080fcecc(uVar3,ppuVar16 + -1);
              uVar3 = ((uint)((ulong)ppuVar16[-1] >> 3) ^ 1) & 1;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
          }
        }
        FUN_ffffff8008684008(*ppuVar20,uVar6);
      }
    }
LAB_ffffff800803e8f0:
    ppuVar13 = (undefined **)*ppuVar13;
  } while( true );
code_r0xffffff800803ea80:
  plVar7 = (long *)*plVar7;
  if (plVar7 == (long *)0x0) goto LAB_ffffff800803ea88;
  goto LAB_ffffff800803ea74;
LAB_ffffff800803eab0:
  puVar8 = (undefined8 *)*puVar8;
  if (puVar17 == puVar8) goto LAB_ffffff800803eb44;
  goto LAB_ffffff800803eac0;
}

