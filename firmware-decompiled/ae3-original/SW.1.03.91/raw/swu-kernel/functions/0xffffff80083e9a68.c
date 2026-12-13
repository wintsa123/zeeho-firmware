// 功能：功能未能确认；根据 param_2 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083e9a68
// address: 0xffffff80083e9a68
// body: available
// range: 0xffffff80083e9a68-0xffffff80083e9ab3 inclusive
// range: 0xffffff80083e9ab8-0xffffff80083e9b03 inclusive
// range: 0xffffff80083e9b08-0xffffff80083e9b63 inclusive
// range: 0xffffff80083e9b68-0xffffff80083e9b9b inclusive
// range: 0xffffff80083e9ba0-0xffffff80083e9c23 inclusive
// range: 0xffffff80083e9c28-0xffffff80083e9db3 inclusive
// range: 0xffffff80083e9db8-0xffffff80083e9e73 inclusive
// range: 0xffffff80083e9e78-0xffffff80083e9f1b inclusive
// range: 0xffffff80083e9f20-0xffffff80083e9fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083e9a68(undefined8 param_1,ulong param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  long *plVar7;
  undefined1 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  if (param_2 < 5) {
    switch(param_2 & 0xffffffff) {
    case 0:
      puVar8 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x478);
      if (puVar8 != (undefined1 *)0x0) {
        lVar10 = FUN_ffffff800811e8e0
                           (*(undefined8 *)(param_3 + 0x58),(long)(*(int *)(param_3 + 0x50) + 1),
                            0x24000c0);
        *(long *)(puVar8 + 0x38) = lVar10;
        if (lVar10 != 0) {
          uVar1 = *(undefined4 *)(param_3 + 0x20);
          uVar2 = *(undefined4 *)(param_3 + 0x24);
          iVar6 = *(int *)(param_3 + 0x14);
          *puVar8 = 7;
          *(undefined4 *)(puVar8 + 0x460) = uVar1;
          *(undefined4 *)(puVar8 + 0x464) = uVar2;
          if (iVar6 == 0) {
            *(undefined4 *)(puVar8 + 4) = 0x400;
          }
          iVar6 = *(int *)(param_3 + 0x3c);
          uVar1 = *(undefined4 *)(param_3 + 0xc);
          iVar3 = *(int *)(param_3 + 0x4c);
          *(code **)(puVar8 + 0x90) = FUN_ffffff80083e9988;
          *(code **)(puVar8 + 0x98) = FUN_ffffff80083e9898;
          *(int *)(puVar8 + 0x10) = iVar3;
          *(undefined4 *)(puVar8 + 0x14) = uVar1;
          *(code **)(puVar8 + 0x70) = FUN_ffffff80083e9778;
          *(code **)(puVar8 + 0x140) = FUN_ffffff80083e9fb8;
          *(undefined8 *)(puVar8 + 400) = 0;
          *(code **)(puVar8 + 0x148) = FUN_ffffff80083e9720;
          if (iVar6 == 3) {
            *(long *)(puVar8 + 8) = (long)iVar3 * (long)*(int *)(param_3 + 0x28);
          }
          else {
            *(undefined8 *)(puVar8 + 8) = *(undefined8 *)(param_3 + 0x30);
          }
          FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
          plVar7 = DAT_ffffff8008a59b80;
          if ((long **)DAT_ffffff8008a59b80 != &DAT_ffffff8008a59b80) {
            do {
              if ((*(int *)(param_3 + 0x20) == (int)plVar7[-1]) &&
                 (*(int *)(param_3 + 0x24) == *(int *)((long)plVar7 + -4))) {
                if (plVar7 != (long *)0x468) {
                  lVar10 = sp_el0;
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c8ae0,*(undefined4 *)(lVar10 + 0x408),
                             s_gluebi_create_ffffff80086f48d8,(int)plVar7[-0x85]);
                }
                break;
              }
              plVar7 = (long *)*plVar7;
            } while ((long **)plVar7 != &DAT_ffffff8008a59b80);
          }
          FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
          iVar6 = FUN_ffffff80083c64d8(puVar8,0,0,0,0);
          if (iVar6 == 0) {
            FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
            *(long ***)(puVar8 + 0x468) = &DAT_ffffff8008a59b80;
            puVar4 = DAT_ffffff8008a59b88;
            puVar5 = puVar8 + 0x468;
            *(long **)(puVar8 + 0x470) = DAT_ffffff8008a59b88;
            DAT_ffffff8008a59b88 = (long *)puVar5;
            *puVar4 = puVar8 + 0x468;
            FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
            return 1;
          }
          lVar10 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c8b40,*(undefined4 *)(lVar10 + 0x408),
                     s_gluebi_create_ffffff80086f48d8);
          FUN_ffffff8008151e68(*(undefined8 *)(puVar8 + 0x38));
        }
        FUN_ffffff8008151e68(puVar8);
      }
      break;
    case 1:
      FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
      plVar7 = DAT_ffffff8008a59b80;
      if ((long **)DAT_ffffff8008a59b80 != &DAT_ffffff8008a59b80) {
        do {
          plVar11 = plVar7 + -0x8d;
          if ((*(int *)(param_3 + 0x20) == (int)plVar7[-1]) &&
             (*(int *)(param_3 + 0x24) == *(int *)((long)plVar7 + -4))) {
            if (plVar11 != (long *)0x0) {
              if ((int)plVar7[-3] == 0) {
                lVar10 = *plVar7;
                plVar9 = (long *)plVar7[1];
                *(long **)(lVar10 + 8) = plVar9;
                *plVar9 = lVar10;
                *plVar7 = (long)&DAT_dead000000000100;
                plVar7[1] = (long)&DAT_dead000000000200;
                FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
                iVar6 = FUN_ffffff80083c67e0(plVar11);
                if (iVar6 == 0) {
                  FUN_ffffff8008151e68(plVar7[-0x86]);
                  FUN_ffffff8008151e68(plVar11);
                  return 1;
                }
                lVar10 = sp_el0;
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087c8bc8,*(undefined4 *)(lVar10 + 0x408),
                           s_gluebi_remove_ffffff80086f48e8,(int)plVar7[-0x85],(int)plVar7[-1],
                           *(undefined4 *)((long)plVar7 + -4),iVar6);
                FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
                *plVar7 = (long)&DAT_ffffff8008a59b80;
                puVar4 = DAT_ffffff8008a59b88;
                plVar11 = plVar7;
                plVar7[1] = (long)DAT_ffffff8008a59b88;
                DAT_ffffff8008a59b88 = plVar11;
                *puVar4 = plVar7;
                FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
                return 1;
              }
              goto LAB_ffffff80083e9b40;
            }
            break;
          }
          plVar7 = (long *)*plVar7;
        } while ((long **)plVar7 != &DAT_ffffff8008a59b80);
      }
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c8b70,*(undefined4 *)(lVar10 + 0x408),
                 s_gluebi_remove_ffffff80086f48e8);
LAB_ffffff80083e9b40:
      FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
      return 1;
    case 2:
      FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
      plVar7 = DAT_ffffff8008a59b80;
      if ((long **)DAT_ffffff8008a59b80 != &DAT_ffffff8008a59b80) {
        do {
          if ((*(int *)(param_3 + 0x20) == (int)plVar7[-1]) &&
             (*(int *)(param_3 + 0x24) == *(int *)((long)plVar7 + -4))) {
            if (plVar7 != (long *)0x468) {
              plVar7[-0x8c] = *(long *)(param_3 + 0x30);
              FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
              return 1;
            }
            break;
          }
          plVar7 = (long *)*plVar7;
        } while ((long **)plVar7 != &DAT_ffffff8008a59b80);
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c8c28,*(undefined4 *)(lVar10 + 0x408),
                 s_gluebi_resized_ffffff80086f48f8,*(undefined4 *)(param_3 + 0x20),
                 *(undefined4 *)(param_3 + 0x24));
      break;
    case 4:
      FUN_ffffff8008681820(&DAT_ffffff8008a59ba8);
      plVar7 = DAT_ffffff8008a59b80;
      if ((long **)DAT_ffffff8008a59b80 != &DAT_ffffff8008a59b80) {
        do {
          if ((*(int *)(param_3 + 0x20) == (int)plVar7[-1]) &&
             (*(int *)(param_3 + 0x24) == *(int *)((long)plVar7 + -4))) {
            if (plVar7 != (long *)0x468) {
              if (*(int *)(param_3 + 0x3c) == 4) {
                plVar7[-0x8c] = *(long *)(param_3 + 0x30);
              }
              goto LAB_ffffff80083e9b40;
            }
            break;
          }
          plVar7 = (long *)*plVar7;
        } while ((long **)plVar7 != &DAT_ffffff8008a59b80);
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a59ba8);
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c8c28,*(undefined4 *)(lVar10 + 0x408),
                 s_gluebi_updated_ffffff80086f4908,*(undefined4 *)(param_3 + 0x20),
                 *(undefined4 *)(param_3 + 0x24));
    }
  }
  return 1;
}

